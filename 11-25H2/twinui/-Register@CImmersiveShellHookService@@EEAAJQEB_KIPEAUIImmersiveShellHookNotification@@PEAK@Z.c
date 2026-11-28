/*
 * XREFs of ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18007D780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveShellHookNotificationInternal@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveShellHookNotificationInternal@@@@@@QEAAJ_K0@Z @ 0x18003471C (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveShellHookNotificationInternal@@$0PPPPPPPO@V-$CTPo.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x18007E088 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveShellHookService::Register(
        CImmersiveShellHookService *this,
        const unsigned __int64 *const a2,
        unsigned int a3,
        struct IUnknown *a4,
        unsigned int *a5)
{
  __int64 v9; // r12
  _QWORD *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  int v15; // edi
  __int64 v16; // rcx
  _QWORD *v18; // rbx
  __int64 v19; // r15
  unsigned int *v20; // r14
  void *v21; // r8
  void *v22; // r8
  unsigned __int64 i; // rcx
  __int64 *v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 *v28; // rdx
  __int64 v29; // [rsp+50h] [rbp+8h] BYREF

  if ( GetCurrentThreadId() != *((_DWORD *)this + 50) && !IsAgile(a4) )
    return (unsigned int)-2147024809;
  v9 = 0LL;
  v10 = &unk_180416090;
  if ( a3 )
  {
    v11 = 0LL;
    v12 = 0LL;
    while ( 1 )
    {
      if ( (unsigned __int64)(v12 >> 3) >= 0x2C )
        goto LABEL_9;
      if ( *v10 == *a2 )
        break;
      if ( *v10 >= *a2 )
        goto LABEL_22;
      ++v10;
      v12 += 8LL;
LABEL_8:
      if ( (unsigned int)(v11 >> 3) >= a3 )
        goto LABEL_9;
    }
    v9 |= 1LL << (v12 >> 3);
    ++v10;
    v12 += 8LL;
LABEL_22:
    ++a2;
    v11 += 8LL;
    goto LABEL_8;
  }
LABEL_9:
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v29 = 0LL;
  v13 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    *v13 = &IComponentUIHostedActivationManager::`vftable';
    *((_DWORD *)v13 + 3) = 1;
    *v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotificationInternal>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v14 = &CShellHookNotificationHolder::`vftable';
    v14[2] = v9;
    v14[3] = a4;
    if ( a4 )
      ((void (__fastcall *)(struct IUnknown *))a4->AddRef)(a4);
    v15 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v14)(
            v14,
            &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
            &v29);
  }
  else
  {
    v14 = 0LL;
    v15 = -2147024882;
  }
  if ( v14 )
    (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
  if ( v15 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
    v18 = (_QWORD *)((char *)this + 160);
    v19 = v29;
    v20 = a5;
    *a5 = 0;
    v15 = CTSimpleArray<IImmersiveShellHookNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveShellHookNotificationInternal *>>::_EnsureCapacity(
            (__int64)this + 160,
            5uLL,
            v21);
    if ( v15 >= 0 )
    {
      for ( i = 0LL; i < *((_QWORD *)this + 21); ++i )
      {
        v24 = (__int64 *)(*v18 + 8 * i);
        if ( !*v24 )
        {
          if ( v24 )
            *v24 = v19;
          *v20 = i;
          goto LABEL_34;
        }
      }
      LODWORD(v25) = 0;
      v15 = 0;
      v26 = *((_QWORD *)this + 21);
      if ( v26 != *((_QWORD *)this + 23)
        || (v15 = CTSimpleArray<IImmersiveShellHookNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveShellHookNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveShellHookNotificationInternal *>>::_EnsureCapacity(
                    (__int64)this + 160,
                    v26 + 1,
                    v22),
            v15 >= 0) )
      {
        v27 = *((_QWORD *)this + 21);
        *((_QWORD *)this + 21) = v27 + 1;
        v28 = (__int64 *)(*v18 + 8 * v27);
        if ( v28 )
          *v28 = v19;
        v25 = *((_QWORD *)this + 21) - 1LL;
      }
      if ( v15 >= 0 )
      {
        *v20 = v25;
LABEL_34:
        ++*((_DWORD *)this + 48);
        ++*v20;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
        *((_QWORD *)this + 27) |= v9;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  }
  v16 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v15;
}
