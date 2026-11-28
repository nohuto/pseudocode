/*
 * XREFs of ??$MakeAndInitialize@VCShareFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180308C20
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180308FE0 (-CreateInstance@-$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GU.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x180102538 (DllAddRef.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShareFlow,IUnknown,>(_QWORD *a1)
{
  GUID *v2; // rax
  GUID *v3; // rbx
  unsigned int v4; // edi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  GUID *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (GUID *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v3 = v2;
  if ( v2 )
  {
    *(_DWORD *)&v2[2].Data4[4] = 0;
    *(_QWORD *)v2[1].Data4 = &CFlowBase::`vftable';
    *(_DWORD *)v2[2].Data4 = -2147467259;
    v2[3] = GUID_NULL;
    DllAddRef();
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)&v3->Data1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::`vftable'{for `IActionSpaceFlow'};
    *(_QWORD *)v3->Data4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>'};
    *(_QWORD *)&v3[1].Data1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::`vftable'{for `IWakeUpOnTaskCompletion'};
    *(_QWORD *)v3[1].Data4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
    *(_DWORD *)&v3[4].Data2 = 1;
    if ( v5 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
    v7 = 0LL;
    *(_QWORD *)&v3->Data1 = &CShareFlow::`vftable'{for `IActionSpaceFlow'};
    *(_QWORD *)v3->Data4 = &CShareFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>'};
    *(_QWORD *)&v3[1].Data1 = &CShareFlow::`vftable'{for `IWakeUpOnTaskCompletion'};
    *(_QWORD *)v3[1].Data4 = &CShareFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
    v4 = ((__int64 (__fastcall *)(GUID *, GUID *, _QWORD *))CShareFlow::`vftable'{for `IActionSpaceFlow'})(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v3->Data1 + 16LL))(v3);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v7);
  return v4;
}
