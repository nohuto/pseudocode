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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  HANDLE *v10; // rdi
  __m128i v11; // xmm6
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  HANDLE v20; // rcx
  unsigned int v21; // eax
  __int64 *v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v27; // [rsp+28h] [rbp-A9h]
  struct tagRECT v28; // [rsp+38h] [rbp-99h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+48h] [rbp-89h] BYREF
  __int64 v30; // [rsp+58h] [rbp-79h] BYREF
  int v31; // [rsp+60h] [rbp-71h]
  int v32; // [rsp+64h] [rbp-6Dh]
  __int64 v33; // [rsp+B0h] [rbp-21h]
  int v34; // [rsp+B8h] [rbp-19h]
  __int64 v35; // [rsp+BCh] [rbp-15h]
  int v36; // [rsp+C4h] [rbp-Dh]
  unsigned int v37; // [rsp+C8h] [rbp-9h]
  int v38; // [rsp+CCh] [rbp-5h]
  int v39; // [rsp+E0h] [rbp+Fh]

  DestinationString_8 = 0LL;
  DeviceInfo = 0LL;
  RtlInitUnicodeString(&DestinationString_8, L"\\??\\VIRTUAL_DIGITIZER");
  EtwTracePseudoDevCreationStart();
  UserSessionState = W32GetUserSessionState(v8, v7);
  v10 = (HANDLE *)(a3 + 88);
  if ( (int)CHidInput::GetKernelHandleToRimObj(*(_QWORD *)(UserSessionState + 17896), a3 + 88) >= 0 )
  {
    v11 = *(__m128i *)RIMGetVirtualDesktopPhysicalSize((__int64)&v28);
    v28 = (struct tagRECT)*GetPhysicalScreenRect(&v28, v12);
    _UpdateReportDescriptor(
      &v28,
      3937 * (_mm_cvtsi128_si32(_mm_srli_si128(v11, 8)) / 1000) / 0x64u,
      3937 * (_mm_cvtsi128_si32(_mm_srli_si128(v11, 12)) / 1000) / 0x64u);
    memset_0(&v30, 0, 0x90uLL);
    v15 = W32GetUserSessionState(v14, v13);
    v31 = 498;
    v30 = v15 + 57532;
    v33 = 0LL;
    v32 = 1;
    v34 = a1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
    if ( CurrentProcessWin32Process )
    {
      v18 = -*(_QWORD *)CurrentProcessWin32Process;
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v35 = *(_QWORD *)(CurrentProcessWin32Process + 296);
    v36 = *(_DWORD *)(CurrentProcessWin32Process + 304);
    v19 = PsGetCurrentProcessWin32Process(v18);
    if ( v19 )
    {
      v19 &= -(__int64)(*(_QWORD *)v19 != 0LL);
    }
    v20 = *v10;
    v21 = *(_DWORD *)(v19 + 12) & 0x80000000;
    v38 = a2;
    v22 = (__int64 *)(a3 + 96);
    v37 = v21;
    v39 = 0;
    LODWORD(v27) = 0;
    if ( (int)RIMAddInjectionDeviceOfType(
                (__int64)v20,
                (__int64)&DestinationString_8,
                2LL,
                (__int64)&v30,
                v27,
                (__int64)v22) < 0 )
    {
      ZwClose(*v10);
      *v10 = 0LL;
      *v22 = 0LL;
    }
    else
    {
      v25 = W32GetUserSessionState(v24, v23);
      DeviceInfo = CBaseInput::FindDeviceInfo(*(_QWORD *)(v25 + 17896), *v22, 0LL);
    }
  }
  EtwTracePseudoDevCreationStop();
  return DeviceInfo;
}
