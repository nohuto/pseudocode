/*
 * XREFs of ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x180035310
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180034F50 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
        _QWORD *a1,
        int *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  __int64 v8; // rdi
  int v9; // r13d
  __int64 v10; // r8
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r15
  char *v17; // r12
  unsigned __int64 v18; // r14
  __int64 v19; // rcx
  _DWORD *v20; // rdx
  LPMALLOC ppMalloc; // [rsp+98h] [rbp+58h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( !v6 )
    goto LABEL_27;
  v8 = *a3;
  v9 = *a2;
  *v6 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  *((_DWORD *)v6 + 3) = 1;
  *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v7 = &CMessageNotificationHolder::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  *((_QWORD *)v7 + 5) = 0LL;
  *((_QWORD *)v7 + 6) = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v10 = *((_QWORD *)v7 + 3);
  v11 = *((_QWORD *)v7 + 5);
  if ( v10 != v11 )
  {
LABEL_22:
    v19 = *((_QWORD *)v7 + 3);
    *((_QWORD *)v7 + 3) = v19 + 1;
    v20 = (_DWORD *)(*((_QWORD *)v7 + 2) + 4 * v19);
    if ( v20 )
      *v20 = v9;
    goto LABEL_24;
  }
  v12 = v10 + 1;
  if ( v12 <= 0xFFFFFFFE )
  {
    if ( v12 > v11 )
    {
      ppMalloc = 0LL;
      v13 = 2 * v11;
      if ( !is_mul_ok(v11, 2uLL) )
        goto LABEL_24;
      v14 = v11;
      v15 = v11 + 4096;
      if ( v14 <= 0x1000 )
        v15 = v13;
      if ( v12 > v15 )
      {
        v15 = v12;
      }
      else if ( v15 > 0xFFFFFFFE )
      {
        v15 = 4294967294LL;
      }
      ppMalloc = 0LL;
      v16 = 4 * v15;
      if ( !is_mul_ok(v15, 4uLL) )
        goto LABEL_24;
      v17 = (char *)CoTaskMemRealloc(*((LPVOID *)v7 + 2), 4 * v15);
      if ( !v17 )
        goto LABEL_24;
      v18 = 0LL;
      ppMalloc = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v18 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v17);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
      }
      if ( v18 > v16 )
        memset_0(&v17[v16], 0, v18 - v16);
      *((_QWORD *)v7 + 5) = v15;
      *((_QWORD *)v7 + 2) = v17;
    }
    goto LABEL_22;
  }
LABEL_24:
  if ( *a1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  *a1 = v7;
  v7 = 0LL;
LABEL_27:
  if ( v7 )
    operator delete(v7, (const struct std::nothrow_t *)1);
  return a1;
}
