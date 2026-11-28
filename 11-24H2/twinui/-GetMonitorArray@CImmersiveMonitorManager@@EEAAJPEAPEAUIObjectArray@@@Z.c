/*
 * XREFs of ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180012700
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180010FA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800142B0 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJ_K0@Z @ 0x180012AF4 (-_EnsureCapacity@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V.c)
 *     ??$_Add@AEBQEAUIUnknown@@@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAJAEBQEAUIUnknown@@PEA_K@Z @ 0x180012C40 (--$_Add@AEBQEAUIUnknown@@@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnk.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180014AC8 (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@WEI@EAAKXZ @ 0x180272E40 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_180272E40.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@WEI@EAAKXZ @ 0x180273E80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180273E80.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorManager::GetMonitorArray(CImmersiveMonitorManager *this, struct IObjectArray **a2)
{
  void **v2; // r12
  __int64 (__fastcall ***v4)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  volatile signed __int32 *v5; // rdi
  __int64 (__fastcall *v6)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  HRESULT v7; // eax
  int v8; // ebx
  unsigned int (__fastcall *v9)(CEnumerableObjectCollection *__hidden); // rax
  int v10; // edi
  __int64 v11; // rsi
  int *v12; // rax
  int v13; // ecx
  __int64 v14; // rdx
  __int64 (__fastcall *v15)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  __int64 v16; // rdx
  char *v17; // rbp
  void (*v18)(void); // rax
  __int64 (__fastcall *v19)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  HRESULT v20; // eax
  void *v21; // rcx
  void *(__fastcall *v23)(CEnumerableObjectCollection *__hidden, unsigned int); // rax
  __int64 v24; // rsi
  _QWORD *v25; // r14
  __int64 (__fastcall *v26)(); // rax
  void *v27; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v28; // rcx
  __int64 v29; // [rsp+60h] [rbp+8h] BYREF
  struct IObjectArray **v30; // [rsp+68h] [rbp+10h]
  void *ppv; // [rsp+70h] [rbp+18h] BYREF

  v30 = a2;
  v2 = (void **)a2;
  *a2 = 0LL;
  AcquireSRWLockExclusive(&stru_1804D1C28);
  ppv = 0LL;
  if ( !*((_BYTE *)this + 280) )
  {
    v8 = -2147019873;
    goto LABEL_39;
  }
  ppv = 0LL;
  v4 = (__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (volatile signed __int32 *)v4;
  if ( !v4 )
  {
    v8 = -2147024882;
LABEL_39:
    ReleaseSRWLockExclusive(&stru_1804D1C28);
    goto LABEL_23;
  }
  *v4 = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
  v4[1] = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
  v4[2] = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))&CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
  *((_DWORD *)v4 + 6) = 1;
  *(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))((char *)v4 + 28) = (__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))4;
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
           &ppv);
  else
    v7 = v6((CEnumerableObjectCollection *)v5, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
  v8 = v7;
  v9 = *(unsigned int (__fastcall **)(CEnumerableObjectCollection *__hidden))(*(_QWORD *)v5 + 16LL);
  if ( v9 != CEnumerableObjectCollection::Release )
  {
    v9((CEnumerableObjectCollection *)v5);
    goto LABEL_7;
  }
  if ( _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF) == 1 )
  {
    v23 = *(void *(__fastcall **)(CEnumerableObjectCollection *__hidden, unsigned int))(*(_QWORD *)v5 + 72LL);
    if ( v23 != CEnumerableObjectCollection::`vector deleting destructor' )
    {
      v23((CEnumerableObjectCollection *)v5, 1u);
      goto LABEL_7;
    }
    *(_QWORD *)v5 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    *((_QWORD *)v5 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    *((_QWORD *)v5 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    v24 = 0LL;
    if ( !*((_QWORD *)v5 + 6) )
    {
LABEL_34:
      v27 = (void *)*((_QWORD *)v5 + 5);
      if ( v27 )
      {
        CoTaskMemFree(v27);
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
      goto LABEL_7;
    }
    while ( 1 )
    {
      v25 = *(_QWORD **)(*((_QWORD *)v5 + 5) + 8 * v24);
      if ( v25 )
      {
        v26 = *(__int64 (__fastcall **)())(*v25 + 16LL);
        if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(v25);
        }
        else
        {
          v28 = *(struct Microsoft::WRL::Details::ModuleBase **)(*((_QWORD *)v5 + 5) + 8 * v24);
          if ( v26 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release )
          {
            if ( (unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::InternalRelease(v25) )
              goto LABEL_33;
            (*(void (__fastcall **)(_QWORD *, __int64))(v25[10] + 40LL))(v25 + 10, 1LL);
            v28 = Microsoft::WRL::Details::ModuleBase::module_;
            if ( !Microsoft::WRL::Details::ModuleBase::module_ )
              goto LABEL_33;
            v26 = *(__int64 (__fastcall **)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
          }
          ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v26)(v28);
        }
      }
LABEL_33:
      if ( (unsigned __int64)++v24 >= *((_QWORD *)v5 + 6) )
        goto LABEL_34;
    }
  }
LABEL_7:
  v10 = 0;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    do
    {
      v12 = (int *)*((_QWORD *)this + 17);
      if ( v12 )
        v13 = *v12;
      else
        v13 = 0;
      if ( v10 >= v13 )
        break;
      v14 = *(_QWORD *)(v11 + *((_QWORD *)v12 + 1));
      v15 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)ppv + 40LL);
      v16 = *(_QWORD *)(v14 + 16);
      if ( v15 == CEnumerableObjectCollection::AddObject )
      {
        v29 = v16;
        v17 = (char *)ppv + 40;
        v8 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
               (char *)ppv + 40,
               *((int *)ppv + 7),
               4294967294LL);
        if ( v8 >= 0 )
        {
          v8 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_Add<IUnknown * const &>(
                 v17,
                 &v29,
                 0LL);
          if ( v8 >= 0 )
          {
            v18 = *(void (**)(void))(*(_QWORD *)v29 + 8LL);
            if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::AddRef )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::AddRef();
            }
            else if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::AddRef )
            {
              Microsoft::WRL::Details::SafeUnknownIncrementReference(
                (Microsoft::WRL::Details *)(v29 + 148),
                (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::AddRef);
            }
            else
            {
              v18();
            }
          }
        }
      }
      else
      {
        v8 = ((__int64 (__fastcall *)(void *, __int64, __int64))v15)(ppv, v16, 4294967294LL);
      }
      ++v10;
      v11 += 8LL;
    }
    while ( v8 >= 0 );
    v2 = (void **)v30;
  }
  ReleaseSRWLockExclusive(&stru_1804D1C28);
  if ( v8 >= 0 )
  {
    v19 = **(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))ppv;
    if ( v19 == CEnumerableObjectCollection::QueryInterface )
      v20 = QISearch(
              ppv,
              &`CEnumerableObjectCollection::QueryInterface'::`2'::qit,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              v2);
    else
      v20 = v19((CEnumerableObjectCollection *)ppv, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v2);
    v8 = v20;
  }
LABEL_23:
  v21 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)v8;
}
