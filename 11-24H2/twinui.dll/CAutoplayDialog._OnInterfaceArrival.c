/*
 * XREFs of ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z
 * Callees:
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_S
 */

__int64 __fastcall CAutoplayDialog::_OnInterfaceArrival(CAutoplayDialog *this, const unsigned __int16 *a2)
{
  void *v4; // rdi
  int (__fastcall *v5)(LPVOID, struct IAutoplayHandlerList **); // rbx
  LPVOID v6; // rcx
  unsigned int i; // r14d
  struct IAutoplayHandlerList *v8; // rbx
  int (__fastcall *v9)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **); // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-8h] BYREF
  int v17; // [rsp+70h] [rbp+30h] BYREF
  struct IAutoplayHandlerList *v18; // [rsp+80h] [rbp+40h] BYREF
  struct IAutoplayHandler *v19; // [rsp+88h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control[1].Logger, 0x18u, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids, a2);
  }
  if ( !*((_QWORD *)this + 55) )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_AutoplayDeviceHandler, 0LL, 3u, &GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, a2) >= 0 )
      {
        v18 = 0LL;
        if ( *((_DWORD *)this + 118) )
        {
          v4 = (void *)*((_QWORD *)this + 51);
          v5 = *(int (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)v4 + 136LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          v6 = v4;
        }
        else
        {
          v5 = *(int (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)ppv + 120LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          v6 = ppv;
        }
        if ( v5(v6, &v18) >= 0 )
        {
          v17 = 0;
          (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v18 + 24LL))(v18, &v17);
          if ( v17 )
          {
            if ( *((_QWORD *)this + 3) && !*((_DWORD *)this + 118) )
            {
              CAutoplayDialog::_TryAddRecommendedFromList(this, v18);
            }
            (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v18 + 24LL))(v18, &v17);
            for ( i = 0; (int)i < v17; ++i )
            {
              v8 = v18;
              v19 = 0LL;
              v9 = *(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **))(*(_QWORD *)v18 + 32LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
              if ( v9(v8, i, &v19) >= 0 )
              {
                psz1 = 0LL;
                if ( (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)v19 + 32LL))(v19, &psz1) >= 0 )
                {
                  v10 = StrCmpW(psz1, L"MSTakeNoAction");
                  CAutoPlayHandlerChooser::AddHandler(
                    (__int64)this,
                    v19,
                    *((_DWORD *)this + 118) != 0 ? 2 : 4,
                    v10 == 0);
                  CoTaskMemFree((LPVOID)psz1);
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
            }
            CAutoPlayHandlerChooser::ShowBanner(this, 1);
            CAutoplayDialog::_TryShowUI(this, v11, v12, v13);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return 1LL;
}
