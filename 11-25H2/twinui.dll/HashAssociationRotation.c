/*
 * XREFs of ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z
 * Callers:
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z
 *     ?GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall HashAssociationRotation(
        int a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const struct _SYSTEMTIME *a6,
        unsigned __int16 **a7)
{
  unsigned __int64 v8; // rdi
  _UNKNOWN **v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // edx
  __int64 v15; // r14
  int TimeStampString; // eax
  wchar_t *v17; // r8
  const char *v18; // r9
  unsigned int v19; // ebx
  const unsigned __int16 *v20; // rbx
  __int64 v21; // rax
  unsigned __int64 v22; // rsi
  __int64 v23; // rax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  int v28[2]; // [rsp+20h] [rbp-91h] BYREF
  unsigned __int16 *v29; // [rsp+28h] [rbp-89h] BYREF
  __int64 v30; // [rsp+30h] [rbp-81h]
  __int64 v31; // [rsp+38h] [rbp-79h]
  unsigned __int16 *v32; // [rsp+40h] [rbp-71h] BYREF
  __int64 v33; // [rsp+48h] [rbp-69h]
  __int64 v34; // [rsp+50h] [rbp-61h]
  _QWORD *v35; // [rsp+58h] [rbp-59h]
  const unsigned __int16 *v36[2]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD v37[6]; // [rsp+70h] [rbp-41h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]

  v8 = -1LL;
  v35 = a7;
  v11 = &off_180404AE0 + 2 * (unsigned int)(a1 - 1);
  if ( !*((_DWORD *)v11 + 2) )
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
    v14 = (unsigned int)a2[v13 - 1] % *((_DWORD *)v11 + 2);
  }
  else
  {
LABEL_9:
    v14 = 0;
  }
  v15 = (__int64)*v11 + 32 * v14;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  v33 = -1LL;
  v34 = -1LL;
  TimeStampString = GetTimeStampString(a6, &v32);
  v19 = TimeStampString;
  if ( TimeStampString >= 0 )
  {
    v37[1] = a3;
    v37[3] = v32;
    v20 = 0LL;
    v21 = *(_QWORD *)(v15 + 24);
    v37[5] = a2;
    v22 = 0LL;
    v37[4] = v21;
    *(_QWORD *)v28 = 0LL;
    v37[0] = a4;
    v37[2] = a5;
    while ( v22 < 6 )
    {
      v23 = *(unsigned int *)(v15 + 4 * v22);
      v36[0] = v20;
      v36[1] = (const unsigned __int16 *)v37[v23];
      v24 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (void **)v28,
              v36,
              v17,
              v18);
      v19 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          411LL,
          (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v24);
LABEL_17:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v28);
        goto LABEL_26;
      }
      v20 = *(const unsigned __int16 **)v28;
      ++v22;
    }
    o((__int64)v20);
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    do
    {
      ++v8;
    }
    while ( v20[v8] );
    v25 = Compress(v20, v8, &v29);
    v19 = v25;
    if ( v25 >= 0 )
    {
      v25 = ComputeHashFromString(&v29, v35);
      v19 = v25;
      if ( v25 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v28);
        v19 = 0;
        goto LABEL_26;
      }
      v26 = 417LL;
    }
    else
    {
      v26 = 416LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v25);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    395LL,
    (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)TimeStampString);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  return v19;
}
