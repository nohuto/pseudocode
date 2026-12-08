/*
 * XREFs of ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CAJPEBGPEAKPEAPEAG2@Z
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
        CConnectedSearchTransport::CConnectedEndpoint *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const WCHAR *v6; // rsi
  int UrlParts; // edi
  _WORD *v8; // rax
  int v9; // eax
  __int64 v10; // r9
  const wchar_t *v11; // r8
  unsigned __int16 *v13; // [rsp+30h] [rbp-89h] BYREF
  __int64 v14; // [rsp+38h] [rbp-81h]
  __int64 v15; // [rsp+40h] [rbp-79h]
  HSTRING_HEADER v16; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int16 *v17; // [rsp+60h] [rbp-59h] BYREF
  __int64 v18; // [rsp+68h] [rbp-51h]
  __int64 v19; // [rsp+70h] [rbp-49h]
  const WCHAR *v20; // [rsp+78h] [rbp-41h] BYREF
  __int64 v21; // [rsp+80h] [rbp-39h]
  __int64 v22; // [rsp+88h] [rbp-31h]
  unsigned __int16 *v23; // [rsp+90h] [rbp-29h] BYREF
  __int64 v24; // [rsp+98h] [rbp-21h]
  __int64 v25; // [rsp+A0h] [rbp-19h]
  unsigned __int16 *v26; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-9h]
  __int64 v28; // [rsp+B8h] [rbp-1h]
  LPVOID v29[10]; // [rsp+C0h] [rbp+7h] BYREF
  RTL_SRWLOCK *v30; // [rsp+120h] [rbp+67h] BYREF
  unsigned int v31; // [rsp+130h] [rbp+77h] BYREF

  *a3 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = 0LL;
  UrlParts = -2147023728;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v30, (RTL_SRWLOCK *)this + 4);
  v8 = (_WORD *)*((_QWORD *)this + 17);
  if ( v8 && *v8 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (RTL_SRWLOCK *)this + 17,
           &v20);
    v6 = v20;
    UrlParts = v9;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v30);
  if ( UrlParts >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    LODWORD(v30) = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(a2, (unsigned int *)&v30, &v13, &v26);
    if ( UrlParts >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v31 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(v6, &v31, &v17, &v23);
      if ( UrlParts >= 0 )
      {
        memset(v29, 0, 24);
        UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v29,
                     (__int64)a2,
                     0xFFFFFFFFFFFFFFFFuLL);
        if ( UrlParts >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v13);
          v11 = L"http://";
          memset(&v16, 0, sizeof(v16));
          if ( v31 != 2 )
          {
            v11 = L"https://";
          }
          UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       &v16,
                       L"%s%s%s",
                       v11,
                       v17,
                       (char *)v29[0] + 2 * v10 + 2 * v14);
          if ( UrlParts >= 0 )
          {
            *a3 = (unsigned __int16 *)v16.Reserved.Reserved1;
            memset(&v16, 0, sizeof(v16));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)UrlParts;
}
