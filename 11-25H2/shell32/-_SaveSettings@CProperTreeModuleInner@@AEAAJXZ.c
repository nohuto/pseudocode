/*
 * XREFs of ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x18004E7E4
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18004E510 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ @ 0x1801C3990 (-OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1800ADDD0 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1801590FC (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x18017DD10 (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeModuleInner::_SaveSettings(IPropertyBag **this)
{
  int PersistStream; // edi
  const struct tagSIZE *Extent; // rax
  IPropertyBag *v4; // rcx
  CProperTreeHost *v5; // rcx
  struct IStream *v7; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Value *v8; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  PersistStream = 0;
  if ( this[32] )
  {
    v8 = 0LL;
    Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v8);
    if ( Extent->cx && Extent->cy )
    {
      value = 0;
      v4 = this[31];
      if ( v4 && PSPropertyBag_ReadInt(v4, L"ProperTreeExpandoSizer_Size", &value) >= 0 )
        PSPropertyBag_WriteInt(this[32], L"NavPane_ExpandoPrevSize", value);
      v7 = 0LL;
      PersistStream = CElementWithSite::GetPersistStream((CElementWithSite *)this, 2, 1u, &v7);
      if ( PersistStream >= 0 )
      {
        v5 = (CProperTreeHost *)this[38];
        if ( v5 )
          CProperTreeHost::SetPropBag(v5, this[32]);
        PersistStream = IUnknown_SaveToStream(v7, 1, this[32]);
        ((void (__fastcall *)(struct IStream *))v7->lpVtbl->Release)(v7);
      }
    }
    DirectUI::Value::Release(v8);
  }
  return (unsigned int)PersistStream;
}
