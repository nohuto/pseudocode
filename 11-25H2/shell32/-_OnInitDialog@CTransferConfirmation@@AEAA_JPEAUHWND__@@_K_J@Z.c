/*
 * XREFs of ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x18019A85C
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18019A7B0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180060340 (LoadIconWithScaleDown.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHFormatResMessageArgAlloc @ 0x1800B2030 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x1801D00E0 (-_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z.c)
 *     ?ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z @ 0x1801D576C (-ShiftMultipleDialogItems@ConfirmationDlgUtils@@YAXPEAUHWND__@@PEBHIHH@Z.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x1801E1510 (-_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x1801E1E60 (-CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z.c)
 *     ?SetDialogDescriptionText@CTransferConfirmation@@AEAA?AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z @ 0x1801E21B4 (-SetDialogDescriptionText@CTransferConfirmation@@AEAA-AUtagRECT@@PEAUHWND__@@PEAUtagSIZE@@K@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18022DD90 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x18033E19C (-GenerateImage@@YAJPEAUIShellItem@@PEBUtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x180340A98 (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180341120 (-_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180343150 (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803431F0 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ @ 0x180343508 (-_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTransferConfirmation::_OnInitDialog(CTransferConfirmation *this, ConfirmationDlgUtils *a2)
{
  HWND *v4; // rsi
  __int64 v5; // r8
  unsigned int v6; // edx
  HWND DlgItem; // r14
  enum SHSTOCKICONID v8; // ecx
  HICON *v9; // rsi
  HRESULT IconWithScaleDown; // eax
  int v11; // r8d
  unsigned int v12; // r15d
  int v13; // r8d
  HWND v14; // rdx
  HWND v15; // r8
  int v16; // edx
  HWND v17; // rax
  struct tagRECT *v18; // rax
  int v19; // edx
  __m128i v20; // xmm6
  HWND v21; // rax
  int v22; // ecx
  __int64 v23; // rsi
  LONG bottom; // r14d
  unsigned int v25; // eax
  unsigned int v26; // esi
  HWND v27; // rax
  struct tagPOINT *v28; // r9
  HWND v29; // rsi
  LONG right; // esi
  int v31; // eax
  HWND v32; // rax
  __int64 v33; // rcx
  HWND v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  int phico; // [rsp+28h] [rbp-39h]
  int cy; // [rsp+30h] [rbp-31h]
  struct tagRECT lpString; // [rsp+48h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-9h] BYREF
  tagRECT v42; // [rsp+68h] [rbp+7h] BYREF

  CTransferConfirmation::_CalculateMetrics(this, (HWND)a2);
  lpString.right = 0;
  lpString.bottom = 0;
  GetWindowRect((HWND)a2, (LPRECT)((char *)this + 196));
  v4 = (HWND *)((char *)this + 464);
  if ( (int)SHCreateInfotipControl((HWND)a2, (HWND *)this + 58) >= 0 )
  {
    SHInitializeInfotipControl(*v4);
    SendMessageW(*v4, 0x418u, 0LL, *((_DWORD *)this + 51) - *((_DWORD *)this + 49));
  }
  v6 = *((_DWORD *)this + 56);
  if ( v6 )
  {
    *(_QWORD *)&lpString.left = 0LL;
    if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                hinst,
                v6,
                v5,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                phico,
                (char *)&lpString) >= 0 )
    {
      SetWindowTextW((HWND)a2, *(LPCWSTR *)&lpString.left);
      LocalFree(*(HLOCAL *)&lpString.left);
    }
  }
  DlgItem = GetDlgItem((HWND)a2, 12297);
  Rect = 0LL;
  GetClientRect(DlgItem, &Rect);
  v8 = *((_DWORD *)this + 59);
  if ( v8 == -1 )
  {
    if ( !*((_DWORD *)this + 57) )
      goto LABEL_14;
    v9 = (HICON *)((char *)this + 240);
    v11 = Rect.right - Rect.left;
    if ( Rect.right - Rect.left >= Rect.bottom - Rect.top )
      v11 = Rect.bottom - Rect.top;
    IconWithScaleDown = LoadIconWithScaleDown(
                          hinst,
                          (PCWSTR)*((unsigned __int16 *)this + 114),
                          v11,
                          v11,
                          (HICON *)this + 30);
  }
  else
  {
    v9 = (HICON *)((char *)this + 240);
    IconWithScaleDown = GetStockIcon(v8, 0x100u, (HICON *)this + 30);
  }
  if ( IconWithScaleDown >= 0 )
  {
    ReplaceDlgIcon((HWND)a2, 0x3009u, *v9);
    goto LABEL_15;
  }
LABEL_14:
  ShowWindow(DlgItem, 0);
  lpString.right = -(Rect.right + *((_DWORD *)this + 46));
LABEL_15:
  v12 = 1;
  if ( IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_IN_USE_STREAM) )
  {
    v13 = 0;
LABEL_19:
    CTransferConfirmation::_SetupForInUseByApp(this, (HWND)a2, v13);
    goto LABEL_49;
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_IN_USE_STORAGE) )
  {
    v13 = 1;
    goto LABEL_19;
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_FILE_NOT_FOUND) )
  {
    CTransferConfirmation::_SetupForFileNotFound(this);
LABEL_48:
    CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
    goto LABEL_49;
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_COPY_DISK_FULL)
    || IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_MOVE_DISK_FULL)
    || IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_RECYCLE_DISK_FULL)
    || IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_OTHER_DISK_FULL) )
  {
    CTransferConfirmation::_SetupForDiskFull(this, (HWND)a2);
    goto LABEL_48;
  }
  if ( IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_RECYCLE_MULTIPLE)
    || IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_PERMANENTDELETE_MULTIPLE)
    || IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_PERMANENTDELETE_TOOLARGE_MULTIPLE) )
  {
    CTransferConfirmation::_SetupForDeleteMultiple(this, v14);
    goto LABEL_49;
  }
  if ( !IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_DELETE_CLOUDFILE)
    && !IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_DELETE_MULTIPLE_CLOUDFILE)
    && !IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_DELETE_CLOUDFOLDER)
    && !IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE)
    && !IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_PERMANENTDELETE_CLOUDFILE)
    && !IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_PERMANENTDELETE_CLOUDFOLDER) )
  {
    if ( !*((_QWORD *)this + 31) )
      goto LABEL_49;
    goto LABEL_48;
  }
  if ( GetDlgItem((HWND)a2, 16978) )
  {
    if ( IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_PERMANENTDELETE_CLOUDFILE)
      || IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_PERMANENTDELETE_CLOUDFOLDER)
      || IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE) )
    {
      v16 = 0;
    }
    else
    {
      v16 = 5;
    }
    ShowWindow(v15, v16);
  }
  CTransferConfirmation::_FormatDescriptionText(this, (HWND)a2);
  v17 = GetDlgItem((HWND)a2, 6);
  if ( v17 )
  {
    SetFocus(v17);
    v12 = 0;
  }
LABEL_49:
  if ( *((_BYTE *)this + 328) )
  {
    v18 = CTransferConfirmation::SetDialogDescriptionText(
            this,
            &v42,
            (HWND)a2,
            (struct tagSIZE *)&lpString.right,
            0x4260u);
    v19 = 16779;
  }
  else
  {
    v18 = CTransferConfirmation::SetDialogDescriptionText(
            this,
            &v42,
            (HWND)a2,
            (struct tagSIZE *)&lpString.right,
            0x418Bu);
    v19 = 16992;
  }
  v20 = *(__m128i *)v18;
  v21 = GetDlgItem((HWND)a2, v19);
  ShowWindow(v21, 0);
  v22 = *((_DWORD *)this + 47);
  v23 = 0LL;
  bottom = lpString.bottom;
  v42.left = _mm_cvtsi128_si32(v20);
  v25 = *((_DWORD *)this + 110);
  v42.top = lpString.bottom + _mm_cvtsi128_si32(_mm_srli_si128(v20, 12)) + v22;
  if ( v25 )
  {
    do
    {
      *(_QWORD *)&lpString.left = 0x3C0000003CLL;
      GenerateImage(
        *((struct IShellItem **)this + 6 * v23 + 43),
        (const struct tagSIZE *)&lpString,
        (struct ISharedBitmap **)this + 6 * v23 + 48);
      v25 = *((_DWORD *)this + 110);
      v23 = (unsigned int)(v23 + 1);
    }
    while ( (unsigned int)v23 < v25 );
  }
  v26 = 0;
  if ( v25 )
  {
    do
      CTransferConfirmation::_DisplayItemVertical(
        this,
        v26++,
        (HWND)a2,
        (struct tagPOINT *)&v42,
        (struct tagSIZE *)&lpString.right);
    while ( v26 < *((_DWORD *)this + 110) );
    bottom = lpString.bottom;
  }
  if ( (*((_BYTE *)this + 80) & 8) != 0 )
  {
    if ( *((_DWORD *)this + 42) )
    {
      *(_QWORD *)&lpString.left = 0LL;
      if ( (int)SHFormatResMessageArgAlloc(g_hinst, 0x4220u, (WCHAR *)&lpString) >= 0 )
      {
        SetDlgItemTextW((HWND)a2, 16663, *(LPCWSTR *)&lpString.left);
        LocalFree(*(HLOCAL *)&lpString.left);
      }
    }
    CheckDlgButton((HWND)a2, 16663, *((_DWORD *)this + 45) != 0);
  }
  else
  {
    v27 = GetDlgItem((HWND)a2, 16663);
    v29 = v27;
    if ( v27 )
    {
      ShowWindow(v27, 0);
      v42 = 0LL;
      GetClientRect(v29, &v42);
      *((_DWORD *)this + 52) -= v42.bottom + *((_DWORD *)this + 47);
    }
  }
  right = lpString.right;
  if ( lpString.right )
  {
    EnumChildWindows((HWND)a2, ConfirmationDlgUtils::ShiftLeftCallBack, lpString.right);
    if ( (GetWindowLongW((HWND)a2, -20) & 0x400000) == 0 )
      *((_DWORD *)this + 51) += right;
  }
  if ( bottom )
  {
    ConfirmationDlgUtils::ShiftMultipleDialogItems(
      a2,
      (HWND)&stru_18069DE40,
      (const int *)9,
      (unsigned int)v28,
      bottom,
      cy);
    *((_DWORD *)this + 52) += bottom;
  }
  *(_QWORD *)&lpString.left = 0LL;
  v31 = ConfirmationDlgUtils::CenterWindow((HWND)a2, (HWND)this + 49, &lpString, v28);
  SetWindowPos(
    (HWND)a2,
    0LL,
    lpString.left,
    lpString.top,
    *((_DWORD *)this + 51) - *((_DWORD *)this + 49),
    *((_DWORD *)this + 52) - *((_DWORD *)this + 50),
    v31 != 0 ? 4 : 6);
  if ( IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_RECYCLE_ARP)
    || IsEqualGUID((const GUID *)((char *)this + 92), &STCONFIRM_PERMANENTDELETE_ARP) )
  {
    v32 = GetDlgItem((HWND)a2, 6);
    if ( v32 )
    {
      SetFocus(v32);
      v12 = 0;
    }
  }
  v33 = *((_QWORD *)this + 19);
  if ( v33 )
  {
    lpString.right = 0;
    if ( (*(int (__fastcall **)(__int64, LONG *))(*(_QWORD *)v33 + 24LL))(v33, &lpString.right) >= 0 )
      *((_QWORD *)this + 42) = SetTimer((HWND)a2, 1uLL, lpString.right, 0LL);
  }
  v34 = GetDlgItem((HWND)a2, 100);
  if ( v34 )
    SendMessageW(v34, 0x160Cu, 0LL, 1LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v35,
      &ConflictResolution_CRUD_Open_Stop,
      v36,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v42);
  RedrawWindow((HWND)a2, 0LL, 0LL, 0x180u);
  return v12;
}
