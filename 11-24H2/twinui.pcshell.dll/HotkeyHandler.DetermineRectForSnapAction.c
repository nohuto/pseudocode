/*
 * XREFs of ?DetermineRectForSnapAction@HotkeyHandler@@AEBA?AUCRect@Geometry@@PEAUISnappedWindow@@PEAUIImmersiveMonitor@@W4SnapAction@1@AEBU23@I@Z
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z
 *     ?GetRectForColumn@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SpanningLayoutRegion@1@AEBU23@IHKAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z
 *     ?GetRectForColumn@SnapLayoutHelpers@@YA?AUtagRECT@@JAEBUCRect@Geometry@@IK@Z
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@PEAUSMART_FILL_OUTPUT@1@@Z
 *     ?GetRectForRow@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SpanningLayoutRegion@1@AEBU23@IHKAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z
 *     ?GetRectForRow@SnapLayoutHelpers@@YA?AUtagRECT@@JAEBUCRect@Geometry@@IK@Z
 *     ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HotkeyHandler::DetermineRectForSnapAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        SnapRectHelpers *a4,
        int a5,
        const struct Geometry::CRect *a6,
        unsigned int a7)
{
  struct IImmersiveSettingsCache *v11; // rdx
  int RectForRegion; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  struct IImmersiveMonitor *v16; // rdx
  unsigned __int64 v17; // rdx
  struct tagRECT *RectForRow; // rax
  __m128i v19; // xmm0
  int v20; // eax
  int v21; // edx
  _DWORD *v22; // rax
  int v23; // eax
  struct IImmersiveMonitor *v24; // rdx
  int v25; // eax
  struct IImmersiveMonitor *v26; // rdx
  int v27; // eax
  struct IImmersiveMonitor *v28; // rdx
  unsigned __int64 v29; // rdx
  int v30; // eax
  int v31; // edx
  int v32; // eax
  struct IImmersiveMonitor *v33; // rdx
  int v34; // eax
  struct IImmersiveMonitor *v35; // rdx
  struct tagRECT *RectForColumn; // rax
  __m128i v37; // xmm0
  int v39; // [rsp+28h] [rbp-89h]
  _QWORD v40[4]; // [rsp+40h] [rbp-71h] BYREF
  int v41[4]; // [rsp+60h] [rbp-51h] BYREF
  int v42[4]; // [rsp+70h] [rbp-41h] BYREF
  __int128 v43; // [rsp+80h] [rbp-31h]
  __int128 v44; // [rsp+90h] [rbp-21h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]

  memset(v40, 0, sizeof(v40));
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( a5 > 8 )
  {
    if ( a5 == 9 )
    {
      if ( SnapLayoutHelpers::IsSmartFillSettingEnabled(
             *(SnapLayoutHelpers **)(a1 + 64),
             (struct IImmersiveSettingsCache *)a2) )
      {
        v34 = (*(__int64 (__fastcall **)(_QWORD, SnapRectHelpers *, _QWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(
                *(_QWORD *)(a1 + 32),
                a4,
                v40);
        if ( v34 >= 0 )
        {
          v30 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a4, v35);
          v31 = 0;
          goto LABEL_58;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          992LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v34);
      }
      RectForColumn = SnapLayoutHelpers::GetRectForColumn(
                        (struct tagRECT *)v41,
                        (struct tagRECT *)(unsigned int)(*(_DWORD *)a6 + 1),
                        a6,
                        (const struct Geometry::CRect *)a7);
      v37 = *(__m128i *)RectForColumn;
      *(_QWORD *)a2 = *(_QWORD *)&RectForColumn->left;
      *(_QWORD *)(a2 + 8) = _mm_srli_si128(v37, 8).m128i_u64[0];
      goto LABEL_56;
    }
    if ( a5 != 10 )
    {
      if ( a5 != 11 )
      {
        if ( a5 != 12 )
        {
          if ( a5 != 13 )
          {
            if ( a5 != 14 )
            {
              goto LABEL_56;
            }
            if ( !SnapLayoutHelpers::IsSmartFillSettingEnabled(
                    *(SnapLayoutHelpers **)(a1 + 64),
                    (struct IImmersiveSettingsCache *)a2) )
            {
              goto LABEL_26;
            }
            v15 = (*(__int64 (__fastcall **)(_QWORD, SnapRectHelpers *, _QWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(
                    *(_QWORD *)(a1 + 32),
                    a4,
                    v40);
            if ( v15 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1047LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                (const char *)(unsigned int)v15);
LABEL_26:
              v17 = (unsigned int)(*((_DWORD *)a6 + 3) - 1);
LABEL_27:
              RectForRow = SnapLayoutHelpers::GetRectForRow(
                             (struct tagRECT *)v41,
                             (struct tagRECT *)v17,
                             a6,
                             (const struct Geometry::CRect *)a7);
LABEL_28:
              v19 = *(__m128i *)RectForRow;
              *(_QWORD *)a2 = *(_QWORD *)&RectForRow->left;
              *(_QWORD *)(a2 + 8) = _mm_srli_si128(v19, 8).m128i_u64[0];
              goto LABEL_56;
            }
            v20 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a4, v16);
            v21 = 2;
            goto LABEL_30;
          }
          if ( !SnapLayoutHelpers::IsSmartFillSettingEnabled(
                  *(SnapLayoutHelpers **)(a1 + 64),
                  (struct IImmersiveSettingsCache *)a2) )
          {
LABEL_34:
            v17 = (unsigned int)((*((_DWORD *)a6 + 1) + *((_DWORD *)a6 + 3)) / 2);
            goto LABEL_27;
          }
          v23 = (*(__int64 (__fastcall **)(_QWORD, SnapRectHelpers *, _QWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(
                  *(_QWORD *)(a1 + 32),
                  a4,
                  v40);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1036LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
              (const char *)(unsigned int)v23);
            goto LABEL_34;
          }
          v20 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a4, v24);
          v21 = 1;
LABEL_30:
          v22 = SnapLayoutHelpers::GetRectForRow(v41, v21, (__int64)a6, (const char *)a7, v20, v39, (__int64)v40);
LABEL_59:
          *(_OWORD *)a2 = *(_OWORD *)v22;
          goto LABEL_56;
        }
        if ( SnapLayoutHelpers::IsSmartFillSettingEnabled(
               *(SnapLayoutHelpers **)(a1 + 64),
               (struct IImmersiveSettingsCache *)a2) )
        {
          v25 = (*(__int64 (__fastcall **)(_QWORD, SnapRectHelpers *, _QWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(
                  *(_QWORD *)(a1 + 32),
                  a4,
                  v40);
          if ( v25 >= 0 )
          {
            v20 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a4, v26);
            v21 = 0;
            goto LABEL_30;
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1025LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
            (const char *)(unsigned int)v25);
        }
        v17 = (unsigned int)(*((_DWORD *)a6 + 1) + 1);
        goto LABEL_27;
      }
      if ( !SnapLayoutHelpers::IsSmartFillSettingEnabled(
              *(SnapLayoutHelpers **)(a1 + 64),
              (struct IImmersiveSettingsCache *)a2) )
      {
        goto LABEL_44;
      }
      v27 = (*(__int64 (__fastcall **)(_QWORD, SnapRectHelpers *, _QWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(
              *(_QWORD *)(a1 + 32),
              a4,
              v40);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1014LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v27);
LABEL_44:
        v29 = (unsigned int)(*((_DWORD *)a6 + 2) - 1);
LABEL_50:
        RectForRow = SnapLayoutHelpers::GetRectForColumn(
                       (struct tagRECT *)v41,
                       (struct tagRECT *)v29,
                       a6,
                       (const struct Geometry::CRect *)a7);
        goto LABEL_28;
      }
      v30 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a4, v28);
      v31 = 2;
LABEL_58:
      v22 = SnapLayoutHelpers::GetRectForColumn(v41, v31, (__int64)a6, (const char *)a7, v30, v39, (__int64)v40);
      goto LABEL_59;
    }
    if ( SnapLayoutHelpers::IsSmartFillSettingEnabled(
           *(SnapLayoutHelpers **)(a1 + 64),
           (struct IImmersiveSettingsCache *)a2) )
    {
      v32 = (*(__int64 (__fastcall **)(_QWORD, SnapRectHelpers *, _QWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(
              *(_QWORD *)(a1 + 32),
              a4,
              v40);
      if ( v32 >= 0 )
      {
        v30 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a4, v33);
        v31 = 1;
        goto LABEL_58;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1003LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v32);
    }
    v29 = (unsigned int)((*(_DWORD *)a6 + *((_DWORD *)a6 + 2)) / 2);
    goto LABEL_50;
  }
  if ( a5 == 8 || a5 == 1 || a5 == 2 || a5 == 3 || a5 == 4 || a5 == 5 || (unsigned int)(a5 - 6) <= 1 )
  {
    *(_OWORD *)a2 = *(_OWORD *)SnapLayoutHelpers::DetermineDefaultSnapRegionRect((__int64)v41, a5, (int *)a6);
    if ( SnapLayoutHelpers::IsSmartFillSettingEnabled(*(SnapLayoutHelpers **)(a1 + 64), v11) )
    {
      RectForRegion = (*(__int64 (__fastcall **)(_QWORD, SnapRectHelpers *, _QWORD *))(**(_QWORD **)(a1 + 32) + 24LL))(
                        *(_QWORD *)(a1 + 32),
                        a4,
                        v40);
      v13 = retaddr;
      if ( RectForRegion < 0 )
      {
        v14 = 973LL;
LABEL_16:
        wil::details::in1diag3::_Log_Hr(
          v13,
          v14,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)RectForRegion);
        goto LABEL_56;
      }
      v43 = 0LL;
      v44 = 0LL;
      *(_OWORD *)v41 = 0LL;
      RectForRegion = SnapLayoutHelpers::GetRectForRegion(
                        (RECT *)a2,
                        0,
                        a4,
                        (volatile signed __int32 *)v40,
                        (tagRECT *)v41,
                        (__int64)v42);
      v13 = retaddr;
      if ( RectForRegion < 0 )
      {
        v14 = 984LL;
        goto LABEL_16;
      }
      *(_OWORD *)a2 = *(_OWORD *)v41;
      RectForRegion = CSnapComponentTelemetry::SendSnapFillTypeEvent(v42, a5, a3);
      v13 = retaddr;
      if ( RectForRegion < 0 )
      {
        v14 = 987LL;
        goto LABEL_16;
      }
    }
  }
LABEL_56:
  CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>>>>::RemoveAll((__int64)v40);
  return a2;
}
