/*
 * XREFs of ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180368D40
 * Callers:
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369720 (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036A600 (WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800203A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x1803663FC (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z @ 0x1803666A8 (-Compress@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180368694 (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ?GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180368B50 (-GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z.c)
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
  char v17; // dl
  wchar_t *v18; // r8
  const char *v19; // r9
  unsigned int v20; // ebx
  const unsigned __int16 *v21; // rbx
  __int64 v22; // rax
  unsigned __int64 v23; // rsi
  __int64 v24; // rax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  int v29[2]; // [rsp+20h] [rbp-91h] BYREF
  unsigned __int16 *v30; // [rsp+28h] [rbp-89h] BYREF
  __int64 v31; // [rsp+30h] [rbp-81h]
  __int64 v32; // [rsp+38h] [rbp-79h]
  unsigned __int16 *v33; // [rsp+40h] [rbp-71h] BYREF
  __int64 v34; // [rsp+48h] [rbp-69h]
  __int64 v35; // [rsp+50h] [rbp-61h]
  _QWORD *v36; // [rsp+58h] [rbp-59h]
  const unsigned __int16 *v37[2]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD v38[6]; // [rsp+70h] [rbp-41h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]

  v8 = -1LL;
  v36 = a7;
  v11 = &off_180404AE0 + 2 * (unsigned int)(a1 - 1);
  if ( !*((_DWORD *)v11 + 2) )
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
    v14 = (unsigned int)a2[v13 - 1] % *((_DWORD *)v11 + 2);
  }
  else
  {
LABEL_9:
    v14 = 0;
  }
  v15 = (__int64)*v11 + 32 * v14;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  v34 = -1LL;
  v35 = -1LL;
  TimeStampString = GetTimeStampString(a6, &v33);
  v20 = TimeStampString;
  if ( TimeStampString >= 0 )
  {
    v38[1] = a3;
    v38[3] = v33;
    v21 = 0LL;
    v22 = *(_QWORD *)(v15 + 24);
    v38[5] = a2;
    v23 = 0LL;
    v38[4] = v22;
    *(_QWORD *)v29 = 0LL;
    v38[0] = a4;
    v38[2] = a5;
    while ( v23 < 6 )
    {
      v24 = *(unsigned int *)(v15 + 4 * v23);
      v37[0] = v21;
      v37[1] = (const unsigned __int16 *)v38[v24];
      v25 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (void **)v29,
              v37,
              v18,
              v19);
      v20 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19B,
          (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v25);
LABEL_17:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v29);
        goto LABEL_26;
      }
      v21 = *(const unsigned __int16 **)v29;
      ++v23;
    }
    o((wchar_t)v21, v17, (__int16)v18, (_DWORD)v19, v29[0], *(long double *)&v30);
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    do
      ++v8;
    while ( v21[v8] );
    v26 = Compress(v21, v8, &v30);
    v20 = v26;
    if ( v26 >= 0 )
    {
      v26 = ComputeHashFromString((const void **)&v30, v36);
      v20 = v26;
      if ( v26 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v29);
        v20 = 0;
        goto LABEL_26;
      }
      v27 = 417LL;
    }
    else
    {
      v27 = 416LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18B,
    (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)TimeStampString);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  return v20;
}
