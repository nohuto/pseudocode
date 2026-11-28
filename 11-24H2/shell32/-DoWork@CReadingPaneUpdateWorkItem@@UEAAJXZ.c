/*
 * XREFs of ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800A7120
 * Callers:
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x1800A6D90 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047274 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800A6AD0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800C3F14 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C4154 (-GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800C4284 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800C4660 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18010477C (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EF8E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EF8E8.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x1801F0C4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x18043600C (-AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CReadingPaneUpdateWorkItem::DoWork(CReadingPaneUpdateWorkItem *this)
{
  const struct _GUID *v2; // rdx
  int PreviewItemFromArray; // edi
  struct IShellItemVtbl *lpVtbl; // rax
  struct IShellItem *v6; // [rsp+48h] [rbp-49h] BYREF
  __int64 v7; // [rsp+50h] [rbp-41h] BYREF
  __m256i v8; // [rsp+58h] [rbp-39h] BYREF
  int v9; // [rsp+78h] [rbp-19h] BYREF
  struct IShellItemArray *v10; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v11[80]; // [rsp+88h] [rbp-9h] BYREF

  GIT_RegisterProgress(*((unsigned int *)this + 20), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, (char *)this + 84);
  v10 = 0LL;
  PreviewItemFromArray = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((char *)this + 64, &v10);
  if ( PreviewItemFromArray >= 0 )
  {
    v6 = 0LL;
    PreviewItemFromArray = GetPreviewItemFromArray(v10, v2, (void **)&v6);
    if ( PreviewItemFromArray >= 0 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
      {
        v8.m256i_i8[0] = 0;
        *(__int16 *)((char *)v8.m256i_i16 + 1) = 0;
        v8.m256i_i8[3] = 0;
        v8.m256i_i32[1] = -2147467259;
        memset(&v8.m256i_u64[1], 0, 24);
        if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
        {
          if ( *((_BYTE *)this + 89) )
          {
            v8.m256i_i32[1] = GetPreviewerCLSID(
                                v6,
                                (struct _GUID *)&v8.m256i_u64[1],
                                (enum HANDLERFLAGS *)&v8.m256i_u64[3]);
            if ( v8.m256i_i32[1] >= 0 )
            {
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
                v8.m256i_i8[28] = !*((_BYTE *)this + 88)
                               && !AllowPreviewForItem(v6, (const struct _GUID *)&v8.m256i_u64[1]);
              else
                v8.m256i_i8[28] = !AllowPreviewForItem(v6, &GUID_NULL);
            }
          }
        }
        if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
        {
          v7 = 0LL;
          lpVtbl = v6->lpVtbl;
          v7 = 0LL;
          if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
                 v6,
                 0LL,
                 &BHID_AssociationArray,
                 &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                 &v7) >= 0 )
          {
            v9 = 39;
            v8.m256i_i8[0] = (*(int (__fastcall **)(__int64, __int64, __int64, const wchar_t *, _BYTE *, int *))(*(_QWORD *)v7 + 32LL))(
                               v7,
                               16LL,
                               16LL,
                               L"{e357fccd-a995-4576-b01f-234630154e96}",
                               v11,
                               &v9) >= 0;
          }
          if ( v7 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        *(__m256i *)((char *)this + 92) = v8;
      }
      PreviewItemFromArray = CMarshaledInterface::Marshal((__int64 *)this + 9, &IID_IUnknown, (struct IUnknown *)v6, 1);
    }
    if ( v6 )
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 20), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 21));
  if ( v10 )
    ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
  return (unsigned int)PreviewItemFromArray;
}
