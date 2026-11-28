/*
 * XREFs of ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x18016B7B0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016E700 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800A46E0 (SHFormatResMessageArgAlloc.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x18016B9D8 (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowSearching(CAutoPlayHandlerChooser *this, int a2)
{
  __int64 v3; // rcx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v9; // rbp
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rsi
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbx
  __int64 v17; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+48h] [rbp+10h] BYREF

  v19 = 0;
  v3 = *((_QWORD *)this + 26);
  if ( !v3 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 360LL))(v3, &v19) >= 0 )
  {
    v5 = (DirectUI::Element *)*((_QWORD *)this + 29);
    v6 = StrToID(L"ScanningProgressBar");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = (DirectUI::Element *)*((_QWORD *)this + 29);
    v9 = Descendent;
    v10 = StrToID(L"SearchingText");
    v11 = DirectUI::Element::FindDescendent(v8, v10);
    v12 = (DirectUI::Element *)*((_QWORD *)this + 29);
    v13 = v11;
    v14 = StrToID(L"DetailText");
    v15 = DirectUI::Element::FindDescendent(v12, v14);
    v16 = v15;
    if ( a2 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 248LL))(this, 0LL);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 240LL))(this, 0LL);
      if ( v9 && v13 && v16 )
      {
        pv = 0LL;
        if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9977LL, (__int64)&pv) >= 0 )
        {
          DirectUI::Element::SetContentString(v16, (const unsigned __int16 *)pv);
          CoTaskMemFree(pv);
        }
        DirectUI::Element::SetLayoutPos(v9, 1);
        DirectUI::Element::SetLayoutPos(v13, 1);
      }
    }
    else if ( v9 && v13 && v15 )
    {
      DirectUI::Element::SetLayoutPos(v9, -3);
      DirectUI::Element::SetLayoutPos(v13, -3);
      DirectUI::Element::SetContentString(v16, *((const unsigned __int16 **)this + 39));
    }
    v17 = *((_QWORD *)this + 26);
    if ( v17 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 368LL))(v17, v19);
  }
  *((_DWORD *)this + 32) = a2;
}
