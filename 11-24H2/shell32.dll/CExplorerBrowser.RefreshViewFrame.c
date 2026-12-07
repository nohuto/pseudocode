/*
 * XREFs of ?RefreshViewFrame@CExplorerBrowser@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExplorerBrowser::RefreshViewFrame(CExplorerBrowser *this)
{
  __int64 v2; // r8
  int LayoutDefinition; // edi
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v2 = *((_QWORD *)this + 10);
  if ( !v2 )
  {
    v2 = *((_QWORD *)this + 9);
  }
  LayoutDefinition = GetLayoutDefinition(0, *((const ITEMIDLIST **)this + 14), v2, &v6);
  if ( LayoutDefinition >= 0 )
  {
    v4 = *((_QWORD *)this + 26);
    if ( v4 )
    {
      LayoutDefinition = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, v6);
    }
    else
    {
      LayoutDefinition = -2147418113;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)LayoutDefinition;
}
