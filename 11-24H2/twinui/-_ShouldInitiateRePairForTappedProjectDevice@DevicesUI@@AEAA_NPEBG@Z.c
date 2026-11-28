/*
 * XREFs of ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x1803B1340
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1803B0D0C (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall DevicesUI::_ShouldInitiateRePairForTappedProjectDevice(DevicesUI *this, const WCHAR *a2)
{
  __int64 v2; // r14
  char v3; // di
  int (__fastcall *v6)(__int64, LPCWCH *, __int64 *); // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  int v10; // r9d
  LPCWCH lpString1; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]
  int v18; // [rsp+90h] [rbp+30h] BYREF
  int v19; // [rsp+A0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 94);
  v3 = 0;
  if ( v2 )
  {
    lpString1 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v6 = *(int (__fastcall **)(__int64, LPCWCH *, __int64 *))(*(_QWORD *)v2 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v13 = -1LL;
    v14 = -1LL;
    if ( v6(v2, &lpString1, &v15) >= 0 )
    {
      v7 = *((_QWORD *)this + 94);
      v18 = 0;
      v19 = 0;
      if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v7 + 64LL))(v7, &v18, &v19) >= 0 )
      {
        LODWORD(v8) = v13;
        v9 = &pszDefault;
        v10 = -(a2 != 0LL);
        if ( !a2 )
          a2 = &pszDefault;
        if ( v13 == -1 )
        {
          if ( lpString1 )
          {
            v8 = -1LL;
            do
              ++v8;
            while ( lpString1[v8] );
          }
          else
          {
            LODWORD(v8) = 0;
          }
        }
        if ( lpString1 )
          v9 = lpString1;
        if ( CompareStringOrdinal(v9, v8, a2, v10, 1) == 2
          && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 48LL))(*((_QWORD *)this + 94)) == 6
          && v18 == 5 )
        {
          v3 = 1;
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v15);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return v3;
}
