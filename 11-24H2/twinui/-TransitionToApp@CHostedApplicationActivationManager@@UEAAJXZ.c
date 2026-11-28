/*
 * XREFs of ?TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18014E540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::TransitionToApp(CHostedApplicationActivationManager *this)
{
  __int64 v2; // rsi
  void (__fastcall *v3)(__int64, _QWORD, _QWORD); // rdi
  _QWORD *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // r14

  if ( !*((_BYTE *)this + 90) )
  {
    *((_BYTE *)this + 90) = 1;
    v2 = *((_QWORD *)this + 21);
    v3 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 64LL);
    v4 = (_QWORD *)((char *)this + 224);
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 232);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
    v3(v2, *((unsigned int *)this + 34), *v4);
    if ( v5 )
      LeaveCriticalSection(v5);
    SetEvent(*((HANDLE *)this + 22));
  }
  return 0LL;
}
