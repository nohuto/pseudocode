/*
 * XREFs of ?_LoadOrderStream@CQuickLinks@@EEAAJXZ
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CQuickLinks::_LoadOrderStream(CQuickLinks *this, __int64 a2, const char *a3)
{
  const ITEMIDLIST *v3; // rdx
  unsigned int v5; // ebx
  struct IStream *v6; // rsi

  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  v5 = -2147467259;
  if ( v3 )
  {
    if ( *((_QWORD *)this + 27) )
    {
      v6 = OpenPidlOrderStream(this, v3, a3, 0);
      if ( v6 )
      {
        OrderList_Destroy((struct _DPA **)this + 34);
        v5 = OrderList_LoadFromStream(v6, (struct _DPA **)this + 34, *((struct IShellFolder **)this + 27));
        ((void (__fastcall *)(struct IStream *))v6->lpVtbl->Release)(v6);
      }
    }
  }
  return v5;
}
