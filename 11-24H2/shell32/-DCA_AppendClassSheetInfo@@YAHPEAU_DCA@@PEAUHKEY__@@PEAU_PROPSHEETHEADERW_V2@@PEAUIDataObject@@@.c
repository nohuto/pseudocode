/*
 * XREFs of ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18030E234
 * Callers:
 *     Printer_AddPrinterPropPages @ 0x180260220 (Printer_AddPrinterPropPages.c)
 *     SHOpenPropSheetW @ 0x18030F570 (SHOpenPropSheetW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DCA_SHExtCoCreateInstance @ 0x1801ACDB8 (DCA_SHExtCoCreateInstance.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x18030DA44 (--$_Emplace_reallocate@UPendingThirdPartyEmit@@@-$vector@UPendingThirdPartyEmit@@V-$allocator@UP.c)
 *     ??1?$unique_ptr@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@U?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18030DE90 (--1-$unique_ptr@V-$vector@UPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@@@st.c)
 *     ??1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ @ 0x18030DEB0 (--1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ.c)
 *     ?ComputeSelectionContext@@YAXPEAUIDataObject@@PEAW4PropertySheetItemType@@PEAG_K@Z @ 0x18030E07C (-ComputeSelectionContext@@YAXPEAUIDataObject@@PEAW4PropertySheetItemType@@PEAG_K@Z.c)
 *     ?GetClsidDisplayName@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18030E798 (-GetClsidDisplayName@@YAJAEBU_GUID@@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ?GetDllPathFromClsid@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18030EC58 (-GetDllPathFromClsid@@YAJAEBU_GUID@@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z @ 0x18030EDF0 (-IsPathUnderSystemDir@@YA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NXZ @ 0x18030F234 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DCA_AppendClassSheetInfo(
        HDSA hdsa,
        HKEY a2,
        struct _PROPSHEETHEADERW_V2 *a3,
        struct IDataObject *a4)
{
  IDataObject *v4; // r15
  unsigned int v7; // esi
  __int64 v8; // r8
  char IsEnabled; // r12
  _QWORD *v10; // rbx
  int i; // edi
  UINT nPages; // r15d
  int v13; // ecx
  GUID *ItemPtr; // rsi
  unsigned __int16 *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // ecx
  int v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+44h] [rbp-BCh]
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v22; // [rsp+50h] [rbp-B0h] BYREF
  void *v23; // [rsp+58h] [rbp-A8h] BYREF
  struct IDataObject *v24; // [rsp+60h] [rbp-A0h]
  HKEY v25; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v29; // [rsp+88h] [rbp-78h] BYREF
  GUID v30; // [rsp+90h] [rbp-70h] BYREF
  void *v31; // [rsp+A0h] [rbp-60h] BYREF
  void *v32; // [rsp+A8h] [rbp-58h] BYREF
  int v33; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v34[8]; // [rsp+B4h] [rbp-4Ch] BYREF
  __int128 v35; // [rsp+C4h] [rbp-3Ch]
  int v36; // [rsp+D4h] [rbp-2Ch]
  unsigned __int16 v37[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v38; // [rsp+F0h] [rbp-10h]

  v4 = a4;
  v24 = a4;
  v25 = a2;
  v7 = -1;
  v19 = -1;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62374504>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62374504>::GetImpl'::`2'::impl);
  v21 = 0;
  *(_OWORD *)v37 = 0LL;
  v38 = 0LL;
  if ( IsEnabled )
    ComputeSelectionContext(v4, (enum PropertySheetItemType *)&v21, (char *)v37);
  v10 = 0LL;
  v29 = 0LL;
  for ( i = 0; i < *(_DWORD *)hdsa; ++i )
  {
    v27 = 0LL;
    if ( !(unsigned int)DCA_SHExtCoCreateInstance(
                          (__int64)hdsa,
                          i,
                          v8,
                          (__int64)&GUID_000214e9_0000_0000_c000_000000000046,
                          (__int64)&v27) )
    {
      v28 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v27)(
             v27,
             &GUID_000214e8_0000_0000_c000_000000000046,
             &v28) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, IDataObject *, HKEY))(*(_QWORD *)v28 + 24LL))(v28, 0LL, v4, v25) >= 0 )
      {
        nPages = a3->nPages;
        v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), struct _PROPSHEETHEADERW_V2 *))(*(_QWORD *)v27 + 24LL))(
                v27,
                lambda_1273fa5207a7b92fc9d7f58d473139b2_::_lambda_invoker_cdecl_,
                a3);
        v20 = v13;
        if ( IsEnabled && (int)(a3->nPages - nPages) > 0 )
        {
          ItemPtr = (GUID *)DSA_GetItemPtr(hdsa, i);
          if ( ItemPtr )
          {
            v22 = 0LL;
            GetDllPathFromClsid(ItemPtr);
            v15 = (unsigned __int16 *)&pszStart;
            if ( v22 )
              v15 = v22;
            if ( !IsPathUnderSystemDir(v15) )
            {
              v23 = 0LL;
              GetClsidDisplayName(ItemPtr);
              if ( !v10 )
              {
                v10 = operator new(0x18uLL);
                if ( v10 )
                {
                  *v10 = 0LL;
                  v10[1] = 0LL;
                  v10[2] = 0LL;
                }
                else
                {
                  v10 = 0LL;
                }
                v26 = 0LL;
                v29 = v10;
                std::unique_ptr<std::vector<PendingThirdPartyEmit>>::~unique_ptr<std::vector<PendingThirdPartyEmit>>(&v26);
              }
              v31 = 0LL;
              v32 = 0LL;
              v33 = 0;
              *(_OWORD *)v34 = 0LL;
              v35 = 0LL;
              v36 = 0;
              v30 = *ItemPtr;
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                &v31,
                (void **)&v22);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                &v32,
                &v23);
              v33 = v21;
              StringCchCopyW((char *)v34, 16LL, (char *)v37);
              v16 = v10[1];
              if ( v16 == v10[2] )
              {
                std::vector<PendingThirdPartyEmit>::_Emplace_reallocate<PendingThirdPartyEmit>(
                  (UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest **)v10,
                  (char *)v16,
                  (__int64)&v30);
              }
              else
              {
                *(GUID *)v16 = v30;
                *(_QWORD *)(v16 + 16) = v31;
                v31 = 0LL;
                *(_QWORD *)(v16 + 24) = v32;
                v32 = 0LL;
                *(_DWORD *)(v16 + 32) = v33;
                *(_OWORD *)(v16 + 36) = *(_OWORD *)v34;
                *(_OWORD *)(v16 + 52) = v35;
                v10[1] += 72LL;
              }
              UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::~_tip_HashRotationQueryTipTest((void **)&v30);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v23);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
          }
          v7 = v19;
          v13 = v20;
        }
        if ( v13 >= 1 )
        {
          v17 = (__int16)v13 - 1;
          if ( v17 < a3->nPages - nPages )
          {
            v7 = v17 + nPages;
            v19 = v17 + nPages;
          }
        }
        v4 = v24;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
  }
  if ( IsEnabled && v10 && *v10 != v10[1] )
  {
    if ( (unsigned int)SHQueueUserWorkItem(s_EmitThirdPartyTabBatchThreadProc, v10, 0LL, 0LL, 0LL, 0LL, 24) )
      v10 = 0LL;
    v29 = v10;
  }
  std::unique_ptr<std::vector<PendingThirdPartyEmit>>::~unique_ptr<std::vector<PendingThirdPartyEmit>>(&v29);
  return v7;
}
