/*
 * XREFs of ?IImmersiveApplication_GetNormalDisplayNameWithSubtitle@@YAJPEAUIImmersiveApplication@@PEBGPEAPEAG@Z
 * Callers:
 *     _lambda_e7bc64b627cbb54866febc88068197a7_::operator()
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?GetDisplayName@CImmersiveApp@@UEAAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Mirror_IsThreadRTL
 */

__int64 __fastcall IImmersiveApplication_GetNormalDisplayNameWithSubtitle(
        struct IImmersiveApplication *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // rax
  __int64 (__fastcall *v6)(CImmersiveApp *, unsigned __int16 **); // rax
  int DisplayName; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rcx
  int v13; // eax
  unsigned __int16 *v14; // rbx
  int IsThreadRTL; // eax
  wchar_t *v16; // rdx
  int v17; // eax
  unsigned __int16 *v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h]
  __int64 v20; // [rsp+30h] [rbp-20h]
  LPVOID pv[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a3 = 0LL;
  v4 = *(_QWORD *)a1;
  v19 = -1LL;
  v20 = -1LL;
  v18 = 0LL;
  v6 = *(__int64 (__fastcall **)(CImmersiveApp *, unsigned __int16 **))(v4 + 376);
  if ( v6 == CImmersiveApp::GetDisplayName )
  {
    DisplayName = CImmersiveApp::GetDisplayName(a1, &v18);
  }
  else
  {
    DisplayName = v6(a1, &v18);
  }
  v8 = DisplayName;
  if ( DisplayName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      78LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\displaynamehelpers.cpp",
      (const char *)(unsigned int)DisplayName);
    goto LABEL_19;
  }
  if ( a2 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a2[v9] );
    if ( v9 )
    {
      memset(pv, 0, sizeof(pv));
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              pv,
              (__int64)a2,
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v13;
      if ( v13 >= 0 )
      {
        v14 = v18;
        IsThreadRTL = Mirror_IsThreadRTL();
        v16 = asc_1807F8F60;
        if ( !IsThreadRTL )
        {
          v16 = asc_1807F8F50;
        }
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                pv,
                v16,
                v14);
        v8 = v17;
        if ( v17 >= 0 )
        {
          v10 = (unsigned __int16 *)pv[0];
          v11 = v18;
          goto LABEL_9;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          84LL,
          (__int64)"shell\\lib\\immersiveapphelpers\\displaynamehelpers.cpp",
          (const char *)(unsigned int)v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        return v8;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        83LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\displaynamehelpers.cpp",
        (const char *)(unsigned int)v13);
      if ( pv[0] )
      {
        CoTaskMemFree(pv[0]);
      }
LABEL_19:
      if ( v18 )
      {
        CoTaskMemFree(v18);
      }
      return v8;
    }
  }
  v10 = v18;
  v11 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
LABEL_9:
  *a3 = v10;
  if ( v11 )
  {
    CoTaskMemFree(v11);
  }
  return 0LL;
}
