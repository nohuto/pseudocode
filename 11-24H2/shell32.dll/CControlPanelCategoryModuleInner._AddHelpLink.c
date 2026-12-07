/*
 * XREFs of ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 *     Str_SetPtrW
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddHelpLink(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  int Element; // ebx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rbp
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-538h] BYREF
  WCHAR Buffer[128]; // [rsp+40h] [rbp-528h] BYREF
  unsigned __int16 v15[512]; // [rsp+140h] [rbp-428h] BYREF

  v13 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((_QWORD *)this + 39),
              (__int64)L"HelpSection",
              0LL,
              (__int64)a2,
              0LL,
              (__int64)&v13);
  if ( Element >= 0 )
  {
    v5 = StrToID((__int64)L"HelpIcon");
    Descendent = DirectUI::Element::FindDescendent(v13, v5);
    v7 = StrToID((__int64)L"tasklink");
    v8 = DirectUI::Element::FindDescendent(v13, v7);
    v10 = v8;
    if ( Descendent && v8 )
    {
      if ( LoadStringW(g_hinst, 0x7970u, Buffer, 128) || (Element = ResultFromKnownLastError(), Element >= 0) )
      {
        Element = StringCchPrintfW(v15, 512LL, Buffer, *((_QWORD *)this + 45));
        if ( Element >= 0 )
        {
          Element = DirectUI::Element::SetContentString(v10, (__int64)v15);
          if ( Element >= 0 )
          {
            if ( Str_SetPtrW((LPWSTR *)(Descendent + 336), *((LPCWSTR *)this + 45))
              && Str_SetPtrW((LPWSTR *)(v10 + 336), *((LPCWSTR *)this + 45)) )
            {
              *(_DWORD *)(Descendent + 216) = 4;
              *(_DWORD *)(v10 + 216) = 4;
              v11 = DirectUI::Element::Add((__int64)a2, v13);
              v13 = 0LL;
              Element = v11;
            }
            else
            {
              Element = -2147024882;
            }
          }
        }
      }
    }
    else
    {
      Element = -2147467259;
    }
    if ( v13 )
    {
      LOBYTE(v9) = 1;
      DirectUI::Element::Destroy(v13, v9);
    }
  }
  return (unsigned int)Element;
}
