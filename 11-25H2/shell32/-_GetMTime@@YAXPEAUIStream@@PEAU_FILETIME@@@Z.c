/*
 * XREFs of ?_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1803FAF64
 * Callers:
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1803FAE84 (-_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1803FAFF4 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _GetMTime(struct IStream *a1, struct _FILETIME *a2)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-68h] BYREF
  struct _FILETIME v5; // [rsp+38h] [rbp-50h]

  memset_0(v4, 0, 0x50uLL);
  if ( ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a1->lpVtbl->Stat)(a1, v4, 1LL) )
    GetSystemTimeAsFileTime(a2);
  else
    *a2 = v5;
}
