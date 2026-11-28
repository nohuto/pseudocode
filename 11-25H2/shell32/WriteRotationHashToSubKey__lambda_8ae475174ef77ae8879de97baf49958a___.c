/*
 * XREFs of WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180555270
 * Callers:
 *     SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x1805546A4 (SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18015EBF4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x180554064 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     ?GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180557704 (-GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1805FCF98 (-HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1805FD26C (-RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a_(
        HKEY a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        __int64 a9)
{
  int v11; // eax
  int SystemTimeFromRegKey; // ebx
  __int64 v13; // rdx
  void **v15; // rax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned __int16 *v19; // [rsp+20h] [rbp-69h]
  unsigned __int16 **v20; // [rsp+30h] [rbp-59h]
  int wMonth; // [rsp+38h] [rbp-51h]
  int wDayOfWeek; // [rsp+40h] [rbp-49h]
  int wDay; // [rsp+48h] [rbp-41h]
  int wHour; // [rsp+50h] [rbp-39h]
  int wMinute; // [rsp+58h] [rbp-31h]
  int wSecond; // [rsp+60h] [rbp-29h]
  unsigned __int16 *v27; // [rsp+70h] [rbp-19h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+3Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v11 = SHRegSetString(a1, L"UserChoiceConsumer\\ProgId", L"ProgId", &pszStart);
  if ( (v11 & 0x1FFF0000) == 0x70000 )
    v11 = (unsigned __int16)v11;
  if ( v11 == 1021 )
  {
    SystemTimeFromRegKey = RegSetVolatileString(a1, L"UserChoiceConsumer\\ProgId", L"ProgId", &pszStart);
    if ( SystemTimeFromRegKey < 0 )
    {
      v13 = 341LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)SystemTimeFromRegKey);
      return (unsigned int)SystemTimeFromRegKey;
    }
    SystemTimeFromRegKey = RegSetVolatileString(a1, L"UserChoiceConsumer\\ProgId", L"ProgId", a8);
    if ( SystemTimeFromRegKey < 0 )
    {
      v13 = 342LL;
      goto LABEL_6;
    }
  }
  else
  {
    SystemTimeFromRegKey = SHRegSetString(a1, L"UserChoiceConsumer\\ProgId", L"ProgId", a8);
    if ( SystemTimeFromRegKey < 0 )
    {
      v13 = 346LL;
      goto LABEL_6;
    }
  }
  SystemTime = 0LL;
  SystemTimeFromRegKey = GetSystemTimeFromRegKey(a1, L"UserChoiceConsumer\\ProgId", &SystemTime);
  if ( SystemTimeFromRegKey < 0 )
  {
    v13 = 354LL;
    goto LABEL_6;
  }
  v27 = 0LL;
  v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v27);
  v16 = HashAssociationRotation(a4, a5, a6, a7, a8, &SystemTime, (unsigned __int16 **)v15);
  SystemTimeFromRegKey = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x165,
      (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
    return (unsigned int)SystemTimeFromRegKey;
  }
  v17 = SHRegSetString(a1, L"UserChoiceConsumer", L"Hash", v27);
  SystemTimeFromRegKey = v17;
  if ( (v17 & 0x1FFF0000) == 0x70000 )
    v17 = (unsigned __int16)v17;
  if ( v17 == 1021 )
  {
    v18 = RegSetVolatileString(a1, L"UserChoiceConsumer", L"Hash", v27);
    SystemTimeFromRegKey = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16A,
        (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)v18);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
      return (unsigned int)SystemTimeFromRegKey;
    }
  }
  else if ( SystemTimeFromRegKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16E,
      (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)SystemTimeFromRegKey);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
    return (unsigned int)SystemTimeFromRegKey;
  }
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wDayOfWeek = SystemTime.wDayOfWeek;
  wMonth = SystemTime.wMonth;
  LODWORD(v20) = SystemTime.wYear;
  LODWORD(v19) = a4;
  LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
    a9,
    L"[UCC] WriteRotationHashToSubKey: Association=%ls, ProgId=%ls, Version=%d, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
    a7,
    a8,
    v19,
    a6,
    v20,
    wMonth,
    wDayOfWeek,
    wDay,
    wHour,
    wMinute,
    wSecond,
    v27);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
  return 0LL;
}
