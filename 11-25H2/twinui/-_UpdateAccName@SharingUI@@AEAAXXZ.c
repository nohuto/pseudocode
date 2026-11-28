/*
 * XREFs of ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x18030D9A8
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18030D568 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18030D7B0 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800BF834 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800FFB60 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012EAE0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

void __fastcall SharingUI::_UpdateAccName(SharingUI *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  const unsigned __int16 *v14; // rax
  unsigned __int16 *v15[4]; // [rsp+20h] [rbp-20h] BYREF
  struct DirectUI::Value *v16; // [rsp+50h] [rbp+10h] BYREF

  memset(v15, 0, 24);
  v2 = StrToID(L"eMainView");
  if ( *((struct DirectUI::Element **)this + 75) == DirectUI::Element::FindDescendent(this, v2) )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                (WCHAR **)v15,
                (HINSTANCE)&_ImageBase,
                2722LL,
                *((_QWORD *)this + 36)) >= 0 )
    {
      v3 = (DirectUI::Element *)*((_QWORD *)this + 74);
      v4 = StrToID(L"eInlineErrorText");
      Descendent = DirectUI::Element::FindDescendent(v3, v4);
      if ( Descendent )
      {
        v16 = 0LL;
        ContentString = DirectUI::Element::GetContentString(Descendent, &v16);
        if ( ContentString )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            v15,
            L"\n%s",
            ContentString);
        CValuePtr::Release(&v16);
      }
      v7 = (DirectUI::Element *)*((_QWORD *)this + 75);
      v8 = StrToID(L"eSelectorButton");
      v9 = DirectUI::Element::FindDescendent(v7, v8);
      DUI_SetElementStringProperty(v9, DirectUI::Element::AccNameProp, v15[0], 0LL);
    }
  }
  else
  {
    v10 = (DirectUI::Element *)*((_QWORD *)this + 75);
    v11 = StrToID(L"eGeneralError");
    if ( v10 == DirectUI::Element::FindDescendent(this, v11) )
    {
      v16 = 0LL;
      v12 = StrToID(L"eGeneralErrorText");
      v13 = DirectUI::Element::FindDescendent(v10, v12);
      v14 = DirectUI::Element::GetContentString(v13, &v16);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v15,
                  (__int64)v14,
                  0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        DUI_SetElementStringProperty(
          *((struct DirectUI::Element **)this + 75),
          DirectUI::Element::AccNameProp,
          v15[0],
          0LL);
      CValuePtr::Release(&v16);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
}
