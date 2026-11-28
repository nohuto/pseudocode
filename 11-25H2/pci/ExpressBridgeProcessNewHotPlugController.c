/*
 * XREFs of ExpressBridgeProcessNewHotPlugController @ 0x140083788
 * Callers:
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x14005B8B8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x140079BF4 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciCreateHotPlugController @ 0x14005F76C (PciCreateHotPlugController.c)
 *     PciInitializeHotPlugEventMap @ 0x14005F8B0 (PciInitializeHotPlugEventMap.c)
 *     ExpressBridgeSetInitialSlotState @ 0x140081380 (ExpressBridgeSetInitialSlotState.c)
 */

__int64 __fastcall ExpressBridgeProcessNewHotPlugController(__int64 a1, __int64 a2, _BYTE *a3, __int64 *a4)
{
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // rdi
  __int64 v11; // r9
  unsigned int v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  v12 = 0;
  *a3 = 0;
  if ( _bittest16((const signed __int16 *)(a1 + 80), 8u) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v12,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 20,
      4u);
    if ( (v12 & 0x40) != 0 )
    {
      *a3 = 1;
      result = PciCreateHotPlugController(*(_QWORD *)(a1 + 8), v8, &v13);
      if ( (int)result < 0 )
        return result;
      v10 = v13;
      *(_BYTE *)(v13 + 177) = (*(_DWORD *)(a2 + 12) & 0x100000) != 0;
      *(_BYTE *)(v10 + 178) = (v12 & 0x40000) != 0;
      *(_QWORD *)(v10 + 184) = ExpressBridgeGetDevicePresenceState;
      *(_QWORD *)(v10 + 192) = ExpressBridgeGetLatchState;
      *(_QWORD *)(v10 + 200) = ExpressBridgeGetLinkState;
      *(_QWORD *)(v10 + 208) = ExpressBridgeExecuteHotPlugCommands;
      *(_QWORD *)(v10 + 216) = ExpressBridgeEnableDisableControllerInterrupts;
      *(_DWORD *)(v10 + 232) = v12 >> 19;
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x2000LL) != 0 )
      {
        *(_BYTE *)(v10 + 237) = 0;
      }
      else
      {
        *(_BYTE *)(v10 + 237) = 1;
        if ( (v12 & 0x20) != 0 )
          *(_BYTE *)(v10 + 236) = 1;
      }
      *(_BYTE *)(v10 + 440) = v12 & 1;
      *(_BYTE *)(v10 + 441) = (v12 & 2) != 0;
      *(_BYTE *)(v10 + 442) = (v12 & 4) != 0;
      *(_BYTE *)(v10 + 443) = (v12 & 8) != 0;
      *(_BYTE *)(v10 + 444) = (v12 & 0x10) != 0;
      *(_BYTE *)(v10 + 445) = (v12 & 0x20000) != 0;
      PciInitializeHotPlugEventMap(v10 + 232);
      ExpressBridgeSetInitialSlotState(a1, v11);
      *a4 = v10;
    }
  }
  return 0LL;
}
