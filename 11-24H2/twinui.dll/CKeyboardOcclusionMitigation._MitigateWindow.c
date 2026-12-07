/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z
 * Callees:
 *     ??$Start@$$V@Mitigated@KeyboardOcclusionMitigationTelemetry@@SA?AV01@XZ
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z
 *     ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _IsUnmaximizeAppEnabled
 *     IsShellDialogWindow
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, CallerIdentity *a2)
{
  CKeyboardOcclusionMitigation::KeyboardState *v4; // rdi
  const struct _GUID *v6; // rdx
  bool v7; // zf
  char v8; // al
  bool v9; // sf
  char v10; // al
  LONG WindowLongW; // eax
  LONG v12; // edi
  char v13; // al
  int v14; // edi
  char v15; // r14
  LONG v16; // r13d
  double v17; // xmm6_8
  CKeyboardOcclusionMitigation *v18; // rcx
  char v19; // al
  char IsAppFitForMitigating; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v24; // r9d
  char v25; // r12
  const unsigned __int16 *v26; // rdx
  int v27; // ecx
  LONG v28; // r10d
  int v29; // r8d
  LONG v30; // r9d
  int v31; // edx
  int v32; // r11d
  unsigned __int64 v33; // r8
  UINT uFlags; // r15d
  __int64 v35; // rdx
  __int64 v36; // rcx
  _OWORD *v37; // rax
  unsigned __int8 v38; // al
  int v39; // ecx
  const WCHAR *v40; // rdx
  unsigned __int8 v41; // [rsp+78h] [rbp-90h]
  char v42; // [rsp+79h] [rbp-8Fh]
  __int128 v43; // [rsp+88h] [rbp-80h] BYREF
  int Parameter[8]; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v45; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v46; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v47; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE Rect[48]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v49; // [rsp+118h] [rbp+10h]
  _OWORD wndpl[3]; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT pvAttribute; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int16 *v52[3]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v53; // [rsp+180h] [rbp+78h]
  tagRECT rc2; // [rsp+188h] [rbp+80h] BYREF
  volatile signed __int32 *v55[42]; // [rsp+198h] [rbp+90h] BYREF

  v4 = (CKeyboardOcclusionMitigation *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
  {
    return 0;
  }
  KeyboardOcclusionMitigationTelemetry::Mitigated::Start<>((KeyboardOcclusionMitigationTelemetry::Mitigated *)v55);
  memset_0(Rect, 0, 0x70uLL);
  if ( CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, (HWND)a2) != -1LL
    || (v7 = !GetWindowRect((HWND)a2, (LPRECT)&Rect[8]), v8 = 1, v7) )
  {
    v8 = 0;
  }
  pvAttribute = 0LL;
  if ( !v8 || (v9 = DwmGetWindowAttribute((HWND)a2, 9u, &pvAttribute, 0x10u) < 0, v10 = 1, v9) )
  {
    v10 = 0;
  }
  rc2 = 0LL;
  if ( v10
    && GetWindowRect((HWND)a2, &rc2)
    && EqualRect((const RECT *)&Rect[8], &rc2)
    && CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(v4, &pvAttribute) )
  {
    WindowLongW = GetWindowLongW((HWND)a2, -16);
    v12 = WindowLongW;
    *(_DWORD *)&Rect[40] = WindowLongW;
    if ( (WindowLongW & 0x70000000) == 0x10000000
      && ((WindowLongW & 0xC00000) == 0xC00000 || (WindowLongW & 0x40000) != 0) )
    {
      v13 = 1;
      goto LABEL_19;
    }
  }
  else
  {
    v12 = *(_DWORD *)&Rect[40];
  }
  v13 = 0;
LABEL_19:
  v14 = v12 & 0x1000000;
  if ( !v13 || (v15 = 1, IsShellDialogWindow((HWND)a2)) )
  {
    v15 = 0;
  }
  v16 = pvAttribute.bottom - pvAttribute.top;
  v17 = (double)(*((_DWORD *)this + 37) - pvAttribute.top) / (double)(pvAttribute.bottom - pvAttribute.top);
  if ( (int)IsWindowServiceSupportedWithDelegationToAppWindow((__int64)a2, v6) >= 0
    || (v7 = !CKeyboardOcclusionMitigation::_IsAppWindow(v18, (__int64)a2), v19 = 0, !v7) )
  {
    v19 = 1;
  }
  v42 = v19;
  IsAppFitForMitigating = v15 && (v17 <= 0.4 || !v19);
  CKeyboardOcclusionMitigation::_GetForegroundAppId((__int64)v52, a2);
  v41 = 0;
  if ( !IsAppFitForMitigating )
  {
    goto LABEL_37;
  }
  if ( !v52[2] )
  {
    v25 = 0;
LABEL_38:
    if ( IsUnmaximizeAppEnabled(v22, v21, v23, v24) && v14 && GetWindowPlacement((HWND)a2, (WINDOWPLACEMENT *)wndpl) )
    {
      CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, (HWND)a2, 9u);
    }
    *(_DWORD *)&Rect[44] = GetWindowLongW((HWND)a2, -16);
    CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
    *(_QWORD *)Rect = a2;
    *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
    v49 = *((_OWORD *)this + 9);
    v27 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
    v28 = v27 - pvAttribute.top;
    v29 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
    v30 = pvAttribute.bottom - v29;
    v31 = *((_DWORD *)this + 37);
    v32 = *((_DWORD *)this + 41);
    v33 = (unsigned int)(v29 - v27);
    uFlags = 16404;
    if ( v16 > v31 - v32 )
    {
      *(_DWORD *)&Rect[28] = v32 + v28;
      if ( (*(_DWORD *)&Rect[40] & 0x40000) != 0 )
      {
        *(_DWORD *)&Rect[36] = v31 - v30;
LABEL_48:
        v35 = *((_QWORD *)this + 14);
        if ( v35 != *((_QWORD *)this + 16)
          || (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
                    (_QWORD *)this + 13,
                    v35 + 1,
                    v33) >= 0 )
        {
          v36 = *((_QWORD *)this + 14);
          *((_QWORD *)this + 14) = v36 + 1;
          v37 = (_OWORD *)(*((_QWORD *)this + 13) + 112 * v36);
          if ( v37 )
          {
            *v37 = *(_OWORD *)Rect;
            v37[1] = *(_OWORD *)&Rect[16];
            v37[2] = *(_OWORD *)&Rect[32];
            v37[3] = v49;
            v37[4] = wndpl[0];
            v37[5] = wndpl[1];
            v37[6] = wndpl[2];
          }
          if ( (unsigned int)IsShellFrameWindow((__int64)a2) )
          {
            CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
            *(_QWORD *)&v43 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
            if ( (int)CoreQueryWindowService(
                        (__int64)a2,
                        (__int64)&SID_ApplicationFrameInputPaneEventHandler,
                        (__int64)&GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                        (__int64)&v43) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(*(_QWORD *)v43 + 24LL))(v43, &Rect[8], &Rect[24]);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          }
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
            this,
            (HWND)a2,
            (const struct tagRECT *)&Rect[24]);
          SetWindowPos(
            (HWND)a2,
            0LL,
            *(int *)&Rect[24],
            *(int *)&Rect[28],
            *(_DWORD *)&Rect[32] - *(_DWORD *)&Rect[24],
            *(_DWORD *)&Rect[36] - *(_DWORD *)&Rect[28],
            uFlags);
          v25 = 1;
        }
        goto LABEL_57;
      }
      *(_DWORD *)&Rect[36] = v33 + v32 + v28;
    }
    else
    {
      *(_DWORD *)&Rect[36] = v31 - v30;
      *(_DWORD *)&Rect[28] = v31 - v30 - v33;
    }
    uFlags = 16405;
    goto LABEL_48;
  }
  v26 = (const unsigned __int16 *)v52;
  if ( v53 > 7 )
  {
    v26 = v52[0];
  }
  IsAppFitForMitigating = CKeyboardOcclusionMitigation::_IsAppFitForMitigating(this, v26);
  if ( IsAppFitForMitigating )
  {
LABEL_37:
    v25 = 0;
    if ( IsAppFitForMitigating )
    {
      goto LABEL_38;
    }
  }
  else
  {
    v41 = 1;
    v25 = 0;
  }
LABEL_57:
  v38 = *((_DWORD *)this + 64) == 1;
  v39 = *((_DWORD *)this + 56);
  v40 = (const WCHAR *)v52;
  if ( v53 > 7 )
  {
    v40 = v52[0];
  }
  v43 = *((_OWORD *)this + 10);
  v45 = pvAttribute;
  v46 = *((_OWORD *)this + 13);
  v47 = *((_OWORD *)this + 12);
  *(_OWORD *)Parameter = *((_OWORD *)this + 9);
  KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
    (__int64)v55,
    Parameter,
    (int *)&v47,
    (int *)&v46,
    &v45.left,
    (int *)&v43,
    v40,
    v39,
    v14 != 0,
    v42,
    IsAppFitForMitigating,
    v25,
    v41,
    v38);
  std::wstring::_Tidy_deallocate((__int64)v52);
  KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated(v55);
  return v25;
}
