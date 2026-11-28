/*
 * XREFs of ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1805E6578
 * Callers:
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180543B48 (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180544CB0 (WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805D98D8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     ?ValidateHashConsumer@@YAJPEAUIQuerySource@@PEBG11IPEAPEAGPEA_N@Z @ 0x1805DC0C0 (-ValidateHashConsumer@@YAJPEAUIQuerySource@@PEBG11IPEAPEAGPEA_N@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 *     ??$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z @ 0x1805E0370 (--$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBG@Z @ 0x180410E0C (--$str_concat_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX_ea_180410E0C.c)
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z @ 0x1805E397C (-Compress@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1805E5984 (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ?GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1805E64B4 (-GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HashAssociationRotation(
        int a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const struct _SYSTEMTIME *a6,
        unsigned __int16 **a7)
{
  _UNKNOWN **v10; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rsi
  int TimeStampString; // eax
  char v17; // dl
  __int16 v18; // r8
  int v19; // r9d
  unsigned int v20; // ebx
  unsigned __int64 i; // rbx
  int v22; // eax
  int v23; // r14d
  unsigned __int16 *v24; // rbx
  int v25; // eax
  int v26; // eax
  unsigned __int16 *v28; // [rsp+20h] [rbp-81h] BYREF
  unsigned __int16 *v29; // [rsp+28h] [rbp-79h] BYREF
  __int64 v30; // [rsp+30h] [rbp-71h]
  __int64 v31; // [rsp+38h] [rbp-69h]
  unsigned __int16 *v32; // [rsp+40h] [rbp-61h] BYREF
  __int64 v33; // [rsp+48h] [rbp-59h]
  __int64 v34; // [rsp+50h] [rbp-51h]
  char **v35; // [rsp+58h] [rbp-49h]
  _QWORD v36[6]; // [rsp+60h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  v35 = (char **)a7;
  v10 = &off_1806451D0 + 2 * (unsigned int)(a1 - 1);
  v11 = -1LL;
  if ( !*((_DWORD *)v10 + 2) )
    goto LABEL_9;
  if ( !a2 )
    goto LABEL_9;
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  if ( v12 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a2[v13] );
    v14 = (unsigned int)a2[v13 - 1] % *((_DWORD *)v10 + 2);
  }
  else
  {
LABEL_9:
    v14 = 0;
  }
  v15 = (__int64)*v10 + 32 * v14;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v32);
  v33 = -1LL;
  v34 = -1LL;
  TimeStampString = GetTimeStampString(a6, &v32);
  v20 = TimeStampString;
  if ( TimeStampString >= 0 )
  {
    v36[0] = a4;
    v36[1] = a3;
    v36[2] = a5;
    v36[3] = v32;
    v36[4] = *(_QWORD *)(v15 + 24);
    v36[5] = a2;
    v28 = 0LL;
    for ( i = 0LL; i < 6; ++i )
    {
      v22 = wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *>(
              (void **)&v28,
              (char **)&v36[*(unsigned int *)(v15 + 4 * i)]);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19B,
          (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v22);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v28);
        v20 = v23;
        goto LABEL_24;
      }
    }
    v24 = v28;
    o((wchar_t)v28, v17, v18, v19, (wchar_t)v28, *(long double *)&v29);
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
    v30 = -1LL;
    v31 = -1LL;
    do
      ++v11;
    while ( v24[v11] );
    v25 = Compress(v24, v11, &v29);
    v20 = v25;
    if ( v25 >= 0 )
    {
      v26 = ComputeHashFromString((const void **)&v29, v35);
      v20 = v26;
      if ( v26 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v28);
        v20 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A1,
          (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v28);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A0,
        (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v28);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)TimeStampString);
  }
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v32);
  return v20;
}
