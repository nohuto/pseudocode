/*
 * XREFs of ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18022A7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconicRepresentationLoader::OnAppRemovedFromBackstack(__int64 a1, __int64 *a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rax
  int (__fastcall *v5)(__int64 *, __int64, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  unsigned int i; // esi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, GUID *, __int64 *); // rdi
  unsigned int v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  HWND hwnd; // [rsp+48h] [rbp-8h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+78h] [rbp+28h] BYREF

  ProductType = 0;
  if ( RtlGetNtProductType(&ProductType) && ProductType == NtProductWinNt )
  {
    v3 = MEMORY[0x7FFE0310];
    if ( !MEMORY[0x7FFE0310] )
      v3 = MEMORY[0x7FFE02E8];
    if ( v3 <= 0x83400 )
    {
      v4 = *a2;
      v13 = 0LL;
      v5 = *(int (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v4 + 24);
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v13);
      if ( v5(a2, 1LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v6) >= 0 )
      {
        v11 = 0;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v11) >= 0 )
        {
          for ( i = 0; i < v11; ++i )
          {
            v8 = v13;
            v12 = 0LL;
            v9 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
            if ( v9(v8, i, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v12) >= 0 )
            {
              hwnd = 0LL;
              if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v12 + 32LL))(v12, &hwnd) >= 0 )
              {
                ProductType = NtProductWinNt;
                DwmSetWindowAttribute(hwnd, 7u, &ProductType, 4u);
                ProductType = 0;
                DwmSetWindowAttribute(hwnd, 7u, &ProductType, 4u);
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    }
  }
  return 0LL;
}
