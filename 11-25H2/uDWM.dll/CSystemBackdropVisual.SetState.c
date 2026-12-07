/*
 * XREFs of ?SetState@CSystemBackdropVisual@@AEAAJW4BackdropState@1@_N1@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CSystemBackdropVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateBrush@CSystemBackdropVisual@@QEAAJ_N0000@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AssertW@@YAXPEBG000K@Z
 *     ?CreateColorBrush@CSystemBackdropVisual@@AEAAJUColor@UI@Windows@@PEAPEAUICompositionBrush@Composition@34@@Z
 *     ?GetActiveBrush@CLightMicaSystemBackdropVisual@@EEBAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?GetCrossfadeEffectFactory@CCompositionEffectCache@@QEAAPEAUICompositionEffectFactory@Composition@UI@Windows@@XZ
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSystemBackdropVisual::SetState(__int64 a1, int a2, __int64 a3, char a4)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // edx
  unsigned int *v9; // rax
  unsigned int v10; // edx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  struct Windows::UI::Composition::ICompositionEffectFactory *CrossfadeEffectFactory; // rax
  int v15; // eax
  int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int v20; // eax
  struct Windows::UI::Composition::ICompositionBrush *(__fastcall *v21)(CLightMicaSystemBackdropVisual *, __int64, __int64); // rax
  struct Windows::UI::Composition::ICompositionBrush *ActiveBrush; // rax
  DWORD SysColor; // eax
  int ColorBrush; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::UI::Composition::ICompositionBrush *v26; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 176) = a3;
  v6 = 0LL;
  v26 = 0LL;
  v7 = (unsigned int)(a2 - 1);
  if ( (_DWORD)v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        goto LABEL_6;
      }
      SysColor = GetSysColor(5);
      *(_BYTE *)(a1 + 184) = -1;
      *(_WORD *)(a1 + 185) = SysColor;
      *(_BYTE *)(a1 + 187) = BYTE2(SysColor);
      v26 = 0LL;
      ColorBrush = CSystemBackdropVisual::CreateColorBrush(BYTE1(SysColor), *(_DWORD *)(a1 + 184), (__int64 *)&v26);
      v13 = ColorBrush;
      if ( ColorBrush < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          181LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
          (const char *)(unsigned int)ColorBrush);
LABEL_36:
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v26);
        return v13;
      }
      *(_DWORD *)(a1 + 180) = 3;
    }
    else
    {
      v9 = (unsigned int *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 200LL))(a1);
      v10 = *v9;
      *(_DWORD *)(a1 + 184) = *v9;
      v26 = 0LL;
      v12 = CSystemBackdropVisual::CreateColorBrush(v11, v10, (__int64 *)&v26);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          167LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
          (const char *)(unsigned int)v12);
        if ( v26 )
        {
          (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionBrush *))(*(_QWORD *)v26 + 16LL))(v26);
        }
        return v13;
      }
      *(_DWORD *)(a1 + 180) = 2;
    }
    v6 = (__int64)v26;
  }
  else
  {
    if ( !*(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 698LL) )
    {
      AssertW(
        0LL,
        L"CDesktopManager::GetWindowList()->IsTransparencyAllowedBySystem()",
        L"CSystemBackdropVisual::SetState",
        L"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
        0x99u);
    }
    v21 = *(struct Windows::UI::Composition::ICompositionBrush *(__fastcall **)(CLightMicaSystemBackdropVisual *, __int64, __int64))(*(_QWORD *)a1 + 184LL);
    if ( v21 == CLightMicaSystemBackdropVisual::GetActiveBrush )
    {
      ActiveBrush = CLightMicaSystemBackdropVisual::GetActiveBrush((CLightMicaSystemBackdropVisual *)a1, v7, a3);
    }
    else
    {
      ActiveBrush = (struct Windows::UI::Composition::ICompositionBrush *)((__int64 (__fastcall *)(__int64))v21)(a1);
    }
    v6 = (__int64)ActiveBrush;
    v26 = ActiveBrush;
    if ( ActiveBrush )
    {
      (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionBrush *))(*(_QWORD *)ActiveBrush + 8LL))(ActiveBrush);
    }
    *(_BYTE *)(a1 + 184) = 0;
    *(_DWORD *)(a1 + 180) = 1;
  }
LABEL_6:
  if ( a4 && CDesktopManager::IsWindowAnimationEnabled() )
  {
    CrossfadeEffectFactory = CCompositionEffectCache::GetCrossfadeEffectFactory(*((CCompositionEffectCache **)CDesktopManager::s_pDesktopManagerInstance
                                                                                + 26));
    v15 = CrossFadeToNewBrush(*(_QWORD *)(a1 + 144), v6, (__int64)CrossfadeEffectFactory, 250LL);
    v16 = v15;
    if ( v15 >= 0 )
    {
      goto LABEL_9;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      190LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
      (const char *)(unsigned int)v15);
    v13 = v16;
    goto LABEL_36;
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 144) + 56LL))(*(_QWORD *)(a1 + 144), v6);
  v18 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      194LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
      (const char *)(unsigned int)v20);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v18;
  }
LABEL_9:
  v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                        + 32LL)
                                          + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                             + 32LL));
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      200LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
      (const char *)(unsigned int)v17);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v18;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
