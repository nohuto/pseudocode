/*
 * XREFs of USBPORT_ArmHcForWake @ 0x180034F8C
 * Callers:
 *     USBPORT_CheckAndArmHcForWake @ 0x180035414 (USBPORT_CheckAndArmHcForWake.c)
 *     USBPORTRTPM_ArmingForWakeFromS0 @ 0x180043BF0 (USBPORTRTPM_ArmingForWakeFromS0.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x180023900 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_DisarmHcForWake @ 0x180035930 (USBPORT_DisarmHcForWake.c)
 */

__int64 __fastcall USBPORT_ArmHcForWake(__int64 a1, char a2)
{
  ULONG_PTR v2; // rsi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 Pool2; // rax
  __int64 *v8; // rbp
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  PIRP *v15; // rax
  PIRP *v16; // r14
  POWER_STATE v17; // r8d
  NTSTATUS v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1045911400;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
  v8 = (__int64 *)Pool2;
  if ( Pool2 )
  {
    USBPORT_Core_IncIoRequestCount(a1, Pool2, v2, 1264018280, 1);
    while ( 1 )
    {
      v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1864), 2, 1);
      v10 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v11 = 2018989928;
        *(_QWORD *)(v11 + 8) = v9;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = 0LL;
      }
      if ( (_DWORD)v9 == 1 )
        break;
      if ( (((_DWORD)v9 - 2) & 0xFFFFFFFD) == 0 )
      {
        USBPORT_Core_DecIoRequestCount(a1, v8, 1);
        return 0LL;
      }
      USBPORT_DisarmHcForWake(a1);
    }
    KeWaitForSingleObject((PVOID)(v2 + 1840), Suspended, 0, 0, 0LL);
    v13 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 1884772200;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    v15 = (PIRP *)ExAllocatePool2(64LL, 40LL, 1885500277LL);
    v16 = v15;
    if ( v15 )
    {
      v17.SystemState = *(_SYSTEM_POWER_STATE *)(v2 + 488);
      v15[1] = (PIRP)v2;
      *(_DWORD *)v15 = 1802978120;
      v15[2] = (PIRP)v8;
      *((_BYTE *)v15 + 32) = a2;
      v18 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v2 + 1024), 0, v17, USBPORT_HcWakeIrp_Po_Completion, v15, v15 + 3);
      if ( v18 < 0 )
        ExFreePoolWithTag(v16, 0x70627375u);
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 893668688;
        *(_QWORD *)(v20 + 8) = 0LL;
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_QWORD *)(v20 + 24) = 0LL;
      }
      if ( v18 == 259 )
        return (unsigned int)v18;
    }
    else
    {
      v18 = -1073741670;
    }
    v21 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v22 = 1883980119;
      *(_QWORD *)(v22 + 8) = a1;
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_QWORD *)(v22 + 24) = v18;
    }
    *(_DWORD *)(v2 + 1864) = 1;
    KeSetEvent((PRKEVENT)(v2 + 1840), 0, 0);
    USBPORT_Core_DecIoRequestCount(a1, v8, 1);
    return (unsigned int)v18;
  }
  return 3221225626LL;
}
