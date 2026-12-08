/*
 * XREFs of ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatResMessageArgAlloc
 */

void __fastcall CAutoPlayHandlerChooser::ShowSearching(CAutoPlayHandlerChooser *this, int a2)
{
  __int64 v3; // rcx
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rbx
  __int64 v9; // rbp
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rsi
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+48h] [rbp+10h] BYREF

  v19 = 0;
  v3 = *((_QWORD *)this + 26);
  if ( !v3 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 360LL))(v3, &v19) >= 0 )
  {
    v5 = *((_QWORD *)this + 29);
    v6 = StrToID((__int64)L"ScanningProgressBar");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = *((_QWORD *)this + 29);
    v9 = Descendent;
    v10 = StrToID((__int64)L"SearchingText");
    v11 = DirectUI::Element::FindDescendent(v8, v10);
    v12 = *((_QWORD *)this + 29);
    v13 = v11;
    v14 = StrToID((__int64)L"DetailText");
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
        if ( (int)SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26F9u, (WCHAR *)&pv) >= 0 )
        {
          DirectUI::Element::SetContentString(v16, (__int64)pv);
          CoTaskMemFree(pv);
        }
        DirectUI::Element::SetLayoutPos(v9, 1LL);
        DirectUI::Element::SetLayoutPos(v13, 1LL);
      }
    }
    else if ( v9 && v13 && v15 )
    {
      DirectUI::Element::SetLayoutPos(v9, 4294967293LL);
      DirectUI::Element::SetLayoutPos(v13, 4294967293LL);
      DirectUI::Element::SetContentString(v16, *((_QWORD *)this + 39));
    }
    v17 = *((_QWORD *)this + 26);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 368LL))(v17, v19);
    }
  }
  *((_DWORD *)this + 32) = a2;
}
