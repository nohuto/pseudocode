/*
 * XREFs of WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036A600
 * Callers:
 *     SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369B98 (SetProgIdAndHashUCC__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800203A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180076228 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012C11C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180196128 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180368D40 (-HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180368FC8 (-RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x180369678 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     ?GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18036C274 (-GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 */

__int64 __fastcall WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a_(
        HKEY a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        __int64 a9)
{
  int v11; // eax
  int SystemTimeFromRegKey; // ebx
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int16 *v15; // rbx
  int v16; // eax
  int v17; // edi
  __int64 v18; // rdx
  unsigned __int16 *v20; // [rsp+20h] [rbp-69h]
  unsigned __int16 **v21; // [rsp+30h] [rbp-59h]
  int wMonth; // [rsp+38h] [rbp-51h]
  int wDayOfWeek; // [rsp+40h] [rbp-49h]
  int wDay; // [rsp+48h] [rbp-41h]
  int wHour; // [rsp+50h] [rbp-39h]
  int wMinute; // [rsp+58h] [rbp-31h]
  int wSecond; // [rsp+60h] [rbp-29h]
  unsigned __int16 *v28; // [rsp+70h] [rbp-19h] BYREF
  struct _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+3Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v11 = SHRegSetString(a1, L"UserChoiceConsumer\\ProgId", L"ProgId", (BYTE *)&pszDefault);
  if ( (v11 & 0x1FFF0000) == 0x70000 )
    v11 = (unsigned __int16)v11;
  if ( v11 != 1021 )
  {
    SystemTimeFromRegKey = SHRegSetString(a1, L"UserChoiceConsumer\\ProgId", L"ProgId", (BYTE *)a8);
    if ( SystemTimeFromRegKey < 0 )
    {
      v13 = 346LL;
      goto LABEL_6;
    }
    goto LABEL_11;
  }
  SystemTimeFromRegKey = RegSetVolatileString(a1, L"UserChoiceConsumer\\ProgId", L"ProgId", (const BYTE *)&pszDefault);
  if ( SystemTimeFromRegKey >= 0 )
  {
    SystemTimeFromRegKey = RegSetVolatileString(a1, L"UserChoiceConsumer\\ProgId", L"ProgId", (const BYTE *)a8);
    if ( SystemTimeFromRegKey < 0 )
    {
      v13 = 342LL;
      goto LABEL_6;
    }
LABEL_11:
    SystemTime = 0LL;
    SystemTimeFromRegKey = GetSystemTimeFromRegKey(a1, L"UserChoiceConsumer\\ProgId", &SystemTime);
    if ( SystemTimeFromRegKey < 0 )
    {
      v13 = 354LL;
      goto LABEL_6;
    }
    v28 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v28,
      0LL);
    v14 = HashAssociationRotation(a4, a5, a6, a7, a8, &SystemTime, &v28);
    SystemTimeFromRegKey = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x165,
        (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)v14);
LABEL_24:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
      return (unsigned int)SystemTimeFromRegKey;
    }
    v15 = v28;
    v16 = SHRegSetString(a1, L"UserChoiceConsumer", L"Hash", (BYTE *)v28);
    v17 = v16;
    if ( (v16 & 0x1FFF0000) == 0x70000 )
      v16 = (unsigned __int16)v16;
    if ( v16 == 1021 )
    {
      v17 = RegSetVolatileString(a1, L"UserChoiceConsumer", L"Hash", (const BYTE *)v15);
      if ( v17 < 0 )
      {
        v18 = 362LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v17);
        SystemTimeFromRegKey = v17;
        goto LABEL_24;
      }
    }
    else if ( v17 < 0 )
    {
      v18 = 366LL;
      goto LABEL_20;
    }
    wSecond = SystemTime.wSecond;
    wMinute = SystemTime.wMinute;
    wHour = SystemTime.wHour;
    wDay = SystemTime.wDay;
    wDayOfWeek = SystemTime.wDayOfWeek;
    wMonth = SystemTime.wMonth;
    LODWORD(v21) = SystemTime.wYear;
    LODWORD(v20) = a4;
    LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
      a9,
      L"[UCC] WriteRotationHashToSubKey: Association=%ls, ProgId=%ls, Version=%d, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
      a7,
      a8,
      v20,
      a6,
      v21,
      wMonth,
      wDayOfWeek,
      wDay,
      wHour,
      wMinute,
      wSecond,
      v15);
    SystemTimeFromRegKey = 0;
    goto LABEL_24;
  }
  v13 = 341LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)SystemTimeFromRegKey);
  return (unsigned int)SystemTimeFromRegKey;
}
