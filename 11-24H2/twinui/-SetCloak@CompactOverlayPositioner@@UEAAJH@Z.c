/*
 * XREFs of ?SetCloak@CompactOverlayPositioner@@UEAAJH@Z @ 0x1800BABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompactOverlayPositioner::SetCloak(CompactOverlayPositioner *this, unsigned int a2)
{
  __int64 ***v2; // rdi
  __int64 **i; // rbx
  int v6; // eax
  unsigned int v7; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 ***)*((_QWORD *)this + 8);
  for ( i = *v2; ; i = (__int64 **)*i )
  {
    if ( i == (__int64 **)v2 )
      return 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(*i[2] + 96))(i[2], 1LL, a2);
    v7 = v6;
    if ( v6 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x218,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
