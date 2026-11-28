/*
 * XREFs of ?SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CA1C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibilityDock::SubscribeToServices(CAccessibilityDock *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v2; // rax
  int v5; // ebx
  IServiceProvider_vtbl *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF
  __int64 v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v2 = a2->__vftable;
  v11 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v11);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v11 + 24LL))(
           v11,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CAccessibilityDock *)24),
           (char *)this + 108);
    if ( v5 >= 0 )
    {
      v6 = a2->__vftable;
      v10 = 0LL;
      v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v6->QueryService)(
             a2,
             &SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v10);
      if ( v5 >= 0 )
      {
        v12 = 2LL;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, unsigned __int64, char *))(*(_QWORD *)v10 + 24LL))(
               v10,
               &v12,
               1LL,
               ((unsigned __int64)this + 88) & -(__int64)(this != (CAccessibilityDock *)24),
               (char *)this + 112);
      }
      v7 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
