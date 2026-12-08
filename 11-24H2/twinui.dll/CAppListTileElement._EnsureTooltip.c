/*
 * XREFs of ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall CAppListTileElement::_EnsureTooltip(CAppListTileElement *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rsi
  unsigned __int16 v5; // ax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r14
  bool v9; // di
  __int64 ContentString; // rsi
  __int64 v11; // rax
  HSTRING_HEADER v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  __int64 v14; // [rsp+68h] [rbp+28h] BYREF

  if ( !*((_BYTE *)this + 457) )
  {
    v2 = StrToID((__int64)L"DisplayName");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
    v4 = element_cast<DirectUI::RichText>(Descendent);
    v5 = StrToID((__int64)L"Description");
    v6 = DirectUI::Element::FindDescendent((__int64)this, v5);
    v7 = element_cast<DirectUI::RichText>(v6);
    v8 = v7;
    v9 = v7 && (unsigned int)DirectUI::Element::GetLayoutPos(v7) != -3;
    if ( (unsigned int)DirectUI::RichText::GetTrimmedLineCount(v4)
      || v9 && (unsigned int)DirectUI::RichText::GetTrimmedLineCount(v8) )
    {
      v14 = 0LL;
      ContentString = DirectUI::Element::GetContentString(v4, (__int64)&v14);
      if ( ContentString )
      {
        v13 = 0LL;
        if ( v9 )
        {
          v11 = DirectUI::Element::GetContentString(v8, (__int64)&v13);
        }
        else
        {
          v11 = 0LL;
        }
        if ( v11 )
        {
          memset(&v12, 0, sizeof(v12));
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      &v12,
                      L"%s\n%s",
                      ContentString,
                      v11) >= 0 )
          {
            DirectUI::Element::SetAccDesc((__int64)this, (__int64)v12.Reserved.Reserved1);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        }
        else
        {
          DirectUI::Element::SetAccDesc((__int64)this, ContentString);
        }
        CValuePtr::Release((CValuePtr *)&v13);
      }
      CValuePtr::Release((CValuePtr *)&v14);
    }
    else
    {
      DirectUI::Element::SetAccDesc((__int64)this, (__int64)&pszDefault);
    }
    *((_BYTE *)this + 457) = 1;
  }
}
