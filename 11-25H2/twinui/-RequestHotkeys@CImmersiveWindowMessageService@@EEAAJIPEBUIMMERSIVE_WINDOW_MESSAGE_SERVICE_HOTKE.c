/*
 * XREFs of ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800ED400
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C58 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UHotkeyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UHotkeyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x180094180 (-_EnsureCapacity@-$CTSimpleArray@UHotkeyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x1800AD8A0 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ??0HotKeyRegistrationFilter@@QEAA@_N0@Z @ 0x1800C0578 (--0HotKeyRegistrationFilter@@QEAA@_N0@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x1800ED644 (--1-$unique_ptr@V_Facet_base@std@@U-$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@AEAAXAEA_K@Z @ 0x180365520 (--$_Reallocate@$0A@@-$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$alloca.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int a2,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a3,
        struct IImmersiveWindowMessageNotification *a4,
        unsigned int *a5)
{
  _RTL_CRITICAL_SECTION *v8; // r15
  int v9; // r13d
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // r12d
  HotKeyRegistrationFilter *v13; // rax
  HotKeyRegistrationFilter *v14; // rdi
  void *v15; // rcx
  __int64 i; // rbx
  void *v17; // r8
  int v18; // ecx
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  LPCRITICAL_SECTION v22; // [rsp+38h] [rbp-50h] BYREF
  int v23; // [rsp+40h] [rbp-48h]
  __int128 v24; // [rsp+48h] [rbp-40h] BYREF
  __int64 v25; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v27; // [rsp+90h] [rbp+8h] BYREF
  const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *v28; // [rsp+A0h] [rbp+18h]

  v28 = a3;
  v8 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v22 = v8;
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  v23 = v9;
  v10 = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)this + 24LL))(
          this,
          786LL,
          a4,
          a5);
  try
  {
    v12 = v10;
    if ( v10 >= 0 )
    {
      v24 = 0LL;
      v25 = 0LL;
      v27 = a2;
      if ( a2 )
        std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Reallocate<0>(&v24, &v27);
      v13 = (HotKeyRegistrationFilter *)operator new(0x10uLL);
      v14 = HotKeyRegistrationFilter::HotKeyRegistrationFilter(v13, *((_BYTE *)this + 249), *((_BYTE *)this + 250));
      v27 = 0LL;
      std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v27);
      (*(void (__fastcall **)(HotKeyRegistrationFilter *, _QWORD, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, __int128 *))(*(_QWORD *)v14 + 16LL))(
        v14,
        a2,
        v28,
        &v24);
      v15 = (void *)v24;
      for ( i = v24; i != *((_QWORD *)&v24 + 1); i += 8LL )
      {
        RegisterHotKey(
          *((HWND *)this + 18),
          *(_DWORD *)(*(_QWORD *)i + 4LL),
          *(_DWORD *)(*(_QWORD *)i + 8LL),
          *(_DWORD *)(*(_QWORD *)i + 12LL));
        v18 = *(_DWORD *)(*(_QWORD *)i + 4LL);
        LODWORD(v27) = *a5;
        HIDWORD(v27) = v18;
        v19 = *((_QWORD *)this + 20);
        if ( v19 != *((_QWORD *)this + 22)
          || (int)CTSimpleArray<CImmersiveWindowMessageService::HotkeyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::HotkeyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::HotkeyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::HotkeyRegistration>>::_EnsureCapacity(
                    (__int64)this + 152,
                    v19 + 1,
                    v17) >= 0 )
        {
          v20 = (_QWORD *)(*((_QWORD *)this + 19) + 8 * (*((_QWORD *)this + 20))++);
          if ( v20 )
            *v20 = v27;
        }
        v15 = (void *)v24;
      }
      if ( v14 )
      {
        (**(void (__fastcall ***)(HotKeyRegistrationFilter *, __int64))v14)(v14, 1LL);
        v15 = (void *)v24;
      }
      if ( v15 )
        std::_Deallocate<16,0>(v15, (struct std::nothrow_t *)((v25 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF8uLL));
    }
  }
  catch ( ... )
  {
    LODWORD(v27) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x172,
                     (unsigned int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                     v11);
    CThreadUseDetector::~CThreadUseDetector(&v22);
    return (unsigned int)v27;
  }
  if ( v9 >= 0 )
    LeaveCriticalSection(v8);
  return v12;
}
