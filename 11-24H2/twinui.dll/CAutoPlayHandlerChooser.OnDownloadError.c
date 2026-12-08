/*
 * XREFs of ?OnDownloadError@CAutoPlayHandlerChooser@@QEAAXH@Z
 * Callers:
 *     ?_OnDownloadError@AutoPlayTile@@AEAAJH@Z
 * Callees:
 *     SHFormatResMessageArgAlloc
 */

void __fastcall CAutoPlayHandlerChooser::OnDownloadError(CAutoPlayHandlerChooser *this, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 29);
  v5 = StrToID((__int64)L"DownloadingFailedText");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  if ( Descendent )
  {
    pv = 0LL;
    if ( (int)SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, a2, (WCHAR *)&pv) >= 0 )
    {
      DirectUI::Element::SetContentString(Descendent, (__int64)pv);
      DirectUI::Element::SetLayoutPos(Descendent, 1LL);
      CoTaskMemFree(pv);
    }
  }
  v7 = *((_QWORD *)this + 35);
  if ( v7 && *(_DWORD *)(v7 + 396) )
  {
    v8 = *((_QWORD *)this + 29);
    v9 = StrToID((__int64)L"DetailText");
    v10 = DirectUI::Element::FindDescendent(v8, v9);
    if ( v10 )
    {
      DirectUI::Element::SetLayoutPos(v10, 4294967293LL);
    }
  }
}
