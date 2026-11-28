/*
 * XREFs of PciDiagRegisterDeviceBlocker @ 0x14000EFB8
 * Callers:
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x140074140 (PciDiagRebuildSleepstudyTreeWorker.c)
 * Callees:
 *     SleepstudyHelperBlockerActiveReference @ 0x14000ED30 (SleepstudyHelperBlockerActiveReference.c)
 *     SleepstudyHelperDestroyBlocker @ 0x140013A1C (SleepstudyHelperDestroyBlocker.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     SleepstudyHelperDestroyBlockerBuilder @ 0x14006AE80 (SleepstudyHelperDestroyBlockerBuilder.c)
 *     SleepstudyHelperBuildBlocker @ 0x140077B68 (SleepstudyHelperBuildBlocker.c)
 *     SleepstudyHelperCreateBlockerFromDevice @ 0x140077B90 (SleepstudyHelperCreateBlockerFromDevice.c)
 */

void __fastcall PciDiagRegisterDeviceBlocker(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r8
  KIRQL v5; // si
  __int64 v6; // rcx
  bool v7; // zf
  _BYTE OutputBuffer[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int128 v11; // [rsp+48h] [rbp-18h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v2 = *(_QWORD *)(a1 + 144);
  v11 = 0LL;
  OutputBuffer[0] = 0;
  while ( v2 && ZwPowerInformation(QueryPotentialDripsConstraint, *(PVOID *)(v2 + 280), 0x150u, OutputBuffer, 1u) >= 0 )
  {
    if ( OutputBuffer[0] )
    {
      v3 = *(_QWORD *)(a1 + 144);
      *((_QWORD *)&v11 + 1) = 0LL;
      v4 = *(_QWORD *)(a1 + 128);
      *(_QWORD *)&v11 = *(_QWORD *)(v3 + 280);
      if ( (int)SleepstudyHelperCreateBlockerFromDevice(v11, &v11, v4, &v10) >= 0
        && (int)SleepstudyHelperBuildBlocker(v10, &v9) >= 0 )
      {
        v10 = 0LL;
        v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2144));
        if ( !*(_QWORD *)(a1 + 2160) )
        {
          v6 = v9;
          v9 = 0LL;
          v7 = *(_BYTE *)(a1 + 2152) == 0;
          *(_QWORD *)(a1 + 2160) = v6;
          if ( !v7 )
            SleepstudyHelperBlockerActiveReference();
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2144), v5);
      }
      break;
    }
    v2 = *(_QWORD *)(v2 + 104);
  }
  if ( v9 )
    SleepstudyHelperDestroyBlocker();
  if ( v10 )
    SleepstudyHelperDestroyBlockerBuilder();
}
