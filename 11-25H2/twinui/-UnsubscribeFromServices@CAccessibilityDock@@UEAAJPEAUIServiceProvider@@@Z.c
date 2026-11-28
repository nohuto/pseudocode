/*
 * XREFs of ?UnsubscribeFromServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800AFF90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibilityDock::UnsubscribeFromServices(CAccessibilityDock *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v4; // rax
  IServiceProvider_vtbl *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)this + 38) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 32LL))(*((_QWORD *)this + 18));
    *((_DWORD *)this + 38) = 0;
  }
  if ( *((_DWORD *)this + 42) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 32LL))(*((_QWORD *)this + 20));
    *((_DWORD *)this + 42) = 0;
  }
  v4 = a2->__vftable;
  v10 = 0LL;
  if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v4->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v10) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *((unsigned int *)this + 27));
  v5 = a2->__vftable;
  v9 = 0LL;
  if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v5->QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &v9) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *((unsigned int *)this + 28));
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
