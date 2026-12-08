/*
 * XREFs of ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 * Callees:
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatResMessageArgAlloc
 */

void __fastcall CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(
        CAutoPlayHandlerChooser *this,
        int a2,
        int a3,
        int a4)
{
  __int64 v5; // rcx
  __int64 *v8; // rdi
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  CAutoPlayHandlerChooser *v11; // rcx
  __int64 Descendent; // rbx
  __int64 v13; // rcx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v15 = 0;
    v5 = *((_QWORD *)this + 26);
    if ( !v5 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 360LL))(v5, &v15) >= 0 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 256LL))(this, 0LL);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      CoTaskMemFree(*((LPVOID *)this + 32));
      v8 = (__int64 *)((char *)this + 312);
      CoTaskMemFree(*((LPVOID *)this + 39));
      v9 = *((_QWORD *)this + 29);
      v10 = StrToID((__int64)L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(v9, v10);
      if ( Descendent )
      {
        pv[0] = 0LL;
        if ( a4 && (int)CAutoPlayHandlerChooser::GetContentTypeString(v11, a3, (WCHAR *)pv) >= 0 )
        {
          if ( (int)SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26FAu, (WCHAR *)this + 156, pv[0]) >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, *v8);
          }
          SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x270Au, (WCHAR *)this + 128, pv[0], pv[0]);
          CoTaskMemFree(pv[0]);
        }
        else
        {
          if ( (int)SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26FBu, (WCHAR *)this + 156) >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, *v8);
          }
          SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x2709u, (WCHAR *)this + 128);
        }
      }
      v13 = *((_QWORD *)this + 26);
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 368LL))(v13, v15);
      }
    }
  }
}
