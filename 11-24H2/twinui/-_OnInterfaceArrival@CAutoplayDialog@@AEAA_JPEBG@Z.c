/*
 * XREFs of ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180171BB8
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x180171220 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800B7F80 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x180169F40 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x18016B370 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801729F0 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     WPP_SF_S @ 0x1801733E4 (WPP_SF_S.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_OnInterfaceArrival(CAutoplayDialog *this, const unsigned __int16 *a2)
{
  void *v4; // rdi
  int (__fastcall *v5)(LPVOID, struct IAutoplayHandlerList **); // rbx
  LPVOID v6; // rcx
  unsigned int i; // r14d
  struct IAutoplayHandlerList *v8; // rbx
  int (__fastcall *v9)(struct IAutoplayHandlerList *, _QWORD, __int64 **); // rdi
  int v10; // eax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-8h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF
  struct IAutoplayHandlerList *v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 *v16; // [rsp+88h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 24LL, &WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  if ( !*((_QWORD *)this + 55) )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_AutoplayDeviceHandler, 0LL, 3u, &GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, a2) >= 0 )
      {
        v15 = 0LL;
        if ( *((_DWORD *)this + 118) )
        {
          v4 = (void *)*((_QWORD *)this + 51);
          v5 = *(int (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)v4 + 136LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
          v6 = v4;
        }
        else
        {
          v5 = *(int (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)ppv + 120LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
          v6 = ppv;
        }
        if ( v5(v6, &v15) >= 0 )
        {
          v14 = 0;
          (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
          if ( v14 )
          {
            if ( *((_QWORD *)this + 3) && !*((_DWORD *)this + 118) )
              CAutoplayDialog::_TryAddRecommendedFromList(this, v15);
            (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
            for ( i = 0; (int)i < v14; ++i )
            {
              v8 = v15;
              v16 = 0LL;
              v9 = *(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, __int64 **))(*(_QWORD *)v15 + 32LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
              if ( v9(v8, i, &v16) >= 0 )
              {
                psz1 = 0LL;
                if ( (*(int (__fastcall **)(__int64 *, PCWSTR *))(*v16 + 32))(v16, &psz1) >= 0 )
                {
                  v10 = StrCmpW(psz1, L"MSTakeNoAction");
                  CAutoPlayHandlerChooser::AddHandler(this, v16, *((_DWORD *)this + 118) != 0 ? 2 : 4, v10 == 0);
                  CoTaskMemFree((LPVOID)psz1);
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
            }
            CAutoPlayHandlerChooser::ShowBanner(this, 1);
            CAutoplayDialog::_TryShowUI(this);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return 1LL;
}
