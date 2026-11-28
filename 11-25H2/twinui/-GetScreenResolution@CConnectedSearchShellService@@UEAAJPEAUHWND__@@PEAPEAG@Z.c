/*
 * XREFs of ?GetScreenResolution@CConnectedSearchShellService@@UEAAJPEAUHWND__@@PEAPEAG@Z @ 0x180185410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetScreenResolution(
        CConnectedSearchShellService *this,
        HWND a2,
        unsigned __int16 **a3)
{
  int v6; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, HWND, GUID *, GUID *, __int64 *); // rbx
  __int64 *v9; // rax
  int v10; // ebx
  unsigned __int16 *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+54h] [rbp-1Ch]
  int v19; // [rsp+58h] [rbp-18h]
  int SystemMetrics; // [rsp+5Ch] [rbp-14h]

  *a3 = 0LL;
  v17 = 0;
  v18 = 0;
  SystemMetrics = GetSystemMetrics(1);
  v6 = GetSystemMetrics(0);
  v19 = v6;
  if ( !a2 )
    goto LABEL_7;
  v7 = *((_QWORD *)this + 58);
  if ( !v7 )
    goto LABEL_7;
  v13 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 88LL);
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v13);
  v10 = v8(v7, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v9);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 72LL))(v13, &v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  if ( v10 >= 0 )
  {
    v6 = v19;
LABEL_7:
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&v14,
            L"%d,%d",
            (unsigned int)(SystemMetrics - v18),
            (unsigned int)(v6 - v17));
    if ( v10 >= 0 )
    {
      v11 = v14;
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      *a3 = v11;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  return (unsigned int)v10;
}
