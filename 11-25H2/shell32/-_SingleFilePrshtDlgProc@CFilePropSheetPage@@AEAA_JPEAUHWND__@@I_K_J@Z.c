/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180186498
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180186410 (-s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x18000F1B0 (SetWindowSubclass.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003A140 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1800B07A8 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     RemoveWindowSubclass @ 0x1800B9C34 (RemoveWindowSubclass.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x18020F81C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18024A56C (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1802B561C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x1802B8E70 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ??$PropertySheetControlInteraction@PEBGAEBQEBGPEBG@PropertySheetTelemetry@@SAX$$QEAPEBGAEBQEBG0@Z @ 0x18039098C (--$PropertySheetControlInteraction@PEBGAEBQEBGPEBG@PropertySheetTelemetry@@SAX$$QEAPEBGAEBQEBG0@.c)
 *     ?GetGeneralTabControlName@@YAPEBGI@Z @ 0x180391654 (-GetGeneralTabControlName@@YAPEBGI@Z.c)
 *     ?GetPropertySheetName@@YAPEBG_N000@Z @ 0x1803916E4 (-GetPropertySheetName@@YAPEBG_N000@Z.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180392BA4 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x180393168 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A20B8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803A2CF8 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ShowMountedVolumeProperties @ 0x1803A43BC (ShowMountedVolumeProperties.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180495540 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x18058BD78 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePropSheetPage::_SingleFilePrshtDlgProc(HWND *this, HWND hDlg, int a3, int a4, __int64 a5)
{
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  const unsigned __int16 *v12; // rdx
  const struct _GUID *v13; // r8
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  WPARAM v16; // r8
  UINT v17; // edx
  const WCHAR *v18; // rsi
  void **v19; // r14
  const WCHAR *v20; // rax
  HWND v21; // rax
  int v22; // ecx
  HWND v24; // rcx
  int v25; // esi
  UINT v26; // eax
  UINT v27; // eax
  HWND v28; // rcx
  HWND v29; // rax
  HWND DlgItem; // rax
  const unsigned __int16 *PropertySheetName; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-40h] BYREF

  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem(hDlg, 13156);
    RemoveWindowSubclass(DlgItem, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL);
    CFilePropSheetPage::_FreeDlgDependentInfo((CFilePropSheetPage *)this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties((PropSheetAccAnnotation *)(this + 182));
    return 1LL;
  }
  v9 = v8 - 76;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      this[2] = hDlg;
      *(_QWORD *)this[161] = hDlg;
      this[171] = GetParent(this[2]);
      CFilePropSheetPage::_InitSingleFilePrsht((CFilePropSheetPage *)this);
      v21 = GetDlgItem(hDlg, 13156);
      SetWindowSubclass(v21, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL, (DWORD_PTR)this);
      *((_DWORD *)this + 352) = 1;
      PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((PropSheetAccAnnotation *)(this + 182), this[2]);
      return 1LL;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 2 )
      {
        if ( !*((_DWORD *)this + 2) )
          CFilePropSheetPage::_UpdateSizeCount((CFilePropSheetPage *)this);
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl)
      && !HIWORD(a4) )
    {
      pUnk = (IUnknown *)GetGeneralTabControlName((unsigned __int16)a4);
      PropertySheetName = GetPropertySheetName(
                            *((_DWORD *)this + 325) != 0,
                            0,
                            *((_DWORD *)this + 3) != 0,
                            *((_DWORD *)this + 296) != 0);
      PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const *,unsigned short const * const &,unsigned short const *>(
        &PropertySheetName,
        v14,
        &pUnk);
    }
    if ( (unsigned __int16)a4 != 13075 && (unsigned __int16)a4 != 13076 && (unsigned __int16)a4 != 13077 )
    {
      switch ( (unsigned __int16)a4 )
      {
        case 0x3362u:
          if ( !SHFusionDialogBoxParam(
                  g_hinst,
                  (LPCWSTR)((*((_DWORD *)this + 325) != 0) + 1054LL),
                  this[2],
                  (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
                  (LPARAM)this) )
            return 1LL;
          break;
        case 0x3363u:
          v18 = &pszStart;
          if ( !*((_DWORD *)this + 3) )
            goto LABEL_79;
          v19 = (void **)(this + 175);
          v20 = &pszStart;
          if ( this[175] )
            v20 = (const WCHAR *)*v19;
          if ( *v20 )
          {
            if ( *v19 )
              v18 = (const WCHAR *)*v19;
          }
          else
          {
LABEL_79:
            if ( this[3] )
              v18 = (const WCHAR *)this[3];
            v19 = (void **)(this + 175);
          }
          pUnk = 0LL;
          if ( (int)SHExtCoCreateLocalServerFromRegKey(
                      (const unsigned __int16 *)((unsigned int)(unsigned __int16)a4 - 13155),
                      v12,
                      v13,
                      (void **)&pUnk) >= 0 )
          {
            CoAllowSetForegroundWindow(pUnk, 0LL);
            if ( ((int (__fastcall *)(IUnknown *, HWND, const WCHAR *, __int64))pUnk->lpVtbl[1].QueryInterface)(
                   pUnk,
                   this[171],
                   v18,
                   16388LL) >= 0 )
            {
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                v19,
                0LL);
              CFilePropSheetPage::_UpdateOpensWithInfo((CFilePropSheetPage *)this);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
          break;
        case 0x3364u:
          if ( HIWORD(a4) == 768 )
          {
            if ( *((_DWORD *)this + 321) || !*((_DWORD *)this + 352) )
              return 1LL;
            *((_DWORD *)this + 321) = 1;
            v16 = 0LL;
            v17 = 1146;
            goto LABEL_43;
          }
          break;
        default:
          if ( (unsigned __int16)a4 != 13171 )
          {
            if ( (unsigned __int16)a4 != 14425 )
              return 1LL;
            v15 = (unsigned __int16 *)&pszStart;
            if ( this[3] )
              v15 = (unsigned __int16 *)this[3];
            ShowMountedVolumeProperties(v15, this[2]);
          }
          break;
      }
    }
    if ( !HIWORD(a4) )
    {
      v16 = (WPARAM)this[2];
      v17 = 1128;
LABEL_43:
      SendMessageW(this[171], v17, v16, 0LL);
    }
    return 1LL;
  }
  v22 = *(_DWORD *)(a5 + 16);
  if ( v22 == -213 )
  {
    v29 = GetDlgItem(this[2], 13075);
    SetWindowLongPtrW(this[2], 0, (LONG_PTR)v29);
    return 1LL;
  }
  if ( v22 == -211 )
  {
    if ( *((_DWORD *)this + 321) && *((_DWORD *)this + 354) )
      CFilePropSheetPage::_ApplyRename((CFilePropSheetPage *)this, 1);
    return 1LL;
  }
  if ( v22 != -202 )
  {
    if ( v22 == -200 )
    {
      if ( *((_DWORD *)this + 3) )
        CFilePropSheetPage::_UpdateOpensWithInfo((CFilePropSheetPage *)this);
      return 1LL;
    }
    return 0LL;
  }
  v24 = this[171];
  if ( v24 )
    EnableWindow(v24, 0);
  *((_DWORD *)this + 354) = 1;
  if ( !*((_DWORD *)this + 321) || (unsigned int)CFilePropSheetPage::_ApplyRename((CFilePropSheetPage *)this, 0) )
  {
    if ( !*((_DWORD *)this + 296) )
    {
      v26 = IsDlgButtonChecked(this[2], 13075);
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          if ( v27 == 1 )
            *((_DWORD *)this + 333) = 2;
        }
        else
        {
          *((_DWORD *)this + 333) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 333) = 0;
      }
      *((_DWORD *)this + 334) = IsDlgButtonChecked(this[2], 13076) == 1;
      if ( !*((_BYTE *)this + 42) )
        *((_DWORD *)this + 335) = IsDlgButtonChecked(this[2], 13077) == 1;
      *((_BYTE *)this + 1356) = IsDlgButtonChecked(this[2], 13171) != 1;
    }
    v25 = CFilePropSheetPage::_RunWorker(
            (CFilePropSheetPage *)this,
            (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    *((_DWORD *)this + 354) = 0;
    SetWindowLongPtrW(this[2], 0, 2LL);
    v25 = 1;
  }
  v28 = this[171];
  if ( v28 )
    EnableWindow(v28, 1);
  return v25;
}
