/*
 * XREFs of ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z
 * Callers:
 *     ??$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z
 *     ?ValidateHash@@YAJPEAUIQuerySource@@KPEBG11PEAPEAGPEA_N@Z
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC
 *     QueryUserAssocAndVerifyHash
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall HashAssociation(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct _SYSTEMTIME *a4,
        unsigned __int16 **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  pv = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v15 = 0LL;
  *a5 = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&pv,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&pv, (__int64)a1);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              &pv,
              (__int64)a3);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v10 = ConcatenateFileTime(a4, &pv);
        v9 = v10;
        if ( v10 >= 0 )
        {
          v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  &pv,
                  (__int64)L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}");
          v9 = v10;
          if ( v10 >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pv);
            CharLowerBuffW((LPWSTR)pv, cchLength[0]);
            v10 = ComputeHashFromString(&pv, (char **)a5);
            v9 = v10;
            if ( v10 >= 0 )
            {
LABEL_15:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
              return v9;
            }
            v11 = 216LL;
          }
          else
          {
            v11 = 213LL;
          }
        }
        else
        {
          v11 = 212LL;
        }
      }
      else
      {
        v11 = 211LL;
      }
    }
    else
    {
      v11 = 210LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    209LL,
    (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)v8);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return v9;
}
