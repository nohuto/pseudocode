/*
 * XREFs of ?get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z
 */

__int64 __fastcall CFolderItemsMultiLevel::get_Application(CFolderItemsMultiLevel *this, struct IDispatch **a2)
{
  IUnknown **v2; // rcx
  __int64 result; // rax

  v2 = (IUnknown **)*((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v2 )
  {
    return CFolder::get_Application(v2, a2);
  }
  return result;
}
