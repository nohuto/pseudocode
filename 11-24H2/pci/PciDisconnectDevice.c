/*
 * XREFs of PciDisconnectDevice @ 0x14000B900
 * Callers:
 *     PciUpdateHardware @ 0x14000A180 (PciUpdateHardware.c)
 *     PciPowerDownDeviceByPolicy @ 0x14000A690 (PciPowerDownDeviceByPolicy.c)
 *     PciProbeForRequirements @ 0x140018C40 (PciProbeForRequirements.c)
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140023BF8 (PciEarlyRestoreExecuteRestore.c)
 *     PciDevice_SurpriseRemoval @ 0x1400267B0 (PciDevice_SurpriseRemoval.c)
 *     PciConfigureIdeController @ 0x14002BDD4 (PciConfigureIdeController.c)
 *     PciAccessRom @ 0x140030D10 (PciAccessRom.c)
 *     PciApplyDeviceSpecificHacks @ 0x14004FBBC (PciApplyDeviceSpecificHacks.c)
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
 *     PciAttemptDisconnectDevice @ 0x140058D7C (PciAttemptDisconnectDevice.c)
 *     PciConfigureBusNumbers @ 0x1400788BC (PciConfigureBusNumbers.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     ExpressPortObffDisable @ 0x140013F64 (ExpressPortObffDisable.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     PciDisableSriovDecodes @ 0x140032788 (PciDisableSriovDecodes.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // dx
  __int16 v4; // dx
  __int64 v5; // rax
  __int64 v6; // rbp
  int v7; // esi
  __int16 CurrentProcessorNumber; // r15
  KIRQL v9; // r13
  unsigned int v10; // r8d
  __int16 v11; // r9
  __int16 v12; // r10
  __int64 v13; // rdi
  unsigned int v14; // edx
  __int64 v15; // rax
  int v16; // edx
  void *retaddr; // [rsp+88h] [rbp+0h]
  __int16 v18; // [rsp+90h] [rbp+8h] BYREF
  HANDLE CurrentThreadId; // [rsp+98h] [rbp+10h]
  HANDLE CurrentProcessId; // [rsp+A0h] [rbp+18h]
  __int64 v21; // [rsp+A8h] [rbp+20h] BYREF

  result = *(unsigned int *)(a1 + 1688);
  v18 = 0;
  if ( (result & 0x400) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v16 = *(_DWORD *)(a1 + 36) & 0x1F;
      LOBYTE(v16) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        v16,
        6,
        14,
        (__int64)&WPP_82de593bd8ae39aec9c83626215cdc9c_Traceguids,
        *(_BYTE *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7);
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v18, 4u, 2u);
    v3 = v18;
    *(_WORD *)(a1 + 70) = v18;
    v4 = v3 & 0xFBFC | 0x400;
    v18 = v4;
    if ( (*(_BYTE *)(a1 + 1688) & 4) == 0 )
    {
      v4 &= ~4u;
      v18 = v4;
    }
    v5 = *(_QWORD *)(a1 + 216);
    if ( v5 )
    {
      if ( *(_BYTE *)(v5 + 414) )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 216) + 416LL) = PciDisableSriovDecodes(a1);
        LOBYTE(v4) = v18;
      }
      if ( (*(_WORD *)(a1 + 70) & 4) != 0 && (v4 & 4) == 0 )
      {
        ExpressPortObffDisable(*(_QWORD *)(a1 + 216));
        LOBYTE(v4) = v18;
      }
    }
    v6 = *(_QWORD *)(a1 + 80);
    v7 = (unsigned __int8)v4 | (HIBYTE(v18) << 8);
    v21 = 0LL;
    if ( v6 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v9 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 8));
      v10 = *(_DWORD *)(v6 + 36);
      v11 = (__int16)CurrentProcessId;
      v12 = (__int16)CurrentThreadId;
      if ( v10
        && (v13 = *(_QWORD *)(v6 + 40) + 48LL * ((v10 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v13 & 2) != 0)
        && (*(_DWORD *)v13 & 1) == 0
        && *(_WORD *)(v13 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v13 + 6) == (_WORD)CurrentProcessId
        && *(_WORD *)(v13 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v13 + 40) == retaddr )
      {
        v15 = KeQueryInterruptTimePrecise(&v21);
        ++*(_DWORD *)(v13 + 20);
        *(_DWORD *)v13 |= 4u;
        *(_DWORD *)(v13 + 10) = 131076;
      }
      else
      {
        v14 = v10 % PciCfgAccessLogSize;
        *(_DWORD *)(v6 + 36) = v10 + 1;
        v13 = *(_QWORD *)(v6 + 40) + 48LL * v14;
        *(_DWORD *)v13 = 2;
        *(_DWORD *)(v13 + 10) = 131076;
        *(_QWORD *)(v13 + 40) = retaddr;
        *(_WORD *)(v13 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v13 + 6) = v11;
        *(_WORD *)(v13 + 8) = v12;
        v15 = KeQueryInterruptTimePrecise(&v21);
        *(_DWORD *)v13 |= 4u;
        *(_QWORD *)(v13 + 24) = v15;
        *(_DWORD *)(v13 + 20) = 1;
      }
      *(_DWORD *)(v13 + 16) = v7;
      *(_QWORD *)(v13 + 32) = v15;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v6 + 8));
      KeLowerIrql(v9);
    }
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                                + 32LL)
                                                                                    + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 32),
               *(unsigned int *)(a1 + 36),
               &v18,
               4,
               2);
    if ( (_DWORD)result != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), 4uLL, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1688), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
