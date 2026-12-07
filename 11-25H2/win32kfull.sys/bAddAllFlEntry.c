/*
 * XREFs of bAddAllFlEntry
 * Callers:
 *     ?bInitializeEUDCInternal@@YAHXZ
 *     GreEnableEUDC
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UmfdClientSideFileViewMapper@@QEAA@AEAVPFFOBJ@@@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ??1UmfdClientSideFileViewMapper@@QEAA@XZ
 *     ?ApplyFontInfEquivalentChangesOnServicingUpdate@@YAXXZ
 *     ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bLoadAFont@PUBLIC_PFTOBJ@@QEAAHPEBGPEAKKPEAPEAVPFF@@PEAU_EUDCLOAD@@H@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?WaitForConcurrentEUDCOperationCompletion@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     AddAllFlEntryWorker
 *     bNotIsKeySymbolicLink
 *     bReadUserSystemEUDCRegistry
 *     GetUserEUDCRegistryPath
 *     vLinkEudcPFEs
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall bAddAllFlEntry(int a1)
{
  wchar_t *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int16 *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 SessionState; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // r14d
  bool v14; // r14
  PFTOBJ *v15; // rcx
  ULONG CurrentServiceSessionId; // edi
  __int64 v17; // rdx
  unsigned __int16 *v19; // [rsp+40h] [rbp-39h] BYREF
  wchar_t *v20; // [rsp+48h] [rbp-31h] BYREF
  struct PFE *v21[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v23[2]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v24[2]; // [rsp+80h] [rbp+7h] BYREF
  int v25; // [rsp+90h] [rbp+17h]
  unsigned int v26; // [rsp+E8h] [rbp+6Fh] BYREF
  HANDLE Handle; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE v28; // [rsp+F8h] [rbp+7Fh] BYREF

  v20 = (wchar_t *)Win32AllocPoolZInit(520LL, 1886221383LL);
  v2 = v20;
  if ( !v20 )
  {
    EngSetLastError(8u);
  }
  v19 = (unsigned __int16 *)Win32AllocPoolZInit(520LL, 1886221383LL);
  v5 = v19;
  if ( !v19 )
  {
    EngSetLastError(8u);
  }
  if ( !v20 )
  {
    if ( v19 )
    {
      Win32FreePool(v19);
    }
    goto LABEL_43;
  }
  if ( !v19 )
  {
LABEL_43:
    if ( v20 )
    {
      Win32FreePool(v20);
    }
    return 0LL;
  }
  *v19 = 0;
  *v2 = 0;
  v6 = *(_QWORD *)(W32GetSessionState(v4, v3) + 96) + 4872LL;
  GreAcquirePushLockExclusive2<16,1>(v6);
  WaitForConcurrentEUDCOperationCompletion((struct Gre::Font::GLOBALS *)v6);
  if ( !a1 || *(_QWORD *)(v6 + 8656) || *(_QWORD *)(v6 + 8664) || !(unsigned int)bReadUserSystemEUDCRegistry(v2, v7) )
  {
    goto LABEL_25;
  }
  *(_OWORD *)v21 = 0LL;
  if ( !(unsigned int)bAppendSysDirectory(v5, v2) )
  {
    GreReleasePushLockExclusive2<16,1>(v6);
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v19);
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v20);
    return 0LL;
  }
  v23[0] = *(_QWORD *)(v6 + 15544);
  SessionState = W32GetSessionState(v9, v8);
  SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v28, *(_QWORD *)(SessionState + 96) + 4872LL);
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( v5[v11] );
  if ( PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)v23, v5, (int)v11 + 1, 1, 0LL, 0, 0LL, 1) )
  {
    v13 = 0;
  }
  else
  {
    v22[0] = v21;
    v22[1] = 0LL;
    v26 = 0;
    Handle = 0LL;
    v13 = PUBLIC_PFTOBJ::bLoadAFont(
            (PUBLIC_PFTOBJ *)v23,
            v5,
            &v26,
            8u,
            (struct PFF **)&Handle,
            (struct _EUDCLOAD *)v22,
            0);
  }
  SEMOBJ<17>::vUnlock((__int64 *)&v28, v12);
  if ( v13 )
  {
    if ( (unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v6 + 9200), v21[0], 1) )
    {
      goto LABEL_40;
    }
    v14 = 0;
    v22[0] = *(_QWORD *)v21[0];
    UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
      (UmfdClientSideFileViewMapper *)v24,
      (struct PFFOBJ *)v22);
    if ( v25 == *(_DWORD *)(v24[0] + 36LL) )
    {
      v14 = (unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v6 + 9200), v21[0], 1) != 0;
    }
    UmfdClientSideFileViewMapper::~UmfdClientSideFileViewMapper((UmfdClientSideFileViewMapper *)v24);
    if ( v14 )
    {
LABEL_40:
      *(_OWORD *)(v6 + 8656) = *(_OWORD *)v21;
      wcscpy_s((wchar_t *)(v6 + 8672), 0x105uLL, v5);
      ++*(_DWORD *)(v6 + 9232);
      goto LABEL_25;
    }
    PFTOBJ::bUnloadEUDCFont(v15, v5);
  }
  *(_OWORD *)(v6 + 8656) = 0LL;
  *(_WORD *)(v6 + 8672) = 0;
LABEL_25:
  if ( (*(_DWORD *)(v6 + 8648) & 1) != 0 )
  {
    CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
    if ( (unsigned int)W32GetCurrentWin32kSessionId() == CurrentServiceSessionId )
    {
      ApplyFontInfEquivalentChangesOnServicingUpdate();
    }
    AddAllFlEntryWorker(
      L"\\REGISTRY\\MACHINE\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\FontLink\\SystemLink",
      0LL);
  }
  if ( (*(_DWORD *)(v6 + 8648) & 4) != 0 )
  {
    Handle = 0LL;
    v28 = 0LL;
    v26 = 0;
    if ( (int)GetUserEUDCRegistryPath(v2, v7) >= 0
      && (unsigned int)bNotIsKeySymbolicLink(v2, &Handle, &v28, &v26)
      && v26 )
    {
      AddAllFlEntryWorker(v2, 1LL);
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( v28 )
    {
      ZwClose(v28);
    }
    vLinkEudcPFEs(0LL, v17);
  }
  GreReleasePushLockExclusive2<16,1>(v6);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v19);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v20);
  return 1LL;
}
