/*
 * XREFs of ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z
 *     ?DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??0CDesktopVisibilityChangeHelper@@QEAA@PEAUIDesktopVisibilityChangesNotification@@@Z
 *     ??0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_MODE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCDesktopVisibilityChangeSource@CImmersiveMode@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCDesktopVisibilityChangeSource@CImmersiveMode@@@@@@QEAAJ_K0@Z
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_ddddd
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveMode::_RegisterDesktopVisibilitySource(CImmersiveMode *this, struct IUnknown *a2)
{
  int v4; // edi
  unsigned __int64 i; // rbx
  CDesktopVisibilityChangeHelper *v6; // rax
  CDesktopVisibilityChangeHelper *v7; // rax
  CDesktopVisibilityChangeHelper *v8; // rbx
  void *v9; // rax
  HWND *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  HWND **v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  void *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-60h]
  __int64 v20; // [rsp+28h] [rbp-58h]
  int v21; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+44h] [rbp-3Ch] BYREF
  void *ppvOut; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v25[2]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_PerMonitorDesktopVisibilityService,
         &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
         &ppvOut);
  if ( v4 >= 0 )
  {
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    for ( i = 0LL; i < *((_QWORD *)this + 53); ++i )
    {
      if ( (unsigned int)SHIsSameObject(**(struct IUnknown ***)(*((_QWORD *)this + 52) + 8 * i), a2) )
      {
        v4 = -2147467260;
      }
    }
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v4 >= 0 )
    {
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v24 = 0LL;
      v6 = (CDesktopVisibilityChangeHelper *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6 )
      {
        v7 = CDesktopVisibilityChangeHelper::CDesktopVisibilityChangeHelper(v6, (CImmersiveMode *)((char *)this + 152));
        v8 = v7;
        if ( v7 )
        {
          v4 = (**(__int64 (__fastcall ***)(CDesktopVisibilityChangeHelper *, GUID *, __int64 *))v7)(
                 v7,
                 &GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84,
                 &v24);
LABEL_12:
          if ( v8 )
          {
            (*(void (__fastcall **)(CDesktopVisibilityChangeHelper *))(*(_QWORD *)v8 + 16LL))(v8);
          }
          if ( v4 >= 0 )
          {
            v22 = 0;
            v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(*(_QWORD *)ppvOut + 32LL))(
                   ppvOut,
                   1LL,
                   v24,
                   &v22);
            if ( v4 < 0 )
            {
              goto LABEL_36;
            }
            v21 = 0;
            v4 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL, &v21);
            if ( v4 < 0 )
            {
              goto LABEL_36;
            }
            AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
            v9 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
            v25[0] = v9;
            v10 = v9
                ? (HWND *)CImmersiveMode::CDesktopVisibilityChangeSource::CDesktopVisibilityChangeSource(
                            (__int64)v9,
                            a2,
                            v22,
                            v21 != 0,
                            *((struct IUnknown **)this + 46),
                            *((_DWORD *)this + 80))
                : 0LL;
            if ( v10 )
            {
              v4 = 0;
              v11 = *((_QWORD *)this + 53);
              if ( v11 != *((_QWORD *)this + 55)
                || (v4 = CTSimpleArray<CImmersiveMode::CDesktopVisibilityChangeSource *,4294967294,CTPolicyLocalMem<CImmersiveMode::CDesktopVisibilityChangeSource *>,CSimpleArrayStandardCompareHelper<CImmersiveMode::CDesktopVisibilityChangeSource *>,CSimpleArrayStandardMergeHelper<CImmersiveMode::CDesktopVisibilityChangeSource *>>::_EnsureCapacity(
                           (__int64)this + 416,
                           v11 + 1),
                    v4 >= 0) )
              {
                v12 = *((_QWORD *)this + 53);
                *((_QWORD *)this + 53) = v12 + 1;
                v13 = (HWND **)(*((_QWORD *)this + 52) + 8 * v12);
                if ( v13 )
                {
                  *v13 = v10;
                }
              }
            }
            else
            {
              v4 = -2147024882;
            }
            ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
            if ( v4 >= 0 )
            {
              v10 = 0LL;
              v25[1] = 0LL;
              CImmersiveMode::_HandleDesktopVisibilityChange(this, a2, v21 != 0, 1);
              if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0 )
              {
                LODWORD(v25[0]) = 0;
                v26 = 0LL;
                if ( ((int (__fastcall *)(struct IUnknown *, __int128 *))a2->lpVtbl[3].QueryInterface)(a2, &v26) >= 0
                  && ((int (__fastcall *)(struct IUnknown *, _QWORD *))a2->lpVtbl[1].QueryInterface)(a2, v25) >= 0
                  && (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
                  && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
                {
                  LODWORD(v20) = DWORD2(v26);
                  LODWORD(v19) = DWORD1(v26);
                  WPP_SF_ddddd(
                    *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
                    v14,
                    v15,
                    v26,
                    v19,
                    v20,
                    HIDWORD(v26),
                    LODWORD(v25[0]));
                }
              }
            }
            if ( v10 )
            {
              CImmersiveMode::CDesktopVisibilityChangeSource::`scalar deleting destructor'(v10);
            }
            if ( v4 < 0 )
            {
LABEL_36:
              if ( v22 )
              {
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
              }
            }
          }
          v16 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          goto LABEL_40;
        }
      }
      else
      {
        v8 = 0LL;
      }
      v4 = -2147024882;
      goto LABEL_12;
    }
  }
LABEL_40:
  v17 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v4;
}
