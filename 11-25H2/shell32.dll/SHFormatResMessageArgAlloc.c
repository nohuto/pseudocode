/*
 * XREFs of SHFormatResMessageArgAlloc
 * Callers:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z
 *     ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z
 *     ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z
 *     ?_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z
 *     ?GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z
 *     ?GetDescription@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 *     ?GetLabel@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 *     ?GetTooltip@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z
 *     ?OnGetToolTip@CScopeDialog@@UEAAJPEAUIShellItem@@PEAGH@Z
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callees:
 *     ?HRESULTFromLastErrorError@@YAJXZ
 *     __security_check_cookie
 *     _ResourceStringAllocCopyExLocalAlloc
 *     memcpy_0
 *     ResultFromKnownLastError
 */

__int64 SHFormatResMessageArgAlloc(HMODULE hModule, unsigned int a2, WCHAR *a3, ...)
{
  unsigned int Error; // ebx
  char v5; // di
  const void *v7; // rsi
  unsigned __int16 v8; // bp
  HRSRC Resource; // rax
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rdi
  int ErrorError; // eax
  void *v16; // rdi
  LPCVOID lpSource; // [rsp+40h] [rbp-58h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-50h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h] BYREF

  va_start(va, a3);
  Error = 0;
  va_copy(Arguments, va);
  v5 = a2;
  v7 = 0LL;
  v8 = 0;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
  if ( Resource && (v10 = LoadResource(hModule, Resource)) != 0LL )
  {
    v11 = (unsigned __int16 *)LockResource(v10);
    if ( v11 )
    {
      v12 = v5 & 0xF;
      if ( v12 )
      {
        v13 = v12;
        do
        {
          v11 += *v11 + 1;
          --v13;
        }
        while ( v13 );
      }
      v8 = *v11;
      v7 = (const void *)((unsigned __int64)(v11 + 1) & -(__int64)(*v11 != 0));
      goto LABEL_8;
    }
    ErrorError = -2147467259;
  }
  else
  {
    ErrorError = HRESULTFromLastErrorError();
  }
  if ( ErrorError < 0 )
  {
    return (unsigned int)ErrorError;
  }
LABEL_8:
  v14 = 2LL * v8;
  lpSource = 0LL;
  ErrorError = ResourceStringAllocCopyExLocalAlloc(0LL, v14 + 2, &lpSource);
  if ( ErrorError < 0 )
  {
    return (unsigned int)ErrorError;
  }
  memcpy_0((void *)lpSource, v7, 2LL * v8);
  *(_WORD *)((char *)lpSource + v14) = 0;
  v16 = (void *)lpSource;
  if ( !FormatMessageW(0x500u, lpSource, 0, 0, a3, 0, &Arguments) )
  {
    Error = ResultFromKnownLastError();
  }
  LocalFree(v16);
  return Error;
}
