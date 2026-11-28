/*
 * XREFs of ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x18016B450
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801713FC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800A46D0 (SHFormatResMessageArgAlloc.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x18016A788 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x18016B8C8 (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(
        CAutoPlayHandlerChooser *this,
        int a2,
        int a3,
        int a4)
{
  __int64 v5; // rcx
  const unsigned __int16 **v8; // rdi
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  CAutoPlayHandlerChooser *v11; // rcx
  DirectUI::Element *Descendent; // rbx
  __int64 v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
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
      v8 = (const unsigned __int16 **)((char *)this + 312);
      CoTaskMemFree(*((LPVOID *)this + 39));
      v9 = (DirectUI::Element *)*((_QWORD *)this + 29);
      v10 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(v9, v10);
      if ( Descendent )
      {
        pv = 0LL;
        if ( a4 && (int)CAutoPlayHandlerChooser::GetContentTypeString(v11, a3, (unsigned __int16 **)&pv) >= 0 )
        {
          if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9978LL, (__int64)this + 312, pv) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v8);
          SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9994LL, (__int64)this + 256, pv, pv);
          CoTaskMemFree(pv);
        }
        else
        {
          if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9979LL, (__int64)this + 312) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v8);
          SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9993LL, (__int64)this + 256);
        }
      }
      v13 = *((_QWORD *)this + 26);
      if ( v13 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 368LL))(v13, v15);
    }
  }
}
