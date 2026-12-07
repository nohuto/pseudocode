/*
 * XREFs of ?get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z
 */

__int64 __fastcall CFolderItems::get_Application(CFolderItems *this, struct IDispatch **a2)
{
  IUnknown **v2; // rcx

  if ( a2 )
  {
    *a2 = 0LL;
  }
  v2 = (IUnknown **)*((_QWORD *)this + 10);
  if ( v2 )
  {
    return CFolder::get_Application(v2, a2);
  }
  else
  {
    return 2147549183LL;
  }
}
