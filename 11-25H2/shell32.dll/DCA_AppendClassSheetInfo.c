/*
 * XREFs of ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z
 * Callers:
 *     Printer_AddPrinterPropPages
 *     SHOpenPropSheetW
 * Callees:
 *     ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@U?$default_delete@V?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@@2@@std@@QEAA@XZ
 *     ??1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NXZ
 *     ?ComputeSelectionContext@@YAXPEAUIDataObject@@PEAW4PropertySheetItemType@@PEAG_K@Z
 *     ?GetClsidDisplayName@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?GetDllPathFromClsid@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DCA_SHExtCoCreateInstance
 *     DSA_GetItemPtr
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
  __int64 *v10; // rbx
  int i; // edi
  UINT nPages; // r15d
  int v13; // ecx
  GUID *ItemPtr; // rsi
  unsigned __int16 *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v19; // [rsp+30h] [rbp-D0h]
  int v20; // [rsp+40h] [rbp-C0h]
  int v21; // [rsp+44h] [rbp-BCh]
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-B0h] BYREF
  void *v24; // [rsp+58h] [rbp-A8h] BYREF
  struct IDataObject *v25; // [rsp+60h] [rbp-A0h]
  HKEY v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v30; // [rsp+88h] [rbp-78h] BYREF
  GUID v31; // [rsp+90h] [rbp-70h] BYREF
  void *v32; // [rsp+A0h] [rbp-60h] BYREF
  void *v33; // [rsp+A8h] [rbp-58h] BYREF
  int v34; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v35[8]; // [rsp+B4h] [rbp-4Ch] BYREF
  __int128 v36; // [rsp+C4h] [rbp-3Ch]
  int v37; // [rsp+D4h] [rbp-2Ch]
  unsigned __int16 v38[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v39; // [rsp+F0h] [rbp-10h]

  v4 = a4;
  v25 = a4;
  v26 = a2;
  v7 = -1;
  v20 = -1;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62374504>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62374504>::GetImpl'::`2'::impl);
  v22 = 0;
  *(_OWORD *)v38 = 0LL;
  v39 = 0LL;
  if ( IsEnabled )
  {
    ComputeSelectionContext(v4, (enum PropertySheetItemType *)&v22, (char *)v38);
  }
  v10 = 0LL;
  v30 = 0LL;
  for ( i = 0; i < *(_DWORD *)hdsa; ++i )
  {
    v28 = 0LL;
    if ( !(unsigned int)DCA_SHExtCoCreateInstance(
                          (__int64)hdsa,
                          i,
                          v8,
                          (__int64)&GUID_000214e9_0000_0000_c000_000000000046,
                          (__int64)&v28) )
    {
      v29 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v28)(
             v28,
             &GUID_000214e8_0000_0000_c000_000000000046,
             &v29) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, IDataObject *, HKEY))(*(_QWORD *)v29 + 24LL))(v29, 0LL, v4, v26) >= 0 )
      {
        nPages = a3->nPages;
        v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), struct _PROPSHEETHEADERW_V2 *))(*(_QWORD *)v28 + 24LL))(
                v28,
                lambda_1273fa5207a7b92fc9d7f58d473139b2_::_lambda_invoker_cdecl_,
                a3);
        v21 = v13;
        if ( IsEnabled && (int)(a3->nPages - nPages) > 0 )
        {
          ItemPtr = (GUID *)DSA_GetItemPtr(hdsa, i);
          if ( ItemPtr )
          {
            v23 = 0LL;
            GetDllPathFromClsid(ItemPtr, (void **)&v23);
            v15 = (unsigned __int16 *)&pszStart;
            if ( v23 )
            {
              v15 = v23;
            }
            if ( !IsPathUnderSystemDir(v15) )
            {
              v24 = 0LL;
              GetClsidDisplayName(ItemPtr, &v24);
              if ( !v10 )
              {
                v10 = (__int64 *)operator new(0x18uLL);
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
                v27 = 0LL;
                v30 = v10;
                std::unique_ptr<std::vector<PendingThirdPartyEmit>>::~unique_ptr<std::vector<PendingThirdPartyEmit>>(&v27);
              }
              v32 = 0LL;
              v33 = 0LL;
              v34 = 0;
              *(_OWORD *)v35 = 0LL;
              v36 = 0LL;
              v37 = 0;
              v31 = *ItemPtr;
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                &v32,
                (void **)&v23);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                &v33,
                &v24);
              v34 = v22;
              StringCchCopyW((char *)v35, 16LL, (char *)v38);
              v16 = v10[1];
              if ( v16 == v10[2] )
              {
                std::vector<PendingThirdPartyEmit>::_Emplace_reallocate<PendingThirdPartyEmit>(v10, v16, (__int64)&v31);
              }
              else
              {
                *(GUID *)v16 = v31;
                *(_QWORD *)(v16 + 16) = v32;
                v32 = 0LL;
                *(_QWORD *)(v16 + 24) = v33;
                v33 = 0LL;
                *(_DWORD *)(v16 + 32) = v34;
                *(_OWORD *)(v16 + 36) = *(_OWORD *)v35;
                *(_OWORD *)(v16 + 52) = v36;
                v10[1] += 72LL;
              }
              UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::~_tip_HashRotationQueryTipTest((void **)&v31);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v24);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v23);
          }
          v7 = v20;
          v13 = v21;
        }
        if ( v13 >= 1 )
        {
          v17 = (__int16)v13 - 1;
          if ( v17 < a3->nPages - nPages )
          {
            v7 = v17 + nPages;
            v20 = v17 + nPages;
          }
        }
        v4 = v25;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
  }
  if ( IsEnabled && v10 && *v10 != v10[1] )
  {
    LODWORD(v19) = 24;
    if ( (unsigned int)SHQueueUserWorkItem(
                         (__int64)s_EmitThirdPartyTabBatchThreadProc,
                         (__int64)v10,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         v19) )
    {
      v10 = 0LL;
    }
    v30 = v10;
  }
  std::unique_ptr<std::vector<PendingThirdPartyEmit>>::~unique_ptr<std::vector<PendingThirdPartyEmit>>((__int64 *)&v30);
  return v7;
}
