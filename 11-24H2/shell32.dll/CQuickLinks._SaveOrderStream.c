/*
 * XREFs of ?_SaveOrderStream@CQuickLinks@@EEAAJXZ
 * Callers:
 *     ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z
 *     ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     ?_SaveOrderStream@CSFToolbar@@MEAAJXZ
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CQuickLinks::_SaveOrderStream(CQuickLinks *this, __int64 a2, const char *a3)
{
  const ITEMIDLIST *v3; // rdx
  int v5; // esi
  struct _DPA **v6; // rdi
  struct IStream *v7; // rax
  struct IStream *v8; // r14
  struct _DPA *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8

  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  v5 = -2147467259;
  if ( v3 )
  {
    v6 = (struct _DPA **)((char *)this + 272);
    if ( *((_QWORD *)this + 35) || *v6 )
    {
      v7 = OpenPidlOrderStream(this, v3, a3, 0x1001u);
      v8 = v7;
      if ( v7 )
      {
        v9 = (struct _DPA *)*((_QWORD *)this + 35);
        if ( !v9 )
        {
          v9 = *v6;
        }
        v5 = OrderList_SaveToStream(v7, v9, *((struct IShellFolder **)this + 27));
        ((void (__fastcall *)(struct IStream *))v8->lpVtbl->Release)(v8);
        if ( v5 >= 0 )
        {
          return (unsigned int)CSFToolbar::_SaveOrderStream(this, v10, v11);
        }
      }
    }
  }
  return (unsigned int)v5;
}
