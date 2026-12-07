/*
 * XREFs of ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z
 *     ??1?$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 *     ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CReadingPaneHostUpdateWorkItem::DoWork(CReadingPaneHostUpdateWorkItem *this)
{
  const struct _GUID *v2; // rdx
  int PreviewItemFromArray; // edi
  CRichPreviewThreadData *v4; // rax
  CRichPreviewThreadData *v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-60h]
  struct IShellItem *v8; // [rsp+40h] [rbp-40h] BYREF
  int PreviewerCLSID; // [rsp+48h] [rbp-38h]
  struct _GUID v10; // [rsp+4Ch] [rbp-34h] BYREF
  int v11; // [rsp+5Ch] [rbp-24h] BYREF
  bool IsOfflineFileSystem; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+61h] [rbp-1Fh]
  __int16 v14; // [rsp+65h] [rbp-1Bh]
  char v15; // [rsp+67h] [rbp-19h]
  CRichPreviewThreadData *v16; // [rsp+68h] [rbp-18h] BYREF
  struct IShellItemArray *v17; // [rsp+70h] [rbp-10h] BYREF

  GIT_RegisterProgress(*((_DWORD *)this + 21), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, (unsigned int *)this + 22);
  v17 = 0LL;
  PreviewItemFromArray = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((__int64 *)this + 8, (void **)&v17);
  if ( PreviewItemFromArray >= 0 )
  {
    v8 = 0LL;
    PreviewItemFromArray = GetPreviewItemFromArray(v17, v2, (void **)&v8);
    if ( PreviewItemFromArray >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
      {
        PreviewerCLSID = -2147467259;
        v10 = GUID_NULL;
        v11 = 0;
        IsOfflineFileSystem = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0LL;
        if ( *((_BYTE *)this + 97) )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
          {
            IsOfflineFileSystem = IShellItem_IsOfflineFileSystem(v8);
          }
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) && !IsOfflineFileSystem )
          {
            PreviewerCLSID = GetPreviewerCLSID(v8, &v10, (enum HANDLERFLAGS *)&v11);
          }
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) && PreviewerCLSID >= 0 )
          {
            SafeRelease<CRichPreviewThreadData>(&v16);
            CRichPreviewThreadData::CreateInstance(
              *((_QWORD *)this + 13),
              *((_QWORD *)this + 14),
              (__int128 *)&v10,
              v11,
              v7,
              *((_QWORD *)this + 15),
              &v16);
          }
        }
        *((_DWORD *)this + 36) = PreviewerCLSID;
        *(struct _GUID *)((char *)this + 148) = v10;
        *((_DWORD *)this + 41) = v11;
        *((_BYTE *)this + 168) = IsOfflineFileSystem;
        v4 = v16;
        v16 = 0LL;
        v5 = (CRichPreviewThreadData *)*((_QWORD *)this + 22);
        *((_QWORD *)this + 22) = v4;
        if ( v5 )
        {
          CRichPreviewThreadData::Release(v5);
        }
        wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>(&v16);
      }
      PreviewItemFromArray = CMarshaledInterface::Marshal(
                               (__int64 *)this + 9,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               (struct IUnknown *)v8,
                               1);
    }
    if ( v8 )
    {
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 21), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 22));
  *((_DWORD *)this + 20) = PreviewItemFromArray >= 0;
  if ( v17 )
  {
    ((void (__fastcall *)(struct IShellItemArray *))v17->lpVtbl->Release)(v17);
  }
  return 0LL;
}
