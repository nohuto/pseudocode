/*
 * XREFs of ?_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z
 * Callers:
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall _GetMTime(struct IStream *a1, struct _FILETIME *a2)
{
  _BYTE v4[24]; // [rsp+20h] [rbp-68h] BYREF
  struct _FILETIME v5; // [rsp+38h] [rbp-50h]

  memset_0(v4, 0, 0x50uLL);
  if ( ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a1->lpVtbl->Stat)(a1, v4, 1LL) )
  {
    GetSystemTimeAsFileTime(a2);
  }
  else
  {
    *a2 = v5;
  }
}
