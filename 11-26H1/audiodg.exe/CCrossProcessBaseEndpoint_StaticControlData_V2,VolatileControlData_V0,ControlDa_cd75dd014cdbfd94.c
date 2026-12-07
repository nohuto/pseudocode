/*
 * XREFs of ?SetCurrentTimeStamp@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@MEAAXPEAUAE_CURRENT_POSITION@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0pqqxxxx_EventWriteTransfer
 */

ULONG __fastcall CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::SetCurrentTimeStamp(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r11
  __int64 v6; // rcx
  int v7; // r10d
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  ULONG result; // eax

  v3 = *(_QWORD *)(a1 + 88);
  v6 = 64LL;
  v7 = *(_DWORD *)(v3 + 160);
  v8 = 32LL;
  if ( !v7 )
  {
    v8 = 72LL;
  }
  *(_QWORD *)(v8 + v3) = *(_QWORD *)a2;
  v9 = 56LL;
  if ( !v7 )
  {
    v9 = 96LL;
  }
  *(_QWORD *)(v9 + v3) = *(_QWORD *)(a2 + 24);
  if ( !v7 )
  {
    v6 = 104LL;
  }
  *(_DWORD *)(v6 + v3) = *(_DWORD *)(a2 + 32);
  v10 = 40LL;
  if ( !v7 )
  {
    v10 = 80LL;
  }
  *(_QWORD *)(v10 + v3) = *(_QWORD *)(a2 + 8);
  v11 = 48LL;
  if ( !v7 )
  {
    v11 = 88LL;
  }
  *(_QWORD *)(v11 + v3) = *(_QWORD *)(a2 + 16);
  v12 = 68LL;
  if ( !v7 )
  {
    v12 = 108LL;
  }
  *(_DWORD *)(v12 + v3) = *(_DWORD *)(a2 + 36);
  v13 = 0LL;
  _InterlockedExchange((volatile __int32 *)(v3 + 160), v7 == 0);
  result = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 164), 0, 0);
  if ( (result & 2) == 0 )
  {
    *(_QWORD *)(v3 + 112) = *(_QWORD *)a2;
    *(_QWORD *)(v3 + 128) = *(_QWORD *)(a2 + 16);
    v13 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(v3 + 136) = v13;
    _InterlockedExchange64((volatile __int64 *)(v3 + 152), a3);
    _InterlockedOr((volatile signed __int32 *)(v3 + 164), 6u);
  }
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    return McTemplateU0pqqxxxx_EventWriteTransfer(
             v13,
             a2,
             a1,
             *(_DWORD *)(a2 + 36),
             result,
             *(_QWORD *)(a2 + 16),
             *(_QWORD *)(a2 + 24),
             *(_QWORD *)a2,
             *(_QWORD *)(a2 + 8));
  }
  return result;
}
