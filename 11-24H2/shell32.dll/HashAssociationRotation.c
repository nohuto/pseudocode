/*
 * XREFs of ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z
 * Callers:
 *     ??$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z
 *     ?ValidateHashConsumer@@YAJPEAUIQuerySource@@PEBG11IPEAPEAGPEA_N@Z
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL
 *     QueryUserAssocAndVerifyHash
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z
 *     ?GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
  unsigned int v17; // ebx
  unsigned __int64 i; // rbx
  int v19; // eax
  int v20; // r14d
  unsigned __int16 *v21; // rbx
  int v22; // eax
  int v23; // eax
  unsigned __int16 *v25; // [rsp+20h] [rbp-81h] BYREF
  unsigned __int16 *v26; // [rsp+28h] [rbp-79h] BYREF
  __int64 v27; // [rsp+30h] [rbp-71h]
  __int64 v28; // [rsp+38h] [rbp-69h]
  unsigned __int16 *v29; // [rsp+40h] [rbp-61h] BYREF
  __int64 v30; // [rsp+48h] [rbp-59h]
  __int64 v31; // [rsp+50h] [rbp-51h]
  char **v32; // [rsp+58h] [rbp-49h]
  _QWORD v33[6]; // [rsp+60h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  v32 = (char **)a7;
  v10 = &off_1806451D0 + 2 * (unsigned int)(a1 - 1);
  v11 = -1LL;
  if ( !*((_DWORD *)v10 + 2) )
  {
    goto LABEL_9;
  }
  if ( !a2 )
  {
    goto LABEL_9;
  }
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( a2[v12] );
  if ( v12 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a2[v13] );
    v14 = (unsigned int)a2[v13 - 1] % *((_DWORD *)v10 + 2);
  }
  else
  {
LABEL_9:
    v14 = 0;
  }
  v15 = (__int64)*v10 + 32 * v14;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
  v30 = -1LL;
  v31 = -1LL;
  TimeStampString = GetTimeStampString(a6, &v29);
  v17 = TimeStampString;
  if ( TimeStampString >= 0 )
  {
    v33[0] = a4;
    v33[1] = a3;
    v33[2] = a5;
    v33[3] = v29;
    v33[4] = *(_QWORD *)(v15 + 24);
    v33[5] = a2;
    v25 = 0LL;
    for ( i = 0LL; i < 6; ++i )
    {
      v19 = wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *>(
              (void **)&v25,
              (char **)&v33[*(unsigned int *)(v15 + 4 * i)]);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          411LL,
          (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v19);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
        v17 = v20;
        goto LABEL_24;
      }
    }
    v21 = v25;
    o((__int64)v25);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
    v27 = -1LL;
    v28 = -1LL;
    do
    {
      ++v11;
    }
    while ( v21[v11] );
    v22 = Compress(v21, v11, &v26);
    v17 = v22;
    if ( v22 >= 0 )
    {
      v23 = ComputeHashFromString(&v26, v32);
      v17 = v23;
      if ( v23 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
        v17 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          417LL,
          (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        416LL,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      395LL,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)TimeStampString);
  }
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
  return v17;
}
