/*
 * XREFs of ?GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJPEAPEAUHSTRING__@@PEBGK@Z @ 0x1800E3AA8
 * Callers:
 *     ?get_Description@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E7870 (-get_Description@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800D3BD8 (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetTimeDifferenceDescription(
        SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *this,
        HSTRING *a2,
        SystemSettings::DataModel *a3,
        DWORD a4)
{
  const char *v7; // r9
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  PCWSTR StringRawBuffer; // rax
  DWORD pdwFlags; // [rsp+20h] [rbp-238h] BYREF
  HSTRING string; // [rsp+28h] [rbp-230h] BYREF
  HSTRING pszBuf[64]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  pdwFlags = a4;
  memset_0(pszBuf, 0, 0x1FEuLL);
  if ( !SHFormatDateTimeW((const FILETIME *)((char *)this + 244), &pdwFlags, (LPWSTR)pszBuf, 0xFFu) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x515,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
             v7);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a3, &string, v9);
  v11 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    ResourceStringById = SystemSettings::DataModel::FormatMessageArgAllocHString(StringRawBuffer, a2, pszBuf);
    v11 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v11 = 0;
      goto LABEL_9;
    }
    v12 = 1309LL;
  }
  else
  {
    v12 = 1304LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_9:
  WindowsDeleteString(string);
  return v11;
}
