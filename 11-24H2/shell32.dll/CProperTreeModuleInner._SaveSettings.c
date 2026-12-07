/*
 * XREFs of ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ
 * Callers:
 *     ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProperTreeModuleInner::_SaveSettings(CProperTreeModuleInner *this)
{
  int PersistStream; // edi
  _DWORD *Extent; // rax
  IPropertyBag *v4; // rcx
  CProperTreeHost *v5; // rcx
  struct IStream *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  PersistStream = 0;
  if ( *((_QWORD *)this + 32) )
  {
    v8 = 0LL;
    Extent = (_DWORD *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v8);
    if ( *Extent && Extent[1] )
    {
      value = 0;
      v4 = (IPropertyBag *)*((_QWORD *)this + 31);
      if ( v4 && PSPropertyBag_ReadInt(v4, L"ProperTreeExpandoSizer_Size", &value) >= 0 )
      {
        PSPropertyBag_WriteInt(*((IPropertyBag **)this + 32), L"NavPane_ExpandoPrevSize", value);
      }
      v7 = 0LL;
      PersistStream = CElementWithSite::GetPersistStream((IUnknown **)this, 2u, 1, &v7);
      if ( PersistStream >= 0 )
      {
        v5 = (CProperTreeHost *)*((_QWORD *)this + 38);
        if ( v5 )
        {
          CProperTreeHost::SetPropBag(v5, *((IUnknown **)this + 32));
        }
        PersistStream = IUnknown_SaveToStream(v7, 1u, *((struct IUnknown **)this + 32));
        ((void (__fastcall *)(struct IStream *))v7->lpVtbl->Release)(v7);
      }
    }
    DirectUI::Value::Release(v8);
  }
  return (unsigned int)PersistStream;
}
