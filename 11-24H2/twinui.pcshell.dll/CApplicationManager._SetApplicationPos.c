/*
 * XREFs of ?_SetApplicationPos@CApplicationManager@@AEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAXW4APPLICATION_VIEW_CLOAK_TYPE@@@Z
 * Callers:
 *     ?SetApplicationPos@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAX@Z
 *     ?SetApplicationPosSafe@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@W4SET_IMM_APP_POS@@PEAPEAX@Z
 *     ?SetCloak@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@HW4APPLICATION_VIEW_CLOAK_TYPE@@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplicationManager::_SetApplicationPos(
        CApplicationManager *a1,
        void *a2,
        __int128 *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  signed int First; // ebx
  CIAMGlobals *v11; // rcx
  int v12; // edi
  IUnknown *v13; // r14
  int v14; // edx
  ULONG (__cdecl *Release)(IUnknown *); // rax
  int v16; // eax
  void *v17; // rcx
  IUnknown *v18; // rcx
  bool IsCalledOnIAMThread; // al
  unsigned int v21; // eax
  struct ISyncIAMEventHandler *v22; // [rsp+60h] [rbp-10h] BYREF
  void *ppv; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  IUnknown *punk; // [rsp+A8h] [rbp+38h] BYREF

  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  ppv = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppv);
  First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>(
            (__int64)a1,
            (__int64 (__fastcall ****)(__int64, int *, __int64 *))&ppv,
            &punk,
            0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppv);
  if ( First < 0 )
  {
    goto LABEL_12;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  First = IUnknown_GetSite(punk, &GUID_91b0050a_78af_434e_ae0c_89943ac0ffee, &ppv);
  if ( First >= 0 )
  {
    v12 = 0;
    if ( (a4 & 0x30) == 0 )
    {
      goto LABEL_4;
    }
    IsCalledOnIAMThread = CIAMGlobals::IsCalledOnIAMThread(v11);
    First = !IsCalledOnIAMThread ? 0x8001010E : 0;
    if ( IsCalledOnIAMThread )
    {
      if ( (((a4 & 0x30) - 1LL) & a4 & 0x30) == 0 )
      {
        v21 = a4 & 0x10;
        a4 &= 0xFFFFFFCF;
        v12 = v21 != 0 ? 1 : 8;
LABEL_4:
        v13 = punk;
        v14 = *((_DWORD *)a1 + 240);
        Release = punk->lpVtbl[10].Release;
        if ( (char *)Release == (char *)CImmersiveApp::SetViewPosition )
        {
          v16 = CImmersiveApp::SetViewPosition((__int64)punk, 0LL, a3, 0LL, a4, v14, a5, 0LL, a6, v12);
        }
        else
        {
          v16 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int128 *, _QWORD, unsigned int, int, __int64, _QWORD, unsigned int))Release)(
                  punk,
                  0LL,
                  a3,
                  0LL,
                  a4,
                  v14,
                  a5,
                  0LL,
                  a6);
        }
        First = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4247LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
            (const char *)(unsigned int)v16);
        }
        else
        {
          if ( v12 && (((__int64 (__fastcall *)(IUnknown *))v13->lpVtbl[11].Release)(v13) & 2) != 0 )
          {
            v22 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(a1, &v22) >= 0 )
            {
              (*(void (__fastcall **)(struct ISyncIAMEventHandler *, _QWORD, unsigned __int64, void *, int, int, int))(*(_QWORD *)v22 + 24LL))(
                v22,
                0LL,
                ((unsigned __int64)a1 + 248) & -(__int64)(a1 != 0LL),
                a2,
                v12,
                5,
                1);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          }
          First = 0;
        }
        goto LABEL_10;
      }
      First = -2147024809;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4197LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)First);
    }
  }
LABEL_10:
  v17 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_12:
  v18 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)First;
}
