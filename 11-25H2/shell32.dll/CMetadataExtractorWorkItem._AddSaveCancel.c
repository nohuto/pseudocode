/*
 * XREFs of ?_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddSaveCancel(
        CMetadataExtractorWorkItem *this,
        struct DirectUI::DUIXmlParser *a2)
{
  int Element; // ebx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  HWND v6; // rax
  HWND v7; // rdi
  LONG WindowLongW; // eax
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  HWND v11; // rax
  HWND v12; // rdi
  LONG v13; // eax
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF

  v15 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(
              (__int64)a2,
              (__int64)L"PreviewEditMetadata",
              0LL,
              *((_QWORD *)this + 18),
              0LL,
              (__int64)&v15);
  if ( Element >= 0 )
  {
    if ( *((_DWORD *)this + 47) )
    {
      v16 = 0LL;
      Element = DirectUI::FlowLayout::Create(0LL, 2LL, 0LL, 2LL, (__int64)&v16);
      if ( Element >= 0 )
      {
        DirectUI::Element::SetLayout(v15, v16);
      }
    }
    DirectUI::Element::SetVisible(v15, 0LL);
    DirectUI::Element::Add(*((_QWORD *)this + 18), v15);
    v4 = StrToID((__int64)L"PreviewSaveMetadata");
    Descendent = DirectUI::Element::FindDescendent(v15, v4);
    if ( Descendent )
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 360LL))(Descendent);
      v7 = v6;
      if ( v6 )
      {
        WindowLongW = GetWindowLongW(v6, -16);
        SetWindowLongW(v7, -16, WindowLongW & 0xFFFFDFFF);
        SendMessageW(v7, 0xF4u, 1uLL, 0LL);
      }
    }
    v9 = StrToID((__int64)L"PreviewCancelMetadata");
    v10 = DirectUI::Element::FindDescendent(v15, v9);
    if ( v10 )
    {
      v11 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 360LL))(v10);
      v12 = v11;
      if ( v11 )
      {
        v13 = GetWindowLongW(v11, -16);
        SetWindowLongW(v12, -16, v13 & 0xFFFFDFFF);
      }
    }
  }
  return (unsigned int)Element;
}
