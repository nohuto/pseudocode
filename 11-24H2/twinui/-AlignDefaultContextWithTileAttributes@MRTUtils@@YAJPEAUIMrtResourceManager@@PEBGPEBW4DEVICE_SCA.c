/*
 * XREFs of ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1803AA05C
 * Callers:
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1802EC8D4 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1803AA338 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF30.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D520 (McTemplateU0z_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180166300 (McTemplateU0zq_EventWriteTransfer.c)
 *     s_SetResourceContext @ 0x1803AA51C (s_SetResourceContext.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MRTUtils::AlignDefaultContextWithTileAttributes(
        MRTUtils *this,
        const wchar_t *a2,
        const unsigned __int16 *a3,
        const enum DEVICE_SCALE_FACTOR *a4,
        const enum TILE_DUI_TEMPLATE *a5)
{
  int v5; // r15d
  int v6; // r12d
  int v9; // r14d
  __int64 (__fastcall *v10)(MRTUtils *, GUID *, __int64 *); // rbx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, _WORD **); // rdi
  _WORD *v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  _QWORD v19[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+90h] [rbp+30h] BYREF

  v5 = (int)a4;
  v6 = (int)a3;
  v20 = 0LL;
  memset(v19, 0, sizeof(v19));
  v9 = (int)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&CreateMRTResourceContext_Start,
      a2);
  v10 = *(__int64 (__fastcall **)(MRTUtils *, GUID *, __int64 *))(*(_QWORD *)this + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  v12 = v10(this, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, &v20);
  if ( v12 >= 0 )
  {
    if ( a2 )
    {
      v13 = v20;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v14 = *(int (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v20 + 24LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      if ( v14(v13, &v16) >= 0
        && v16
        && *v16
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)v19,
                  L"%s;%s",
                  a2) >= 0 )
      {
        v9 = v19[0];
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    }
    v12 = s_SetResourceContext(v20, v9, v6, v5, (__int64)a5);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq_EventWriteTransfer(v11, &CreateMRTResourceContext_Stop, a2, v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return (unsigned int)v12;
}
