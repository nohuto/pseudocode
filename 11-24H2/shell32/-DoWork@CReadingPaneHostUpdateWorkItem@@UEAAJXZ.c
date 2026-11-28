/*
 * XREFs of ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800C3B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047274 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800A6AD0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800C3F14 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C4154 (-GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800C4284 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800C4660 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18010477C (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x1801F0C4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020D710 (--1-$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x180227594 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1802275C0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x180355F0C (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x180485CFC (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CReadingPaneHostUpdateWorkItem::DoWork(CReadingPaneHostUpdateWorkItem *this)
{
  const struct _GUID *v2; // rdx
  int PreviewItemFromArray; // edi
  __int64 v4; // rax
  CRichPreviewThreadData *v5; // rcx
  struct IShellItem *v7; // [rsp+40h] [rbp-40h] BYREF
  int PreviewerCLSID; // [rsp+48h] [rbp-38h]
  struct _GUID v9; // [rsp+4Ch] [rbp-34h] BYREF
  unsigned int v10; // [rsp+5Ch] [rbp-24h] BYREF
  bool IsOfflineFileSystem; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+61h] [rbp-1Fh]
  __int16 v13; // [rsp+65h] [rbp-1Bh]
  char v14; // [rsp+67h] [rbp-19h]
  __int64 v15; // [rsp+68h] [rbp-18h] BYREF
  struct IShellItemArray *v16; // [rsp+70h] [rbp-10h] BYREF

  GIT_RegisterProgress(*((unsigned int *)this + 21), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, (char *)this + 88);
  v16 = 0LL;
  PreviewItemFromArray = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((char *)this + 64, &v16);
  if ( PreviewItemFromArray >= 0 )
  {
    v7 = 0LL;
    PreviewItemFromArray = GetPreviewItemFromArray(v16, v2, (void **)&v7);
    if ( PreviewItemFromArray >= 0 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
      {
        PreviewerCLSID = -2147467259;
        v9 = GUID_NULL;
        v10 = 0;
        IsOfflineFileSystem = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0LL;
        if ( *((_BYTE *)this + 97) )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
            IsOfflineFileSystem = IShellItem_IsOfflineFileSystem(v7);
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) && !IsOfflineFileSystem )
            PreviewerCLSID = GetPreviewerCLSID(v7, &v9, (enum HANDLERFLAGS *)&v10);
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) && PreviewerCLSID >= 0 )
          {
            SafeRelease<CRichPreviewThreadData>(&v15);
            CRichPreviewThreadData::CreateInstance(*((_QWORD *)this + 13), *((_QWORD *)this + 14), &v9, v10);
          }
        }
        *((_DWORD *)this + 36) = PreviewerCLSID;
        *(struct _GUID *)((char *)this + 148) = v9;
        *((_DWORD *)this + 41) = v10;
        *((_BYTE *)this + 168) = IsOfflineFileSystem;
        v4 = v15;
        v15 = 0LL;
        v5 = (CRichPreviewThreadData *)*((_QWORD *)this + 22);
        *((_QWORD *)this + 22) = v4;
        if ( v5 )
          CRichPreviewThreadData::Release(v5);
        wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>(&v15);
      }
      PreviewItemFromArray = CMarshaledInterface::Marshal(
                               (__int64 *)this + 9,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               (struct IUnknown *)v7,
                               1);
    }
    if ( v7 )
      ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 21), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 22));
  *((_DWORD *)this + 20) = PreviewItemFromArray >= 0;
  if ( v16 )
    ((void (__fastcall *)(struct IShellItemArray *))v16->lpVtbl->Release)(v16);
  return 0LL;
}
