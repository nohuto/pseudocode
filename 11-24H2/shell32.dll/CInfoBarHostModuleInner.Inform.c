/*
 * XREFs of ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInfoBarHostModuleInner::Inform(CInfoBarHostModuleInner *this, IUnknown *a2)
{
  IUnknown v2; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int ElementFromResource; // ebx
  int v7; // edi
  _DWORD *Children; // rax
  int v9; // r11d
  _QWORD *v10; // r9
  __int64 v11; // r10
  unsigned int v12; // r8d
  _QWORD *v13; // rcx
  bool v14; // al
  int v15; // r10d
  int v16; // ecx
  char *v17; // rsi
  CInfoBar *v18; // rdi
  unsigned __int16 v19; // ax
  __int64 Descendent; // rax
  __int64 v22; // [rsp+28h] [rbp-21h]
  __int64 v23; // [rsp+30h] [rbp-19h]
  __int64 v24; // [rsp+50h] [rbp+7h] BYREF
  int v25; // [rsp+58h] [rbp+Fh] BYREF
  CInfoBar *v26[2]; // [rsp+60h] [rbp+17h] BYREF
  __int128 v27; // [rsp+70h] [rbp+27h] BYREF

  v2.lpVtbl = a2->lpVtbl;
  v25 = 0;
  QueryInterface = v2.lpVtbl[1].QueryInterface;
  v27 = 0LL;
  ElementFromResource = ((__int64 (__fastcall *)(IUnknown *, __int128 *, int *))QueryInterface)(a2, &v27, &v25);
  if ( ElementFromResource >= 0 )
  {
    v7 = 1;
    if ( v25 )
    {
      goto LABEL_13;
    }
    v24 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this - 224, (__int64)&v24);
    if ( !Children )
    {
      goto LABEL_13;
    }
    v9 = *Children;
    v10 = Children + 2;
    v11 = 0LL;
    v12 = *Children & 0xFFFFFFF;
    do
    {
      if ( (unsigned int)v11 >= v12 )
      {
        break;
      }
      if ( (v9 & 0x10000000) != 0 )
      {
        v13 = (_QWORD *)*v10;
      }
      else
      {
        v13 = v10;
      }
      *(_OWORD *)v26 = *(_OWORD *)(v13[v11] + 200LL);
      v14 = _(v26, &v27);
      v16 = 0;
      if ( !v14 )
      {
        v16 = v7;
      }
      v11 = (unsigned int)(v15 + 1);
      v7 = v16;
    }
    while ( v16 );
    DirectUI::Value::Release(v24);
    if ( v7 )
    {
LABEL_13:
      v26[0] = 0LL;
      v17 = (char *)this - 224;
      ElementFromResource = DUI_CreateElementFromResource(
                              (__int64)g_hinst,
                              0x32u,
                              (__int64)L"InfoBar",
                              0LL,
                              (__int64)v17,
                              v22,
                              v23,
                              (struct DirectUI::DUIXmlParser *)v26);
      if ( ElementFromResource >= 0 )
      {
        v18 = v26[0];
        ElementFromResource = CInfoBar::SetInfoBarMessage((IUnknown **)v26[0], a2);
        if ( ElementFromResource >= 0 )
        {
          DirectUI::Element::Add((__int64)v17, (__int64)v18);
          v19 = StrToID((__int64)L"InfoBarRoot");
          Descendent = DirectUI::Element::FindDescendent((__int64)v18, v19);
          DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::HeightProp);
        }
      }
    }
  }
  return (unsigned int)ElementFromResource;
}
