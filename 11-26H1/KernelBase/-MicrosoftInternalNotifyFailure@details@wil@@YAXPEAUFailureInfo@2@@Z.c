/*
 * XREFs of ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z @ 0x1800F2B70
 * Callers:
 *     <none>
 * Callees:
 *     GetModuleHandleW @ 0x180031190 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC WilFailureNotifyWatchers; // rdi
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  HMODULE ModuleHandleW; // rax
  _DWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h]
  char v10; // [rsp+30h] [rbp-30h]
  char v11; // [rsp+31h] [rbp-2Fh]
  __int16 v12; // [rsp+32h] [rbp-2Eh]
  int v13; // [rsp+34h] [rbp-2Ch]
  __int16 v14; // [rsp+38h] [rbp-28h]
  __int16 v15; // [rsp+3Ah] [rbp-26h]
  int v16; // [rsp+3Ch] [rbp-24h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF

  WilFailureNotifyWatchers = (FARPROC)`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  v15 = 0;
  v8[0] = *((_DWORD *)this + 2);
  v9 = *((_QWORD *)this + 3);
  v10 = *(_BYTE *)this;
  v12 = wil::g_moduleFailureReportFlags;
  v14 = *((_WORD *)this + 32);
  v17 = *((_QWORD *)this + 7);
  v18 = *((_QWORD *)this + 16);
  v8[1] = 0;
  v11 = 0;
  v13 = 0;
  v16 = 0;
  v19 = 0LL;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers )
    goto LABEL_2;
  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle
    || (WilFailureNotifyWatchers = 0LL,
        ModuleHandleW = GetModuleHandleW(L"kernelbase.dll"),
        (`wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW) != 0LL) )
  {
    WilFailureNotifyWatchers = GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  }
  `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers = (__int64)WilFailureNotifyWatchers;
  if ( WilFailureNotifyWatchers )
LABEL_2:
    ((void (__fastcall *)(_QWORD, _DWORD *, __int64 *))WilFailureNotifyWatchers)(0LL, v8, &v19);
  v4 = BYTE4(v19);
  *((_DWORD *)this + 4) = v19;
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
        *((_DWORD *)this + 1) |= 4u;
    }
    else
    {
      *((_DWORD *)this + 1) |= 2u;
    }
  }
  else
  {
    *((_DWORD *)this + 1) |= 1u;
  }
}
