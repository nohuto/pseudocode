/*
 * XREFs of ?InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z @ 0x1804506B0
 * Callers:
 *     ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z @ 0x180451310 (-TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InvokeURLSearchHook(struct IURLSearchHook *a1, char *a2, char *a3, unsigned int a4)
{
  __int64 v5; // rsi
  struct IURLSearchHookVtbl *lpVtbl; // rax
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-1088h] BYREF
  unsigned __int16 v11[2088]; // [rsp+40h] [rbp-1078h] BYREF

  v5 = a4;
  StringCchCopyW((char *)v11, 2084LL, a2);
  lpVtbl = a1->lpVtbl;
  v10 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IURLSearchHook *, GUID *, __int64 *))lpVtbl->Translate)(
         a1,
         &IID_IURLSearchHook2,
         &v10) < 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IURLSearchHook *, unsigned __int16 *, __int64))a1->lpVtbl[3].Translate)(
           a1,
           v11,
           2084LL);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v10 + 32LL))(
           v10,
           v11,
           2084LL,
           0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v8 >= 0 )
    StringCchCopyW(a3, v5, (char *)v11);
  return (unsigned int)v8;
}
