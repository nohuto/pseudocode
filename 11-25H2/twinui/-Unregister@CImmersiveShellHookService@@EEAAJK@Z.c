/*
 * XREFs of ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x18008B110
 * Callers:
 *     <none>
 * Callees:
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___ @ 0x18008B230 (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_2b6d717be300ca.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellHookService::Unregister(CImmersiveShellHookService *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  __int64 v3; // rbx
  __int64 v5; // rdi
  unsigned int v6; // ebx
  __int64 *v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v5 = 0LL;
  if ( (_DWORD)v3
    && (int)v3 - 1 < *((_DWORD *)this + 42)
    && (v8 = (__int64 *)(*((_QWORD *)this + 20) + 8 * (v3 - 1)), (v9 = *v8) != 0) )
  {
    if ( (unsigned __int64)(v3 - 1) < *((_QWORD *)this + 21) && v8 )
      *v8 = 0LL;
    --*((_DWORD *)this + 48);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v13 = 0LL;
    v10 = 0LL;
    v14 = &v13;
    v6 = 0;
    if ( *((_QWORD *)this + 21) )
    {
      do
      {
        v11 = *((_QWORD *)this + 20);
        v12 = *(_QWORD *)(v11 + 8 * v10);
        if ( v12 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(*(_QWORD *)(v11 + 8 * v10));
          CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___(
            v12,
            &v14);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        ++v10;
      }
      while ( v10 < *((_QWORD *)this + 21) );
      v5 = v13;
    }
    *((_QWORD *)this + 27) = v5;
  }
  else
  {
    v6 = -2147024809;
  }
  LeaveCriticalSection(v2);
  return v6;
}
