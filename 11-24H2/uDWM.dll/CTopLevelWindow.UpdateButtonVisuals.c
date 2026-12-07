/*
 * XREFs of ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?EnsureNonClientAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@@Z
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH@Z
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetGhost@CButton@@QEAAXXZ
 *     ?SetReverseRTLMirror@CButton@@QEAAX_N@Z
 *     ?SetVisualStates@CButton@@QEAAJAEBVCBitmapSourceArray@@0M@Z
 *     ?TreatAsActiveWindow@CTopLevelWindow@@AEBA_NXZ
 */

__int64 __fastcall CTopLevelWindow::UpdateButtonVisuals(
        CTopLevelWindow *this,
        const struct CTopLevelWindow::WindowFrame *a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // edi
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  CWindowData *v9; // r8
  int v10; // ecx
  __int64 v11; // r14
  int v12; // esi
  int MetricsForCaptionBar; // r8d
  __int64 CaptionColor; // rax
  float v16; // xmm6_4
  char v17; // dl
  CButton *v18; // rcx
  char *v19; // rsi
  int v20; // edx
  const struct CBitmapSourceArray *v21; // r8
  signed __int32 v22; // eax
  const struct CBitmapSourceArray *v23; // rdx
  CButton *v24; // rcx
  const struct CBitmapSourceArray *v25; // r8
  signed __int32 v26; // eax
  CButton *v27; // rcx
  signed __int32 v28; // eax
  CButton *v29; // rcx
  signed __int32 v30; // eax
  int v31; // edx
  const struct CBitmapSourceArray *v32; // r8
  signed __int32 v33; // eax
  const struct CBitmapSourceArray *v34; // rdx
  CButton *v35; // rcx
  const struct CBitmapSourceArray *v36; // r8
  signed __int32 v37; // eax
  CButton *v38; // rcx
  signed __int32 v39; // eax
  CButton *v40; // rcx
  signed __int32 v41; // eax
  unsigned int i; // edx

  v4 = CTopLevelWindow::EnsureNonClientAreaButton((__int64)this, 1);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xA1Eu, 0LL);
    return v5;
  }
  v6 = CTopLevelWindow::EnsureNonClientAreaButton((__int64)this, 2);
  v5 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0xA1Fu, 0LL);
    return v5;
  }
  v7 = CTopLevelWindow::EnsureNonClientAreaButton((__int64)this, 3);
  v5 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xA20u, 0LL);
    return v5;
  }
  v8 = CTopLevelWindow::EnsureNonClientAreaButton((__int64)this, 0);
  v5 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xA21u, 0LL);
    return v5;
  }
  if ( *((_DWORD *)this + 172) == -1 )
  {
    v9 = (CWindowData *)*((_QWORD *)this + 89);
    v10 = *((_DWORD *)v9 + 87);
    if ( v10 >= 192 )
    {
      *((_DWORD *)this + 172) = 3;
    }
    else
    {
      *((_DWORD *)this + 172) = v10 >= 144 ? 2 : v10 >= 120;
    }
    v11 = *(_QWORD *)CTopLevelWindow::s_rgpwfWindowFrames;
    v12 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)CTopLevelWindow::s_rgpwfWindowFrames + 136LL) + 72LL)
        + *(_DWORD *)(**(_QWORD **)(*(_QWORD *)CTopLevelWindow::s_rgpwfWindowFrames + 136LL) + 76LL);
    MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBar(v9, 31);
    if ( v12 + *(_DWORD *)(**(_QWORD **)(320LL * *((int *)this + 172) + v11 + 200) + 28LL) > MetricsForCaptionBar )
    {
      *((_DWORD *)this + 172) = 0;
      for ( i = 0; i < 3; *((_DWORD *)this + 172) = i )
      {
        if ( v12 + *(_DWORD *)(**(_QWORD **)(320LL * (int)i + v11 + 520) + 28LL) > MetricsForCaptionBar )
        {
          break;
        }
        ++i;
      }
    }
  }
  if ( a2 )
  {
    CaptionColor = CTopLevelWindow::GetCaptionColor(this);
    if ( BYTE2(CaptionColor) + 5 * BYTE1(CaptionColor) + 2 * (unsigned int)(unsigned __int8)CaptionColor <= 0x400 )
    {
      CDesktopManager::IsHighContrastMode();
    }
    v16 = FLOAT_1_0;
    if ( !CTopLevelWindow::TreatAsActiveWindow(this) )
    {
      v16 = FLOAT_0_40000001;
    }
    v18 = (CButton *)*((_QWORD *)this + 62);
    v19 = (char *)a2 + 320 * *((int *)this + 172) + 200;
    if ( v17 )
    {
      if ( v18 )
      {
        v20 = *((_DWORD *)this + 146);
        v21 = (const struct CBitmapSourceArray *)(v19 + 128);
        if ( (v20 & 0x40000) == 0 )
        {
          v21 = (const struct CBitmapSourceArray *)(v19 + 96);
        }
        v22 = CButton::SetVisualStates(
                v18,
                (const struct CTopLevelWindow::WindowFrame *)((char *)a2 + ((~(_WORD)v20 & 0x800 | 0x200uLL) >> 6)),
                v21,
                v16);
        v23 = (const struct CTopLevelWindow::WindowFrame *)((char *)a2 + 8);
        v5 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0xA72u, 0LL);
          return v5;
        }
      }
      else
      {
        v23 = (const struct CTopLevelWindow::WindowFrame *)((char *)a2 + 8);
      }
      v24 = (CButton *)*((_QWORD *)this + 63);
      if ( v24 )
      {
        v25 = (const struct CBitmapSourceArray *)(v19 + 128);
        if ( (*((_BYTE *)this + 584) & 0x20) == 0 )
        {
          v25 = (const struct CBitmapSourceArray *)(v19 + 64);
        }
        v26 = CButton::SetVisualStates(v24, v23, v25, v16);
        v5 = v26;
        if ( v26 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0xA7Du, 0LL);
          return v5;
        }
      }
      v27 = (CButton *)*((_QWORD *)this + 64);
      if ( v27 )
      {
        v28 = CButton::SetVisualStates(
                v27,
                (const struct CTopLevelWindow::WindowFrame *)((char *)a2
                                                            + (-(__int64)((*((_DWORD *)this + 146) & 0xB00) != 0) & 0xFFFFFFFFFFFFFFE0uLL)
                                                            + 168),
                (const struct CBitmapSourceArray *)v19,
                v16);
        v5 = v28;
        if ( v28 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v28, 0xA89u, 0LL);
          return v5;
        }
        if ( (*(_BYTE *)(*((_QWORD *)this + 89) + 736LL) & 0x40) != 0 )
        {
          CButton::SetGhost(*((CButton **)this + 64));
        }
      }
      v29 = (CButton *)*((_QWORD *)this + 61);
      if ( !v29 )
      {
        return v5;
      }
      v30 = CButton::SetVisualStates(
              v29,
              (const struct CTopLevelWindow::WindowFrame *)((char *)a2 + 40),
              (const struct CBitmapSourceArray *)(v19 + 32),
              v16);
      v5 = v30;
      if ( v30 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v30, 0xA97u, 0LL);
        return v5;
      }
    }
    else
    {
      if ( v18 )
      {
        v31 = *((_DWORD *)this + 146);
        v32 = (const struct CBitmapSourceArray *)(v19 + 288);
        if ( (v31 & 0x40000) == 0 )
        {
          v32 = (const struct CBitmapSourceArray *)(v19 + 256);
        }
        v33 = CButton::SetVisualStates(
                v18,
                (const struct CTopLevelWindow::WindowFrame *)((char *)a2 + ((~(_WORD)v31 & 0x800 | 0x1200uLL) >> 6)),
                v32,
                v16);
        v34 = (const struct CTopLevelWindow::WindowFrame *)((char *)a2 + 72);
        v5 = v33;
        if ( v33 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v33, 0xAA8u, 0LL);
          return v5;
        }
      }
      else
      {
        v34 = (const struct CTopLevelWindow::WindowFrame *)((char *)a2 + 72);
      }
      v35 = (CButton *)*((_QWORD *)this + 63);
      if ( v35 )
      {
        v36 = (const struct CBitmapSourceArray *)(v19 + 288);
        if ( (*((_BYTE *)this + 584) & 0x20) == 0 )
        {
          v36 = (const struct CBitmapSourceArray *)(v19 + 224);
        }
        v37 = CButton::SetVisualStates(v35, v34, v36, v16);
        v5 = v37;
        if ( v37 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0xAB3u, 0LL);
          return v5;
        }
      }
      v38 = (CButton *)*((_QWORD *)this + 64);
      if ( v38 )
      {
        v39 = CButton::SetVisualStates(
                v38,
                (const struct CTopLevelWindow::WindowFrame *)((char *)a2
                                                            + (-(__int64)((*((_DWORD *)this + 146) & 0xB00) != 0) & 0xFFFFFFFFFFFFFFE0uLL)
                                                            + 168),
                (const struct CBitmapSourceArray *)(v19 + 160),
                v16);
        v5 = v39;
        if ( v39 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0xABFu, 0LL);
          return v5;
        }
        if ( (*(_BYTE *)(*((_QWORD *)this + 89) + 736LL) & 0x40) != 0 )
        {
          CButton::SetGhost(*((CButton **)this + 64));
        }
      }
      v40 = (CButton *)*((_QWORD *)this + 61);
      if ( !v40 )
      {
        return v5;
      }
      v41 = CButton::SetVisualStates(
              v40,
              (const struct CTopLevelWindow::WindowFrame *)((char *)a2 + 104),
              (const struct CBitmapSourceArray *)(v19 + 192),
              v16);
      v5 = v41;
      if ( v41 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v41, 0xACDu, 0LL);
        return v5;
      }
    }
    CButton::SetReverseRTLMirror(*((CButton **)this + 61), (*(_DWORD *)(*((_QWORD *)this + 89) + 412LL) & 8) != 0);
  }
  return v5;
}
