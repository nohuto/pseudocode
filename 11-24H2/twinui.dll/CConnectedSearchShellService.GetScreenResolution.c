/*
 * XREFs of ?GetScreenResolution@CConnectedSearchShellService@@UEAAJPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned __int16 *Reserved1; // rax
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER v14; // [rsp+38h] [rbp-38h] BYREF
  int v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]
  int SystemMetrics; // [rsp+5Ch] [rbp-14h]

  *a3 = 0LL;
  v15 = 0;
  v16 = 0;
  SystemMetrics = GetSystemMetrics(1);
  v6 = GetSystemMetrics(0);
  v17 = v6;
  if ( !a2 )
  {
    goto LABEL_7;
  }
  v7 = *((_QWORD *)this + 58);
  if ( !v7 )
  {
    goto LABEL_7;
  }
  v13 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 88LL);
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v13);
  v10 = v8(v7, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v9);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 72LL))(v13, &v15);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  if ( v10 >= 0 )
  {
    v6 = v17;
LABEL_7:
    memset(&v14, 0, sizeof(v14));
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v14,
            L"%d,%d",
            (unsigned int)(SystemMetrics - v16),
            (unsigned int)(v6 - v15));
    if ( v10 >= 0 )
    {
      Reserved1 = (unsigned __int16 *)v14.Reserved.Reserved1;
      memset(&v14, 0, sizeof(v14));
      *a3 = Reserved1;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  return (unsigned int)v10;
}
