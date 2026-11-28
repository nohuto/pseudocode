/*
 * XREFs of SHFusionInitializeFromModuleID @ 0x18000FADC
 * Callers:
 *     SHActivateContext @ 0x180011684 (SHActivateContext.c)
 * Callees:
 *     DelayLoadCC @ 0x1800609EC (DelayLoadCC.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 SHFusionInitializeFromModuleID()
{
  unsigned __int16 v0; // si
  HMODULE ModuleHandleW; // rdi
  unsigned int v2; // ebx
  HANDLE v4; // rax
  __int64 v5; // rdx
  HANDLE v6; // rcx
  __int64 v7; // r8
  ACTCTXW pActCtx; // [rsp+20h] [rbp-268h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-228h] BYREF

  v0 = dword_1807618E8;
  ModuleHandleW = hModule;
  if ( g_hActCtx != (HANDLE)-1LL )
    return 1;
  v2 = 0;
  pActCtx.lpApplicationName = 0LL;
  *(_OWORD *)&pActCtx.wProcessorArchitecture = 0LL;
  if ( !hModule )
    ModuleHandleW = GetModuleHandleW(0LL);
  GetModuleFileNameW(ModuleHandleW, Filename, 0x104u);
  pActCtx.lpResourceName = (LPCWSTR)v0;
  pActCtx.cbSize = 56;
  pActCtx.lpSource = Filename;
  pActCtx.dwFlags = 136;
  pActCtx.hModule = ModuleHandleW;
  v4 = CreateActCtxW(&pActCtx);
  v6 = v4;
  if ( v4 != (HANDLE)-1LL )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hActCtx, (signed __int64)v4, -1LL) != -1 )
      ReleaseActCtx(v4);
    DelayLoadCC(v6, v5, v7);
  }
  if ( g_hActCtx != (HANDLE)-1LL )
    return 1;
  return v2;
}
