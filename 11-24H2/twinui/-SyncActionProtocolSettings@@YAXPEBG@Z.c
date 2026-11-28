/*
 * XREFs of ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18012B1FC
 * Callers:
 *     ?SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z @ 0x180124050 (-SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x180128B18 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180129034 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x180129D0C (_anonymous_namespace_--GetDefaultAppId.c)
 *     ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x18012A694 (-ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     SetDefaultAssociation @ 0x18036FF10 (SetDefaultAssociation.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18037A95C (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall SyncActionProtocolSettings(LPCWCH lpString2)
{
  GUID **v2; // rbx
  LPCWCH *i; // rdi
  GUID *v4; // rdx
  int DefaultAppId; // eax
  const unsigned __int16 *v6; // rdx
  unsigned __int16 **v7; // r9
  unsigned __int16 **v8; // r8
  int v9; // eax
  WCHAR *v10; // rdi
  unsigned __int16 *v11; // rbx
  unsigned __int16 **v12; // r9
  int v13; // eax
  unsigned __int16 **v14; // r8
  unsigned __int16 *v15; // rbx
  unsigned __int16 **v16; // r9
  HKEY v17; // rcx
  int v18; // eax
  unsigned __int16 *v19; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+38h] [rbp-41h]
  __int64 v21; // [rsp+40h] [rbp-39h]
  LPCWCH lpString2a; // [rsp+48h] [rbp-31h] BYREF
  __int64 v23; // [rsp+50h] [rbp-29h]
  __int64 v24; // [rsp+58h] [rbp-21h]
  LPCWCH lpString1; // [rsp+60h] [rbp-19h] BYREF
  __int64 v26; // [rsp+68h] [rbp-11h]
  __int64 v27; // [rsp+70h] [rbp-9h]
  unsigned __int16 *v28; // [rsp+78h] [rbp-1h] BYREF
  __int64 v29; // [rsp+80h] [rbp+7h]
  __int64 v30; // [rsp+88h] [rbp+Fh]
  unsigned __int16 *v31; // [rsp+90h] [rbp+17h] BYREF
  __int64 v32; // [rsp+98h] [rbp+1Fh]
  __int64 v33; // [rsp+A0h] [rbp+27h]
  void *ppv; // [rsp+E8h] [rbp+6Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv) >= 0 )
  {
    lpString1 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v26 = -1LL;
    v27 = -1LL;
    if ( (int)anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)lpString2, &lpString1) >= 0 )
    {
      v2 = (GUID **)off_1804036F0;
      for ( i = (LPCWCH *)off_1804036F0; i != (LPCWCH *)&`CRunnableTask::QueryInterface'::`2'::qit; ++i )
      {
        if ( CompareStringOrdinal(*i, -1, lpString2, -1, 1) == 2 )
        {
          do
          {
            lpString2a = 0LL;
            v23 = 0LL;
            v24 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
            v4 = *v2;
            v23 = -1LL;
            v24 = -1LL;
            DefaultAppId = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)v4, &lpString2a);
            if ( DefaultAppId == -2147023741
              || DefaultAppId >= 0 && CompareStringOrdinal(lpString1, -1, lpString2a, -1, 0) != 2 )
            {
              v19 = 0LL;
              v20 = 0LL;
              v21 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
              v6 = (const unsigned __int16 *)*v2;
              v20 = -1LL;
              v21 = -1LL;
              if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                          (ImmersiveAssociationHelpers *)lpString1,
                          v6,
                          (void **)&v19,
                          v7) >= 0 )
                SetDefaultAssociation(v19);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
            ++v2;
          }
          while ( v2 != &`CRunnableTask::QueryInterface'::`2'::qit );
          goto LABEL_33;
        }
      }
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      v32 = -1LL;
      v33 = -1LL;
      v9 = Windows::ApplicationModel::Actions::ActionToProtocolMapping(lpString2, (unsigned __int16 *)&v31, v8);
      v10 = (WCHAR *)lpString1;
      if ( v9 >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v11 = v31;
        v20 = -1LL;
        v21 = -1LL;
        if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                    (ImmersiveAssociationHelpers *)v10,
                    v31,
                    (void **)&v19,
                    v12) >= 0 )
        {
          lpString2a = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          v23 = -1LL;
          v24 = -1LL;
          v13 = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)v11, &lpString2a);
          if ( v13 == -2147023741 || v13 >= 0 && CompareStringOrdinal(v10, -1, lpString2a, -1, 0) != 2 )
            SetDefaultAssociation(v19);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      if ( (int)Windows::ApplicationModel::Actions::ProtocolToActionMapping(lpString2, (unsigned __int16 *)&v28, v14) >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v15 = v28;
        v20 = -1LL;
        v21 = -1LL;
        if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                    (ImmersiveAssociationHelpers *)v10,
                    v28,
                    (void **)&v19,
                    v16) < 0 )
        {
          ClearUserChoice(v17, v15);
        }
        else
        {
          lpString2a = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          v23 = -1LL;
          v24 = -1LL;
          v18 = anonymous_namespace_::GetDefaultAppId((__int64 *)ppv, (__int64)v15, &lpString2a);
          if ( v18 == -2147023741 || v18 >= 0 && CompareStringOrdinal(v10, -1, lpString2a, -1, 0) != 2 )
            SetDefaultAssociation(v19);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    }
LABEL_33:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
}
