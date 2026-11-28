/*
 * XREFs of ?get_FragmentRoot@BadgeWindowAccessibility@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x1801E4880
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BadgeWindowAccessibility::get_FragmentRoot(
        __int64 (__fastcall ***this)(char *, GUID *, struct IRawElementProviderFragmentRoot **),
        struct IRawElementProviderFragmentRoot **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (**(this - 1))((char *)this - 8, &GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
