/*
 * XREFs of ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180251D00
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x180251A90 (-ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z.c)
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPEBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x180251AF0 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APP.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     WPP_SF_d @ 0x18016C998 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801733E4 (WPP_SF_S.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ @ 0x180181378 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveC.c)
 *     WPP_SF_SS @ 0x18025216C (WPP_SF_SS.c)
 *     WPP_SF_Sd @ 0x18025221C (WPP_SF_Sd.c)
 *     WPP_SF_Sdd @ 0x18025229C (WPP_SF_Sdd.c)
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802533E8 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x18038E9E4 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180390F14 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 *     ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180391F20 (-_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreen.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
        __int64 a1,
        HWND a2,
        const struct tagRECT *a3,
        const enum LSAM_DOCK_LOCATION *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        int a7)
{
  unsigned __int16 *v7; // r15
  unsigned int v9; // r12d
  int AppOrder; // ebx
  void *v11; // r8
  void *v12; // rdi
  unsigned __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // rcx
  int v16; // eax
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r12
  char RegisteredTypesForApp; // r14
  enum LOCK_SCREEN_APPLICATION_CAPABILITIES *v23; // [rsp+28h] [rbp-51h]
  int v24; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v25; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v26; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  __int64 v28; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v29; // [rsp+78h] [rbp-1h]
  __int64 v30; // [rsp+80h] [rbp+7h]
  __int64 v31; // [rsp+88h] [rbp+Fh]

  v7 = a5;
  v24 = 2;
  v26 = 2;
  v9 = 0;
  pv = 0LL;
  v25 = 0;
  AppOrder = CLockScreenApplicationFlyout::_s_ShowFlyout(
               a2,
               (const enum LSAF_FLYOUT_TYPE *)&v26,
               a3,
               a4,
               (const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *)&v24,
               a5,
               1,
               (enum LSAF_SELECTION_TYPE *)&v25,
               (unsigned __int16 **)&pv);
  if ( AppOrder >= 0 )
  {
    v24 = a7;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    if ( v25 )
    {
      switch ( v25 )
      {
        case 1u:
        case 2u:
          v12 = pv;
          AppOrder = -2147023673;
          goto LABEL_56;
        case 3u:
          v12 = pv;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, (_DWORD)v11, (_DWORD)pv, (__int64)a5);
          v16 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)&v28,
                  1uLL,
                  v11);
          v14 = v28;
          AppOrder = v16;
          if ( v16 >= 0 )
          {
            v13 = v29 + 1;
            v29 = v13;
            v17 = (_QWORD *)(v28 - 8 + 8 * v13);
            if ( v17 )
              *v17 = v12;
            if ( v24 == -1 && (GetRegisteredTypesForApp(v12) & 2) != 0 )
              AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(v18, 2LL, 0LL, v12, &v24);
            v12 = 0LL;
LABEL_31:
            if ( AppOrder >= 0 )
            {
LABEL_32:
              v25 = 0;
              if ( v13 )
              {
                v19 = 0LL;
                v20 = a1;
                do
                {
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                    WPP_SF_S(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0xCu,
                      (__int64)&WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
                      *(const wchar_t **)(v14 + 8 * v19));
                  LODWORD(v23) = -1;
                  (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, enum LOCK_SCREEN_APPLICATION_CAPABILITIES *, int))(*(_QWORD *)a1 + 32LL))(
                    a1,
                    1LL,
                    0LL,
                    *(_QWORD *)(v14 + 8 * v19),
                    v23,
                    1);
                  (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 32LL))(
                    a1,
                    2LL,
                    0LL,
                    *(_QWORD *)(v14 + 8 * v19),
                    -1,
                    1);
                  v19 = ++v25;
                }
                while ( v25 < v13 );
                v7 = a5;
              }
              else
              {
                v20 = a1;
              }
              RegisteredTypesForApp = GetRegisteredTypesForApp(v7);
              LODWORD(v23) = v24;
              AppOrder = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 *, enum LOCK_SCREEN_APPLICATION_CAPABILITIES *, _DWORD))(*(_QWORD *)v20 + 32LL))(
                           v20,
                           a6,
                           0LL,
                           v7,
                           v23,
                           0);
              if ( AppOrder < 0
                || (a6 == 1 || a6 == 16)
                && (RegisteredTypesForApp & 2) == 0
                && (AppOrder = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 *, int, _DWORD))(*(_QWORD *)v20 + 32LL))(
                                 v20,
                                 2LL,
                                 0LL,
                                 v7,
                                 -1,
                                 0),
                    AppOrder < 0) )
              {
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                  WPP_SF_Sdd(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    14,
                    (unsigned int)&WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
                    (_DWORD)v7,
                    v24,
                    AppOrder);
              }
              else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                WPP_SF_Sd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  13,
                  (unsigned int)&WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
                  (_DWORD)v7,
                  v24);
              }
              goto LABEL_56;
            }
          }
LABEL_19:
          if ( AppOrder != -2147023673 )
            goto LABEL_53;
LABEL_56:
          CoTaskMemFree(v12);
          CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(&v28);
          return (unsigned int)AppOrder;
        case 4u:
          v12 = pv;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, (_DWORD)v11, (_DWORD)pv, (__int64)a5);
          AppOrder = _GetRegisteredAppsForPackageForType(1LL, a1, v12, &v28);
          if ( AppOrder >= 0 )
            AppOrder = _GetRegisteredAppsForPackageForType(2LL, a1, v12, &v28);
          if ( AppOrder >= 0 )
          {
            v13 = v29;
            v14 = v28;
            while ( v24 == -1 )
            {
              if ( v9 >= v13 )
                goto LABEL_31;
              if ( (GetRegisteredTypesForApp(*(_QWORD *)(v14 + 8LL * v9)) & 2) != 0 )
                AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(
                             v15,
                             2LL,
                             0LL,
                             *(_QWORD *)(v14 + 8LL * v9),
                             &v24);
              ++v9;
              if ( AppOrder < 0 )
                goto LABEL_19;
            }
            goto LABEL_32;
          }
          goto LABEL_19;
      }
    }
    v12 = pv;
    AppOrder = -2147418113;
LABEL_53:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
        AppOrder);
    goto LABEL_56;
  }
  return (unsigned int)AppOrder;
}
