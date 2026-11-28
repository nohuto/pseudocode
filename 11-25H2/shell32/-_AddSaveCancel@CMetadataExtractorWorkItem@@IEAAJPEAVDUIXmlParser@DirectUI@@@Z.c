/*
 * XREFs of ?_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803580FC
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803571F0 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddSaveCancel(
        struct DirectUI::Element **this,
        struct DirectUI::DUIXmlParser *a2)
{
  int v3; // ebx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v6; // rax
  HWND v7; // rdi
  LONG WindowLongW; // eax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  HWND v11; // rax
  HWND v12; // rdi
  LONG v13; // eax
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Layout *v16; // [rsp+38h] [rbp-20h] BYREF

  v15 = 0LL;
  v3 = DirectUI::DUIXmlParser::CreateElement(a2, L"PreviewEditMetadata", 0LL, this[18], 0LL, &v15);
  if ( v3 >= 0 )
  {
    if ( *((_DWORD *)this + 47) )
    {
      v16 = 0LL;
      v3 = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, &v16);
      if ( v3 >= 0 )
        DirectUI::Element::SetLayout(v15, v16);
    }
    DirectUI::Element::SetVisible(v15, 0);
    DirectUI::Element::Add(this[18], v15);
    v4 = StrToID(L"PreviewSaveMetadata");
    Descendent = DirectUI::Element::FindDescendent(v15, v4);
    if ( Descendent )
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
      v7 = v6;
      if ( v6 )
      {
        WindowLongW = GetWindowLongW(v6, -16);
        SetWindowLongW(v7, -16, WindowLongW & 0xFFFFDFFF);
        SendMessageW(v7, 0xF4u, 1uLL, 0LL);
      }
    }
    v9 = StrToID(L"PreviewCancelMetadata");
    v10 = DirectUI::Element::FindDescendent(v15, v9);
    if ( v10 )
    {
      v11 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v10 + 360LL))(v10);
      v12 = v11;
      if ( v11 )
      {
        v13 = GetWindowLongW(v11, -16);
        SetWindowLongW(v12, -16, v13 & 0xFFFFDFFF);
      }
    }
  }
  return (unsigned int)v3;
}
