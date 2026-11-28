/*
 * XREFs of ??$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z @ 0x1805F6D90
 * Callers:
 *     ??$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z @ 0x1805F626C (--$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18015EBF4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180557704 (-GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$LogAppDefaultMessage@$$A6AXPEBG@Z@@YAJA6AXPEBG@Z0ZZ @ 0x1805F59A8 (--$LogAppDefaultMessage@$$A6AXPEBG@Z@@YAJA6AXPEBG@Z0ZZ.c)
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1805FCF98 (-HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1805FD26C (-RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WriteRotationHashToSubKey<void (unsigned short const *)>(
        HKEY hKey,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8)
{
  int v10; // eax
  int SystemTimeFromRegKey; // ebx
  __int64 v12; // rdx
  void **v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // r9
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

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v10 = SHRegSetString(hKey, L"UserChoiceConsumer\\ProgId", L"ProgId", &pszStart);
  if ( (v10 & 0x1FFF0000) == 0x70000 )
    v10 = (unsigned __int16)v10;
  if ( v10 != 1021 )
  {
    SystemTimeFromRegKey = SHRegSetString(hKey, L"UserChoiceConsumer\\ProgId", L"ProgId", a8);
    if ( SystemTimeFromRegKey < 0 )
    {
      v12 = 346LL;
      goto LABEL_6;
    }
    goto LABEL_11;
  }
  SystemTimeFromRegKey = RegSetVolatileString(hKey, L"UserChoiceConsumer\\ProgId", L"ProgId", &pszStart);
  if ( SystemTimeFromRegKey >= 0 )
  {
    SystemTimeFromRegKey = RegSetVolatileString(hKey, L"UserChoiceConsumer\\ProgId", L"ProgId", a8);
    if ( SystemTimeFromRegKey < 0 )
    {
      v12 = 342LL;
      goto LABEL_6;
    }
LABEL_11:
    SystemTime = 0LL;
    SystemTimeFromRegKey = GetSystemTimeFromRegKey(hKey, L"UserChoiceConsumer\\ProgId", &SystemTime);
    if ( SystemTimeFromRegKey < 0 )
    {
      v12 = 354LL;
      goto LABEL_6;
    }
    v27 = 0LL;
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v27);
    v14 = HashAssociationRotation(a4, a5, a6, a7, a8, &SystemTime, (unsigned __int16 **)v13);
    SystemTimeFromRegKey = v14;
    if ( v14 < 0 )
    {
      v15 = 357LL;
LABEL_20:
      v17 = (unsigned int)v14;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
        (const char *)v17);
LABEL_25:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
      return (unsigned int)SystemTimeFromRegKey;
    }
    v16 = SHRegSetString(hKey, L"UserChoiceConsumer", L"Hash", v27);
    SystemTimeFromRegKey = v16;
    if ( (v16 & 0x1FFF0000) == 0x70000 )
      v16 = (unsigned __int16)v16;
    if ( v16 == 1021 )
    {
      v14 = RegSetVolatileString(hKey, L"UserChoiceConsumer", L"Hash", v27);
      SystemTimeFromRegKey = v14;
      if ( v14 < 0 )
      {
        v15 = 362LL;
        goto LABEL_20;
      }
    }
    else if ( SystemTimeFromRegKey < 0 )
    {
      v17 = (unsigned int)SystemTimeFromRegKey;
      v15 = 366LL;
      goto LABEL_21;
    }
    wSecond = SystemTime.wSecond;
    wMinute = SystemTime.wMinute;
    wHour = SystemTime.wHour;
    wDay = SystemTime.wDay;
    wDayOfWeek = SystemTime.wDayOfWeek;
    wMonth = SystemTime.wMonth;
    LODWORD(v20) = SystemTime.wYear;
    LODWORD(v19) = a4;
    LogAppDefaultMessage<void (unsigned short const *)>(
      (void (__fastcall *)(unsigned __int16 *))AppDefaults::HashRotationV2::_anonymous_namespace_::LogMigrationMessage,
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
    SystemTimeFromRegKey = 0;
    goto LABEL_25;
  }
  v12 = 341LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)SystemTimeFromRegKey);
  return (unsigned int)SystemTimeFromRegKey;
}
