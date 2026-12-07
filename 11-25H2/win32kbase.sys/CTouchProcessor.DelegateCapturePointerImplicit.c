/*
 * XREFs of ?DelegateCapturePointerImplicit@CTouchProcessor@@AEAAH_K@Z
 * Callers:
 *     ?DelegateImplictCaptureAndReleaseIfNeeded@CTouchProcessor@@QEAAX_K@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ?DelegateCapture@CTouchProcessor@@AEAA?AUtagINPUTDEST@@_KHPEAUtagDELEGATEPOINTERMAP@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::DelegateCapturePointerImplicit(PERESOURCE *this, __int64 a2)
{
  unsigned int v4; // ebx
  char v5; // di
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // si
  int (*v13)(void); // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int (__fastcall *v18)(__int64, _DWORD *); // rax
  _DWORD v19[32]; // [rsp+40h] [rbp-128h] BYREF
  _OWORD v20[8]; // [rsp+C0h] [rbp-A8h] BYREF

  v4 = 0;
  v5 = 0;
  memset(v19, 0, sizeof(v19));
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11107);
  }
  CTouchProcessor::DelegateCapture(this, v20, a2, v6, (__int64)v19);
  if ( !LOWORD(v19[0])
    || !v19[1]
    || (v5 = 1, v11 = 0, !*(_DWORD *)CInputDest::CInputDest((CInputDest *)v20, (const struct tagINPUTDEST *)&v19[2])) )
  {
    v11 = 1;
  }
  if ( (v5 & 1) != 0 )
  {
    CInputDest::~CInputDest((CInputDest *)v20, v7, v9);
  }
  if ( v11 )
  {
    return 0LL;
  }
  v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 6656LL);
  if ( v13 && v13() >= 0 )
  {
    v18 = *(unsigned int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v14, v16, v17)
                                                                       + 48)
                                                           + 6664LL);
    if ( v18 )
    {
      return v18(1LL, v19);
    }
  }
  return v4;
}
