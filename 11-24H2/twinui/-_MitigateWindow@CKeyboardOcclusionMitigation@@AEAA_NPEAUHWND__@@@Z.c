/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18008EA5C
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18008EA30 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x18024D920 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsShellDialogWindow @ 0x180081534 (IsShellDialogWindow.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800C0CE8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DA8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$Start@$$V@Mitigated@KeyboardOcclusionMitigationTelemetry@@SA?AV01@XZ @ 0x18024D5E4 (--$Start@$$V@Mitigated@KeyboardOcclusionMitigationTelemetry@@SA-AV01@XZ.c)
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x18024D764 (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18024DB64 (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x18024DBCC (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x18024E2B0 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x18024F0AC (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x18024F188 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z @ 0x18024F1B4 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z @ 0x18024F310 (-_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z.c)
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18024F3D4 (-_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     _IsUnmaximizeAppEnabled @ 0x18024F4A8 (_IsUnmaximizeAppEnabled.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x18024F4EC (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x18024F604 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x18024F910 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, HWND a2)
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
  bool IsAppFitForMitigating; // r14
  char v21; // r12
  const unsigned __int16 *v22; // rdx
  int v23; // ecx
  LONG v24; // r10d
  int v25; // r8d
  LONG v26; // r9d
  int v27; // edx
  int v28; // r11d
  __int64 v29; // r8
  UINT uFlags; // r15d
  __int64 v31; // rdx
  __int64 v32; // rcx
  _OWORD *v33; // rax
  bool v34; // al
  int v35; // ecx
  unsigned __int16 **v36; // rdx
  char v37; // [rsp+78h] [rbp-90h]
  char v38; // [rsp+79h] [rbp-8Fh]
  __int128 v39; // [rsp+88h] [rbp-80h] BYREF
  _OWORD Parameter[2]; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v41; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v42; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v43; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE Rect[48]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v45; // [rsp+118h] [rbp+10h]
  _OWORD wndpl[3]; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT pvAttribute; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int16 *v48[3]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v49; // [rsp+180h] [rbp+78h]
  tagRECT rc2; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v51[336]; // [rsp+198h] [rbp+90h] BYREF

  v4 = (CKeyboardOcclusionMitigation *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
    return 0;
  KeyboardOcclusionMitigationTelemetry::Mitigated::Start<>((KeyboardOcclusionMitigationTelemetry::Mitigated *)v51);
  memset_0(Rect, 0, 0x70uLL);
  if ( CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, a2) != -1LL
    || (v7 = !GetWindowRect(a2, (LPRECT)&Rect[8]), v8 = 1, v7) )
  {
    v8 = 0;
  }
  pvAttribute = 0LL;
  if ( !v8 || (v9 = DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0, v10 = 1, v9) )
    v10 = 0;
  rc2 = 0LL;
  if ( v10
    && GetWindowRect(a2, &rc2)
    && EqualRect((const RECT *)&Rect[8], &rc2)
    && CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(v4, &pvAttribute) )
  {
    WindowLongW = GetWindowLongW(a2, -16);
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
  if ( !v13 || (v15 = 1, IsShellDialogWindow(a2)) )
    v15 = 0;
  v16 = pvAttribute.bottom - pvAttribute.top;
  v17 = (double)(*((_DWORD *)this + 37) - pvAttribute.top) / (double)(pvAttribute.bottom - pvAttribute.top);
  if ( (int)IsWindowServiceSupportedWithDelegationToAppWindow(a2, v6) >= 0
    || (v7 = !CKeyboardOcclusionMitigation::_IsAppWindow(v18, a2), v19 = 0, !v7) )
  {
    v19 = 1;
  }
  v38 = v19;
  IsAppFitForMitigating = v15 && (v17 <= 0.4 || !v19);
  CKeyboardOcclusionMitigation::_GetForegroundAppId(v48, a2);
  v37 = 0;
  if ( !IsAppFitForMitigating )
    goto LABEL_37;
  if ( !v48[2] )
  {
    v21 = 0;
LABEL_38:
    if ( (unsigned __int8)IsUnmaximizeAppEnabled() && v14 && GetWindowPlacement(a2, (WINDOWPLACEMENT *)wndpl) )
      CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, a2, 9u);
    *(_DWORD *)&Rect[44] = GetWindowLongW(a2, -16);
    CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
    *(_QWORD *)Rect = a2;
    *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
    v45 = *((_OWORD *)this + 9);
    v23 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
    v24 = v23 - pvAttribute.top;
    v25 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
    v26 = pvAttribute.bottom - v25;
    v27 = *((_DWORD *)this + 37);
    v28 = *((_DWORD *)this + 41);
    v29 = (unsigned int)(v25 - v23);
    uFlags = 16404;
    if ( v16 > v27 - v28 )
    {
      *(_DWORD *)&Rect[28] = v28 + v24;
      if ( (*(_DWORD *)&Rect[40] & 0x40000) != 0 )
      {
        *(_DWORD *)&Rect[36] = v27 - v26;
LABEL_48:
        v31 = *((_QWORD *)this + 14);
        if ( v31 != *((_QWORD *)this + 16)
          || (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
                    (char *)this + 104,
                    v31 + 1,
                    v29) >= 0 )
        {
          v32 = *((_QWORD *)this + 14);
          *((_QWORD *)this + 14) = v32 + 1;
          v33 = (_OWORD *)(*((_QWORD *)this + 13) + 112 * v32);
          if ( v33 )
          {
            *v33 = *(_OWORD *)Rect;
            v33[1] = *(_OWORD *)&Rect[16];
            v33[2] = *(_OWORD *)&Rect[32];
            v33[3] = v45;
            v33[4] = wndpl[0];
            v33[5] = wndpl[1];
            v33[6] = wndpl[2];
          }
          if ( (unsigned int)IsShellFrameWindow(a2) )
          {
            CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
            *(_QWORD *)&v39 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
            if ( (int)CoreQueryWindowService(
                        a2,
                        &SID_ApplicationFrameInputPaneEventHandler,
                        &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                        &v39) >= 0 )
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(*(_QWORD *)v39 + 24LL))(v39, &Rect[8], &Rect[24]);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          }
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
            this,
            a2,
            (const struct tagRECT *)&Rect[24]);
          SetWindowPos(
            a2,
            0LL,
            *(int *)&Rect[24],
            *(int *)&Rect[28],
            *(_DWORD *)&Rect[32] - *(_DWORD *)&Rect[24],
            *(_DWORD *)&Rect[36] - *(_DWORD *)&Rect[28],
            uFlags);
          v21 = 1;
        }
        goto LABEL_57;
      }
      *(_DWORD *)&Rect[36] = v29 + v28 + v24;
    }
    else
    {
      *(_DWORD *)&Rect[36] = v27 - v26;
      *(_DWORD *)&Rect[28] = v27 - v26 - v29;
    }
    uFlags = 16405;
    goto LABEL_48;
  }
  v22 = (const unsigned __int16 *)v48;
  if ( v49 > 7 )
    v22 = v48[0];
  IsAppFitForMitigating = CKeyboardOcclusionMitigation::_IsAppFitForMitigating(this, v22);
  if ( IsAppFitForMitigating )
  {
LABEL_37:
    v21 = 0;
    if ( IsAppFitForMitigating )
      goto LABEL_38;
  }
  else
  {
    v37 = 1;
    v21 = 0;
  }
LABEL_57:
  v34 = *((_DWORD *)this + 64) == 1;
  v35 = *((_DWORD *)this + 56);
  v36 = v48;
  if ( v49 > 7 )
    v36 = (unsigned __int16 **)v48[0];
  v39 = *((_OWORD *)this + 10);
  v41 = pvAttribute;
  v42 = *((_OWORD *)this + 13);
  v43 = *((_OWORD *)this + 12);
  Parameter[0] = *((_OWORD *)this + 9);
  KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
    v51,
    Parameter,
    &v43,
    &v42,
    &v41,
    &v39,
    v36,
    v35,
    v14 != 0,
    v38,
    IsAppFitForMitigating,
    v21,
    v37,
    v34);
  std::wstring::_Tidy_deallocate(v48);
  KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated((KeyboardOcclusionMitigationTelemetry::Mitigated *)v51);
  return v21;
}
