/*
 * XREFs of ?_UpdateAccName@SharingUI@@AEAAXXZ
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall SharingUI::_UpdateAccName(SharingUI *this)
{
  unsigned __int16 v2; // ax
  __int64 v3; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 ContentString; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  __int64 v10; // rbx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int16 *v15[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp+10h] BYREF

  memset(v15, 0, 24);
  v2 = StrToID((__int64)L"eMainView");
  if ( *((_QWORD *)this + 75) == DirectUI::Element::FindDescendent((__int64)this, v2) )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                (__int64)v15,
                (HINSTANCE)&_ImageBase,
                2722LL,
                *((_QWORD *)this + 36)) >= 0 )
    {
      v3 = *((_QWORD *)this + 74);
      v4 = StrToID((__int64)L"eInlineErrorText");
      Descendent = DirectUI::Element::FindDescendent(v3, v4);
      if ( Descendent )
      {
        v16 = 0LL;
        ContentString = DirectUI::Element::GetContentString(Descendent, (__int64)&v16);
        if ( ContentString )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            v15,
            L"\n%s",
            ContentString);
        }
        CValuePtr::Release((CValuePtr *)&v16);
      }
      v7 = *((_QWORD *)this + 75);
      v8 = StrToID((__int64)L"eSelectorButton");
      v9 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v7, v8);
      DUI_SetElementStringProperty(v9, DirectUI::Element::AccNameProp, v15[0], 0LL);
    }
  }
  else
  {
    v10 = *((_QWORD *)this + 75);
    v11 = StrToID((__int64)L"eGeneralError");
    if ( v10 == DirectUI::Element::FindDescendent((__int64)this, v11) )
    {
      v16 = 0LL;
      v12 = StrToID((__int64)L"eGeneralErrorText");
      v13 = DirectUI::Element::FindDescendent(v10, v12);
      v14 = DirectUI::Element::GetContentString(v13, (__int64)&v16);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)v15,
                  v14,
                  0xFFFFFFFFFFFFFFFFuLL) >= 0 )
      {
        DUI_SetElementStringProperty(
          *((struct DirectUI::Element **)this + 75),
          DirectUI::Element::AccNameProp,
          v15[0],
          0LL);
      }
      CValuePtr::Release((CValuePtr *)&v16);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
}
