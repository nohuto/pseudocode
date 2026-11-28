/*
 * XREFs of ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013640
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180011CE0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1800599C0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x180195E30 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FEBC4 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802ADEA4 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802AFE48 (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B037C (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B08BC (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x1802B0DD8 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 *     ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x1802BA6E0 (-CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031B8D0 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031BB20 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@.c)
 * Callees:
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180014AC8 (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@.c)
 *     ?GetModuleBase@WRL@Microsoft@@YAPEAVModuleBase@Details@12@XZ @ 0x18010DB0C (-GetModuleBase@WRL@Microsoft@@YAPEAVModuleBase@Details@12@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@WEI@EAAKXZ @ 0x180273E80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180273E80.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumerableObjectCollection::CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v4)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  HRESULT v7; // eax
  unsigned __int32 v8; // ebp
  unsigned int (__fastcall *v9)(CEnumerableObjectCollection *__hidden); // rax
  void *(__fastcall *v11)(CEnumerableObjectCollection *__hidden, unsigned int); // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  _QWORD *v14; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v15; // rcx
  __int64 (__fastcall *v16)(); // rax
  void *v17; // rcx
  Microsoft::WRL *v18; // rcx
  struct Microsoft::WRL::Details::ModuleBase *ModuleBase; // rax

  *a3 = 0LL;
  v4 = (__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (volatile signed __int32 *)v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 6) = 1;
    *(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))((char *)v4 + 28) = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))4;
    *v4 = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    v4[2] = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    v4[1] = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[8] = 0LL;
    v6 = **v4;
    if ( v6 == CEnumerableObjectCollection::QueryInterface )
      v7 = QISearch(
             (void *)v5,
             &`CEnumerableObjectCollection::QueryInterface'::`2'::qit,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             a3);
    else
      v7 = v6((CEnumerableObjectCollection *)v5, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, a3);
    v8 = v7;
    v9 = *(unsigned int (__fastcall **)(CEnumerableObjectCollection *__hidden))(*(_QWORD *)v5 + 16LL);
    if ( v9 != CEnumerableObjectCollection::Release )
    {
      v9((CEnumerableObjectCollection *)v5);
      return v8;
    }
    if ( _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF) != 1 )
      return v8;
    v11 = *(void *(__fastcall **)(CEnumerableObjectCollection *__hidden, unsigned int))(*(_QWORD *)v5 + 72LL);
    if ( v11 != CEnumerableObjectCollection::`vector deleting destructor' )
    {
      v11((CEnumerableObjectCollection *)v5, 1u);
      return v8;
    }
    *(_QWORD *)v5 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    v12 = 0LL;
    *((_QWORD *)v5 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    *((_QWORD *)v5 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    if ( !*((_QWORD *)v5 + 6) )
    {
LABEL_13:
      v17 = (void *)*((_QWORD *)v5 + 5);
      if ( v17 )
      {
        CoTaskMemFree(v17);
        *((_QWORD *)v5 + 5) = 0LL;
      }
      else
      {
        *((_QWORD *)v5 + 6) = 0LL;
        *((_QWORD *)v5 + 8) = 0LL;
      }
      *((_QWORD *)v5 + 6) = 0LL;
      *((_QWORD *)v5 + 8) = 0LL;
      operator delete((void *)v5, (const struct std::nothrow_t *)0x48);
      return v8;
    }
    while ( 1 )
    {
      v13 = *((_QWORD *)v5 + 5);
      v14 = *(_QWORD **)(v13 + 8 * v12);
      if ( v14 )
      {
        v15 = *(struct Microsoft::WRL::Details::ModuleBase **)(v13 + 8 * v12);
        v16 = *(__int64 (__fastcall **)())(*v14 + 16LL);
        if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(v15);
        }
        else
        {
          if ( v16 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release )
          {
            if ( (unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::InternalRelease(v15) )
              goto LABEL_12;
            (*(void (__fastcall **)(_QWORD *, __int64))(v14[10] + 40LL))(v14 + 10, 1LL);
            ModuleBase = Microsoft::WRL::GetModuleBase(v18);
            v15 = ModuleBase;
            if ( !ModuleBase )
              goto LABEL_12;
            v16 = *(__int64 (__fastcall **)())(*(_QWORD *)ModuleBase + 16LL);
          }
          ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v16)(v15);
        }
      }
LABEL_12:
      if ( (unsigned __int64)++v12 >= *((_QWORD *)v5 + 6) )
        goto LABEL_13;
    }
  }
  return 2147942414LL;
}
