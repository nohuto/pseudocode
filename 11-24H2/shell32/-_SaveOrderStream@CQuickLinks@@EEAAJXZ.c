/*
 * XREFs of ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18055CEE0
 * Callers:
 *     ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18055C230 (-Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x18055C510 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 *     ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z @ 0x18055CA50 (-Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180559A98 (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18055C6A4 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?_SaveOrderStream@CSFToolbar@@MEAAJXZ @ 0x1805757A0 (-_SaveOrderStream@CSFToolbar@@MEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQuickLinks::_SaveOrderStream(CQuickLinks *this, __int64 a2, const char *a3)
{
  const ITEMIDLIST *v3; // rdx
  int v5; // esi
  struct _DPA **v6; // rdi
  struct IStream *v7; // rax
  struct IStream *v8; // r14
  struct _DPA *v9; // rdx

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
          v9 = *v6;
        v5 = OrderList_SaveToStream(v7, v9, *((struct IShellFolder **)this + 27));
        ((void (__fastcall *)(struct IStream *))v8->lpVtbl->Release)(v8);
        if ( v5 >= 0 )
          return (unsigned int)CSFToolbar::_SaveOrderStream(this);
      }
    }
  }
  return (unsigned int)v5;
}
