/*
 * XREFs of ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180341518
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x18033DF00 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x18007F35C (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180111C10 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022B110 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18033F584 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180340818 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803408F8 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x180341DF0 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1803420E0 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x180343020 (-_SetDialog@CTransferConfirmation@@AEAAXH@Z.c)
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z @ 0x1803430B4 (-_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTransferConfirmation::_GetDialogSettings(CTransferConfirmation *this)
{
  unsigned int v2; // edi
  const GUID *v3; // r9
  unsigned int i; // r8d
  __int64 v5; // rsi
  int v6; // r8d
  const struct tagDLGINFO *v7; // r10
  unsigned int ElevatedDialogSettings; // eax
  unsigned int j; // r8d
  __int64 v10; // rsi
  int v11; // r8d
  int v12; // eax
  int v13; // edx
  const struct CONFIRM_ITEM_INFO *v14; // r8
  unsigned int k; // r8d
  __int64 v16; // rsi
  int v17; // r8d
  int v18; // edx
  int v19; // eax
  int v20; // r10d
  int v21; // r11d
  const GUID *v22; // r9
  int v23; // eax
  _QWORD *v24; // r9
  int v25; // eax
  _QWORD *v26; // rcx
  const GUID *v27; // rcx
  const GUID *v28; // r9
  struct IShellItem **v29; // rcx
  int v30; // edi
  int v31; // r14d
  int v32; // r15d
  int v33; // esi
  const GUID *v34; // r9
  int v35; // r10d
  int v36; // r11d
  int v37; // r8d
  const GUID *v38; // r9
  int v39; // r11d
  int v40; // r8d
  const GUID *v41; // r9
  int v42; // r11d
  int v43; // r8d
  const GUID *v44; // r9
  int v45; // r11d
  int v46; // r8d
  const GUID *v47; // r9
  int v48; // r11d
  int v49; // r8d
  int v50; // r11d
  void **v51; // rax
  unsigned int FileOpFromSTGOP; // eax
  DWORD v53; // esi
  int v54; // r15d
  int v55; // r13d
  int v56; // r14d
  _QWORD *v57; // r9
  unsigned int v58; // r8d
  int v59; // r10d
  int v60; // r11d
  int v61; // r12d
  __int64 v62; // rcx
  va_list *Arguments; // rdi
  __int64 v64; // r8
  unsigned int Error; // eax
  int lpBuffer; // [rsp+28h] [rbp-E0h]
  HLOCAL Buffer[3]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v69[5]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR v70[128]; // [rsp+88h] [rbp-80h] BYREF

  CTransferConfirmation::_FreeDialogSettings(this);
  *((_DWORD *)this + 44) = 4;
  v2 = -2147418113;
  v3 = (const GUID *)((char *)this + 92);
  for ( i = 0; i < 0x38; i = v6 + 1 )
  {
    v5 = 56LL * i;
    if ( IsEqualGUID(v3, *(const GUID **)((char *)&off_180628450 + v5)) )
    {
      if ( (*((_BYTE *)this + 80) & 0x40) != 0 )
      {
        ElevatedDialogSettings = CTransferConfirmation::_GetElevatedDialogSettings(this, v7);
      }
      else
      {
        CTransferConfirmation::_SetDialog(this, *(_DWORD *)((char *)&unk_180628458 + v5));
        CTransferConfirmation::_SetResources(
          this,
          *(_DWORD *)((char *)&unk_18062845C + v5),
          *(_DWORD *)((char *)&unk_180628460 + v5),
          *(_DWORD *)((char *)&unk_180628468 + v5),
          *(enum SHSTOCKICONID *)((char *)&unk_180628464 + v5));
        if ( *(_DWORD *)((char *)&unk_18062846C + v5) )
          CTransferConfirmation::_AddStatus(this);
        ElevatedDialogSettings = CTransferConfirmation::_AddItems(
                                   (struct IShellItem **)this,
                                   *(_DWORD *)((char *)&unk_180628470 + v5),
                                   (const struct CONFIRM_ITEM_INFO *)((char *)&unk_180628474 + v5));
      }
      v2 = ElevatedDialogSettings;
      *((_BYTE *)this + 328) = byte_180628484[v5];
      return v2;
    }
  }
  for ( j = 0; j < 8; j = v11 + 1 )
  {
    v10 = 12LL * j;
    if ( IsEqualGUID(v3, *(const GUID **)((char *)&off_180655390 + v10 * 4)) )
    {
      CTransferConfirmation::_SetDialog(this, dword_180655398[v10]);
      CTransferConfirmation::_SetResources(
        this,
        dword_18065539C[v10],
        dword_1806553A0[v10],
        v12,
        (enum SHSTOCKICONID)-1);
      v13 = dword_1806553AC[v10];
      v14 = (const struct CONFIRM_ITEM_INFO *)((char *)&unk_1806553B0 + v10 * 4);
      goto LABEL_84;
    }
  }
  for ( k = 0; k < 4; k = v17 + 1 )
  {
    v16 = 9LL * k;
    if ( IsEqualGUID(v3, (const GUID *)*(&off_180655270 + 9 * k)) )
    {
      v18 = dword_180655278[2 * v16];
      if ( *((_DWORD *)this + 21) != 1 && *((_DWORD *)this + 21) != 2 && *((_DWORD *)this + 21) != 6 )
        v18 = dword_180655298[2 * v16];
      CTransferConfirmation::_SetDialog(this, v18);
      CTransferConfirmation::_SetResources(this, v20, v21, v19, (enum SHSTOCKICONID)-1);
      v13 = dword_1806552A0[2 * v16];
      v14 = (const struct CONFIRM_ITEM_INFO *)((char *)&unk_1806552A4 + 8 * v16);
      goto LABEL_84;
    }
  }
  if ( IsEqualGUID(v3, &STCONFIRM_RECYCLE_MULTIPLE) )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 20) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 144, v23 != 0 ? 16798 : 16854, SIID_RECYCLERFULL);
    return 0;
  }
  if ( IsEqualGUID(v22, &STCONFIRM_PERMANENTDELETE_MULTIPLE) )
  {
    CTransferConfirmation::_SetDialog(this, 16899);
    *((_DWORD *)this + 20) &= 0xFFFFFFD7;
    CTransferConfirmation::_SetResources(this, 16792, 16710, v25 != 0 ? 16800 : 16855, (enum SHSTOCKICONID)-1);
    return 0;
  }
  if ( !_(v24, &STCONFIRM_UNEXPECTED_ERROR) && !_(v26, STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR) )
  {
    if ( !IsEqualGUID(v27, &STCONFIRM_DELETE_CLOUDFILE)
      && !IsEqualGUID(v28, &STCONFIRM_DELETE_MULTIPLE_CLOUDFILE)
      && !IsEqualGUID(v28, &STCONFIRM_DELETE_CLOUDFOLDER)
      && !IsEqualGUID(v28, &STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE)
      && !IsEqualGUID(v28, &STCONFIRM_PERMANENTDELETE_CLOUDFILE)
      && !IsEqualGUID(v28, &STCONFIRM_PERMANENTDELETE_CLOUDFOLDER) )
    {
      CTransferConfirmation::_SetDialog(this, 16896);
      CTransferConfirmation::_SetResources(this, 16658, 16721, 16771, (enum SHSTOCKICONID)-1);
      v2 = 0;
      if ( !*((_QWORD *)this + 15) )
        return v2;
      v14 = (const struct CONFIRM_ITEM_INFO *)&Buffer[1];
      v29 = (struct IShellItem **)this;
      *(_OWORD *)&Buffer[1] = 0LL;
      if ( *((_QWORD *)this + 16) )
        v13 = 2;
      else
        v13 = 1;
      return (unsigned int)CTransferConfirmation::_AddItems(v29, v13, v14);
    }
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = (*((_DWORD *)this + 20) & 0x400) != 0 ? 16991 : 16976;
    *((_DWORD *)this + 20) &= 0xFFFFFFD7;
    if ( IsEqualGUID(v28, &STCONFIRM_DELETE_CLOUDFILE) )
    {
      v31 = 16877;
      v30 = (v36 & v35) != 0 ? 16985 : 16980;
      goto LABEL_56;
    }
    if ( IsEqualGUID(v34, &STCONFIRM_DELETE_MULTIPLE_CLOUDFILE) )
    {
      v31 = 16979;
      v30 = (v39 & v37) != 0 ? 16986 : 16981;
      goto LABEL_56;
    }
    if ( IsEqualGUID(v38, &STCONFIRM_DELETE_CLOUDFOLDER) )
    {
      v31 = 16884;
      v30 = (v42 & v40) != 0 ? 16987 : 16982;
      goto LABEL_56;
    }
    if ( IsEqualGUID(v41, &STCONFIRM_PERMANENTDELETE_CLOUDFILE) )
    {
      v31 = 16877;
      v32 = 16777;
      v30 = (v45 & v43) != 0 ? 16988 : 16977;
      goto LABEL_53;
    }
    if ( IsEqualGUID(v44, &STCONFIRM_PERMANENTDELETE_MULTIPLE_CLOUDFILE) )
    {
      v33 = 16899;
      v32 = 16710;
      v31 = 16979;
      v30 = (v48 & v46) != 0 ? 16989 : 16983;
    }
    else
    {
      if ( IsEqualGUID(v47, &STCONFIRM_PERMANENTDELETE_CLOUDFOLDER) )
      {
        v31 = 16884;
        v32 = 16715;
        v30 = (v50 & v49) != 0 ? 16990 : 16984;
LABEL_53:
        v33 = 16899;
        if ( *((_QWORD *)this + 15) )
        {
          Buffer[1] = 0LL;
          CTransferConfirmation::_AddItems((struct IShellItem **)this, 1, (const struct CONFIRM_ITEM_INFO *)&Buffer[1]);
        }
        goto LABEL_56;
      }
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
LABEL_56:
    if ( (*((_DWORD *)this + 20) & 0x400) != 0 && *((_QWORD *)this + 15) )
    {
      LODWORD(Buffer[0]) = 0;
      v51 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)this + 59);
      SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
        *((struct IShellItem **)this + 15),
        (unsigned __int16 **)v51,
        (enum STORAGE_PROVIDER_INFO_FLAGS *)Buffer);
      *((_BYTE *)this + 328) = 1;
    }
    CTransferConfirmation::_SetResources(this, v31, v32, v30, (enum SHSTOCKICONID)-1);
    CTransferConfirmation::_SetDialog(this, v33);
    return 0;
  }
  FileOpFromSTGOP = _GetFileOpFromSTGOP(*((enum STGOP *)this + 21));
  v53 = *((_DWORD *)this + 34);
  v54 = FileOpFromSTGOP + 16874;
  v55 = FileOpFromSTGOP + 16881;
  v56 = FileOpFromSTGOP + 17128;
  v61 = 8 * _(v57, STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR) + 16896;
  while ( v58 < 0x36 )
  {
    if ( v53 == dword_18069DE70[4 * v58] )
    {
      v61 = dword_18069DE74[4 * v58];
      v60 = 0;
      v59 = dword_18069DE78[4 * v58];
      v56 = dword_18069DE7C[4 * v58];
      break;
    }
    ++v58;
  }
  if ( *((_DWORD *)this + 22) )
    v54 = v55;
  else
    v56 = v59;
  if ( v60 )
  {
    ShipAssert(2049LL, v53);
    v62 = *((_QWORD *)this + 16);
    v69[0] = &pszStart;
    Arguments = 0LL;
    v69[1] = &pszStart;
    v69[2] = &pszStart;
    v69[3] = &pszStart;
    v69[4] = &pszStart;
    Buffer[1] = 0LL;
    if ( (v62 || (v62 = *((_QWORD *)this + 15)) != 0)
      && (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v62 + 40LL))(v62, 2147684353LL, &Buffer[1]) >= 0 )
    {
      Arguments = (va_list *)v69;
      v69[0] = Buffer[1];
    }
    Buffer[0] = 0LL;
    if ( FormatMessageW(Arguments != 0LL ? 12544 : 4864, 0LL, v53, 0, (LPWSTR)Buffer, 0, Arguments)
      || (v2 = TResourceStringAllocCopyEx<unsigned short *>(
                 hinst,
                 0x41EAu,
                 v64,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                 lpBuffer,
                 (char *)Buffer),
          (v2 & 0x80000000) == 0) )
    {
      if ( LoadStringW(hinst, 0x41E9u, v70, 128) )
        Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)this + 280,
                  v70,
                  v53,
                  Buffer[0]);
      else
        Error = ResultFromKnownLastError();
      v2 = Error;
      LocalFree(Buffer[0]);
    }
    CoTaskMemFree(Buffer[1]);
  }
  CTransferConfirmation::_SetDialog(this, v61);
  CTransferConfirmation::_SetResources(this, v54, 0, v56, (enum SHSTOCKICONID)-1);
  if ( *((_QWORD *)this + 15) )
  {
    v14 = (const struct CONFIRM_ITEM_INFO *)&Buffer[1];
    v13 = 2;
    *(_OWORD *)&Buffer[1] = 0LL;
    if ( !*((_QWORD *)this + 16) )
      v13 = 1;
LABEL_84:
    v29 = (struct IShellItem **)this;
    return (unsigned int)CTransferConfirmation::_AddItems(v29, v13, v14);
  }
  return v2;
}
