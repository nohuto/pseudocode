/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        _QWORD *a1,
        __int128 *a2,
        _QWORD *a3)
{
  unsigned int v3; // edi
  char *v7; // rax
  char *v8; // rbx
  volatile int *v9; // rdx
  struct Microsoft::WRL::Details::ModuleBase *v10; // rcx
  __int128 v11; // xmm0
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  volatile int *v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v7 = (char *)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v7;
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>((__int64)v7);
    *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IOleWindow>::`vftable'{for `IPersist'};
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_QWORD *)v8 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IOleWindow>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOleWindow>'};
    if ( v10 )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    v14 = (volatile int *)v8;
    *(_QWORD *)v8 = &wil::details::DummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v8 + 1) = &wil::details::DummyUnknown::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOleWindow>'};
    v11 = *a2;
    *((_QWORD *)v8 + 5) = *a3;
    v13 = 0LL;
    *(_OWORD *)(v8 + 24) = v11;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 20), v9);
    *a1 = v8;
    Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::InternalRelease(&v14);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v13);
  return v3;
}
