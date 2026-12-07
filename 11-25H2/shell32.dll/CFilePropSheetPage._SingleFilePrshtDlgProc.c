/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$PropertySheetControlInteraction@PEBGAEBQEBGPEBG@PropertySheetTelemetry@@SAX$$QEAPEBGAEBQEBG0@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?GetGeneralTabControlName@@YAPEBGI@Z
 *     ?GetPropertySheetName@@YAPEBG_N000@Z
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RemoveWindowSubclass
 *     SetWindowSubclass
 *     SHFusionDialogBoxParam
 *     ShowMountedVolumeProperties
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePropSheetPage::_SingleFilePrshtDlgProc(
        HWND *this,
        HWND hDlg,
        int a3,
        const char *a4,
        __int64 a5)
{
  int v5; // ebp
  int v8; // r8d
  __int64 v9; // r8
  int v10; // r8d
  int v11; // r8d
  const unsigned __int16 *v12; // rdx
  const struct _GUID *v13; // r8
  __int64 v14; // rdx
  char *v15; // rcx
  WPARAM v16; // r8
  UINT v17; // edx
  const WCHAR *v18; // rsi
  void **v19; // r14
  const WCHAR *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  HWND v24; // rax
  int v25; // ecx
  HWND v27; // rcx
  int v28; // esi
  UINT v29; // eax
  UINT v30; // eax
  HWND v31; // rcx
  HWND v32; // rax
  HWND DlgItem; // rax
  const unsigned __int16 *PropertySheetName; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-40h] BYREF

  v5 = (int)a4;
  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem(hDlg, 13156);
    RemoveWindowSubclass(DlgItem, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL);
    CFilePropSheetPage::_FreeDlgDependentInfo((CFilePropSheetPage *)this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties((PropSheetAccAnnotation *)(this + 182));
    return 1LL;
  }
  v9 = (unsigned int)(v8 - 76);
  if ( (_DWORD)v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      this[2] = hDlg;
      *(_QWORD *)this[161] = hDlg;
      this[171] = GetParent(this[2]);
      CFilePropSheetPage::_InitSingleFilePrsht((CFilePropSheetPage *)this);
      v24 = GetDlgItem(hDlg, 13156);
      SetWindowSubclass(v24, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL, (DWORD_PTR)this);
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
        {
          CFilePropSheetPage::_UpdateSizeCount((CFilePropSheetPage *)this);
        }
        return 1LL;
      }
      return 0LL;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl)
      && !HIWORD(v5) )
    {
      pUnk = (IUnknown *)GetGeneralTabControlName((unsigned __int16)v5);
      PropertySheetName = GetPropertySheetName(
                            *((_DWORD *)this + 325) != 0,
                            0,
                            *((_DWORD *)this + 3) != 0,
                            *((_DWORD *)this + 296) != 0);
      PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const *,unsigned short const * const &,unsigned short const *>(
        (__int64 *)&PropertySheetName,
        v14,
        (__int64 *)&pUnk);
    }
    if ( (unsigned __int16)v5 != 13075 && (unsigned __int16)v5 != 13076 && (unsigned __int16)v5 != 13077 )
    {
      switch ( (unsigned __int16)v5 )
      {
        case 0x3362u:
          if ( !SHFusionDialogBoxParam(
                  g_hinst,
                  (LPCWSTR)((*((_DWORD *)this + 325) != 0) + 1054LL),
                  this[2],
                  (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
                  (LPARAM)this) )
          {
            return 1LL;
          }
          break;
        case 0x3363u:
          v18 = &pszStart;
          if ( !*((_DWORD *)this + 3) )
          {
            goto LABEL_79;
          }
          v19 = (void **)(this + 175);
          v20 = &pszStart;
          if ( this[175] )
          {
            v20 = (const WCHAR *)*v19;
          }
          if ( *v20 )
          {
            if ( *v19 )
            {
              v18 = (const WCHAR *)*v19;
            }
          }
          else
          {
LABEL_79:
            if ( this[3] )
            {
              v18 = (const WCHAR *)this[3];
            }
            v19 = (void **)(this + 175);
          }
          pUnk = 0LL;
          if ( (int)SHExtCoCreateLocalServerFromRegKey(
                      (const unsigned __int16 *)((unsigned int)(unsigned __int16)v5 - 13155),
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
              CFilePropSheetPage::_UpdateOpensWithInfo((CFilePropSheetPage *)this, v21, v22, v23);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
          break;
        case 0x3364u:
          if ( HIWORD(v5) == 768 )
          {
            if ( *((_DWORD *)this + 321) || !*((_DWORD *)this + 352) )
            {
              return 1LL;
            }
            *((_DWORD *)this + 321) = 1;
            v16 = 0LL;
            v17 = 1146;
            goto LABEL_43;
          }
          break;
        default:
          if ( (unsigned __int16)v5 != 13171 )
          {
            if ( (unsigned __int16)v5 != 14425 )
            {
              return 1LL;
            }
            v15 = (char *)&pszStart;
            if ( this[3] )
            {
              v15 = (char *)this[3];
            }
            ShowMountedVolumeProperties(v15, this[2]);
          }
          break;
      }
    }
    if ( !HIWORD(v5) )
    {
      v16 = (WPARAM)this[2];
      v17 = 1128;
LABEL_43:
      SendMessageW(this[171], v17, v16, 0LL);
    }
    return 1LL;
  }
  v25 = *(_DWORD *)(a5 + 16);
  if ( v25 == -213 )
  {
    v32 = GetDlgItem(this[2], 13075);
    SetWindowLongPtrW(this[2], 0, (LONG_PTR)v32);
    return 1LL;
  }
  if ( v25 == -211 )
  {
    if ( *((_DWORD *)this + 321) && *((_DWORD *)this + 354) )
    {
      CFilePropSheetPage::_ApplyRename((CFilePropSheetPage *)this, 1);
    }
    return 1LL;
  }
  if ( v25 != -202 )
  {
    if ( v25 == -200 )
    {
      if ( *((_DWORD *)this + 3) )
      {
        CFilePropSheetPage::_UpdateOpensWithInfo((CFilePropSheetPage *)this, (__int64)hDlg, v9, a4);
      }
      return 1LL;
    }
    return 0LL;
  }
  v27 = this[171];
  if ( v27 )
  {
    EnableWindow(v27, 0);
  }
  *((_DWORD *)this + 354) = 1;
  if ( !*((_DWORD *)this + 321) || (unsigned int)CFilePropSheetPage::_ApplyRename((CFilePropSheetPage *)this, 0) )
  {
    if ( !*((_DWORD *)this + 296) )
    {
      v29 = IsDlgButtonChecked(this[2], 13075);
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          if ( v30 == 1 )
          {
            *((_DWORD *)this + 333) = 2;
          }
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
      {
        *((_DWORD *)this + 335) = IsDlgButtonChecked(this[2], 13077) == 1;
      }
      *((_BYTE *)this + 1356) = IsDlgButtonChecked(this[2], 13171) != 1;
    }
    v28 = CFilePropSheetPage::_RunWorker(
            (CFilePropSheetPage *)this,
            (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    *((_DWORD *)this + 354) = 0;
    SetWindowLongPtrW(this[2], 0, 2LL);
    v28 = 1;
  }
  v31 = this[171];
  if ( v31 )
  {
    EnableWindow(v31, 1);
  }
  return v28;
}
