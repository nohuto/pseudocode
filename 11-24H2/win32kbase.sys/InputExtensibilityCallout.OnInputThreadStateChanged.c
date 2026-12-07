/*
 * XREFs of ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 * Callers:
 *     UserActivateMITInputProcessing
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IsInputThread
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall InputExtensibilityCallout::OnInputThreadStateChanged(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  unsigned __int64 *v5; // rbx
  _BYTE *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // xmm1_8
  _QWORD *v10; // rdi
  unsigned __int64 v11; // rbx
  _BYTE v12[560]; // [rsp+30h] [rbp-258h] BYREF

  v3 = a2;
  if ( !IsInputThread(a1, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 311);
  }
  if ( !v3 )
  {
    memset(v12, 0, 0x228uLL);
    v5 = (unsigned __int64 *)(a1 + 8);
    v6 = v12;
    W32AcquirePushLockSharedEx((PULONG_PTR)(a1 + 8), 0);
    if ( !*(_QWORD *)(a1 + 16) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 321);
    }
    v7 = a1 + 24;
    v8 = a1 + 944;
    while ( v7 != v8 )
    {
      if ( *(_QWORD *)v7 )
      {
        if ( (*(_DWORD *)(v7 + 16) & 2) != 0 )
        {
          v9 = *(_QWORD *)(v7 + 32);
          *(_OWORD *)v6 = *(_OWORD *)(v7 + 16);
          *((_QWORD *)v6 + 2) = v9;
          v6 += 24;
          if ( (unsigned __int64)((v6 - v12) / 24) > 0x17 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 331);
          }
        }
      }
      v7 += 40LL;
    }
    ExReleasePushLockSharedEx(v5, 0);
    KeLeaveCriticalRegion();
    if ( v12 < v6 )
    {
      v10 = &v12[16];
      v11 = (v6 - v12 - 1) / 0x18uLL + 1;
      do
      {
        ((void (__fastcall *)(__int64, _QWORD))*(v10 - 1))(2LL, *v10);
        v10 += 3;
        --v11;
      }
      while ( v11 );
    }
  }
}
