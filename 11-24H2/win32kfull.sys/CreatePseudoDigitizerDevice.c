/*
 * XREFs of CreatePseudoDigitizerDevice
 * Callers:
 *     _InitializeTouchInjectionWorker
 * Callees:
 *     ?_UpdateReportDescriptor@@YAXUtagRECT@@KK@Z
 *     __security_check_cookie
 *     GetPhysicalScreenRect
 *     memset_0
 */

__int64 __fastcall CreatePseudoDigitizerDevice(int a1, int a2, __int64 a3)
{
  __int64 DeviceInfo; // rbx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  HANDLE *v9; // rdi
  __m128i v10; // xmm6
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  HANDLE v17; // rcx
  unsigned int v18; // eax
  __int64 *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v23; // [rsp+28h] [rbp-A9h]
  struct tagRECT v24; // [rsp+38h] [rbp-99h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+48h] [rbp-89h] BYREF
  __int64 v26; // [rsp+58h] [rbp-79h] BYREF
  int v27; // [rsp+60h] [rbp-71h]
  int v28; // [rsp+64h] [rbp-6Dh]
  __int64 v29; // [rsp+B0h] [rbp-21h]
  int v30; // [rsp+B8h] [rbp-19h]
  __int64 v31; // [rsp+BCh] [rbp-15h]
  int v32; // [rsp+C4h] [rbp-Dh]
  unsigned int v33; // [rsp+C8h] [rbp-9h]
  int v34; // [rsp+CCh] [rbp-5h]
  int v35; // [rsp+E0h] [rbp+Fh]

  DestinationString_8 = 0LL;
  DeviceInfo = 0LL;
  RtlInitUnicodeString(&DestinationString_8, L"\\??\\VIRTUAL_DIGITIZER");
  EtwTracePseudoDevCreationStart();
  UserSessionState = W32GetUserSessionState(v7);
  v9 = (HANDLE *)(a3 + 88);
  if ( (int)CHidInput::GetKernelHandleToRimObj(*(_QWORD *)(UserSessionState + 17896), a3 + 88) >= 0 )
  {
    v10 = *(__m128i *)RIMGetVirtualDesktopPhysicalSize((__int64)&v24);
    v24 = (struct tagRECT)*GetPhysicalScreenRect(&v24);
    _UpdateReportDescriptor(
      &v24,
      3937 * (_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)) / 1000) / 0x64u,
      3937 * (_mm_cvtsi128_si32(_mm_srli_si128(v10, 12)) / 1000) / 0x64u);
    memset_0(&v26, 0, 0x90uLL);
    v12 = W32GetUserSessionState(v11);
    v27 = 498;
    v26 = v12 + 57532;
    v29 = 0LL;
    v28 = 1;
    v30 = a1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
    if ( CurrentProcessWin32Process )
    {
      v15 = -*(_QWORD *)CurrentProcessWin32Process;
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v31 = *(_QWORD *)(CurrentProcessWin32Process + 296);
    v32 = *(_DWORD *)(CurrentProcessWin32Process + 304);
    v16 = PsGetCurrentProcessWin32Process(v15);
    if ( v16 )
    {
      v16 &= -(__int64)(*(_QWORD *)v16 != 0LL);
    }
    v17 = *v9;
    v18 = *(_DWORD *)(v16 + 12) & 0x80000000;
    v34 = a2;
    v19 = (__int64 *)(a3 + 96);
    v33 = v18;
    v35 = 0;
    LODWORD(v23) = 0;
    if ( (int)RIMAddInjectionDeviceOfType(
                (__int64)v17,
                (__int64)&DestinationString_8,
                2LL,
                (__int64)&v26,
                v23,
                (__int64)v19) < 0 )
    {
      ZwClose(*v9);
      *v9 = 0LL;
      *v19 = 0LL;
    }
    else
    {
      v21 = W32GetUserSessionState(v20);
      DeviceInfo = CBaseInput::FindDeviceInfo(*(_QWORD *)(v21 + 17896), *v19, 0LL);
    }
  }
  EtwTracePseudoDevCreationStop();
  return DeviceInfo;
}
