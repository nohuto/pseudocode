/*
 * XREFs of ?_NormalizeAndAddPositionerArgs@SearchAppExperienceManager@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 * Callers:
 *     ?Show@SearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$?0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 */

__int64 __fastcall SearchAppExperienceManager::_NormalizeAndAddPositionerArgs(
        SearchAppExperienceManager *this,
        HSTRING a2,
        HSTRING *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  PCWSTR StringRawBuffer; // rax
  char *v8; // rbx
  UINT32 v9; // edi
  HSTRING_HEADER *v10; // rax
  HRESULT v11; // eax
  HSTRING v12; // rax
  HSTRING newString; // [rsp+20h] [rbp-E0h] BYREF
  UINT32 length; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING string1; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING Reserved1; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR sourceString[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[4172]; // [rsp+64h] [rbp-9Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10D8h] [rbp+FD8h]

  *a3 = 0LL;
  string1 = 0LL;
  Reserved1 = a2;
  if ( a2 )
  {
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
    v8 = (char *)StringRawBuffer;
    if ( StringRawBuffer && length )
    {
      v9 = length - 1;
      if ( StringRawBuffer[length - 1] == 47 )
      {
        *(_DWORD *)sourceString = 0;
        memset_0(v20, 0, 0x1044uLL);
        v4 = StringCchCopyNW((char *)sourceString, 2084LL, v8, v9);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 790LL;
          goto LABEL_9;
        }
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString)[1].Reserved.Reserved1;
        v4 = Microsoft::WRL::Wrappers::HString::Set(&string1, &Reserved1);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 791LL;
          goto LABEL_9;
        }
      }
      else
      {
        v4 = Microsoft::WRL::Wrappers::HString::Set(&string1, &Reserved1);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 795LL;
          goto LABEL_9;
        }
      }
    }
  }
  else
  {
    v4 = Microsoft::WRL::Wrappers::HString::Set(&string1, L"StartMode=MergedHome", 0x14u);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 778LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_17;
    }
  }
  Reserved1 = (HSTRING)L"&Positioner=desktop";
  WindowsDeleteString(0LL);
  newString = 0LL;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&Reserved1);
  v11 = WindowsConcatString(string1, (HSTRING)v10[1].Reserved.Reserved1, &newString);
  v5 = v11;
  if ( v11 >= 0 )
  {
    v12 = newString;
    newString = 0LL;
    *a3 = v12;
    WindowsDeleteString(0LL);
    newString = 0LL;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      803LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    WindowsDeleteString(newString);
    newString = 0LL;
  }
LABEL_17:
  WindowsDeleteString(string1);
  return v5;
}
