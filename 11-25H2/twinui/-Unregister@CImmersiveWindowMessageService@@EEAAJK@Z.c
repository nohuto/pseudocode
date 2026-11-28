/*
 * XREFs of ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180035B90
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C58 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::Unregister(CImmersiveWindowMessageService *this, int a2)
{
  __int64 v2; // rbp
  _RTL_CRITICAL_SECTION *v4; // rsi
  int v5; // r14d
  unsigned int v6; // ebx
  __int64 *v7; // rdx
  __int64 v8; // r8

  v2 = a2;
  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v4);
  if ( (_DWORD)v2
    && (int)v2 - 1 < *((_DWORD *)this + 28)
    && (v6 = 0, v7 = (__int64 *)(*((_QWORD *)this + 13) + 8 * (v2 - 1)), (v8 = *v7) != 0) )
  {
    if ( (unsigned __int64)(v2 - 1) < *((_QWORD *)this + 14) && v7 )
      *v7 = 0LL;
    --*((_DWORD *)this + 34);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    v6 = -2147024809;
  }
  if ( v5 >= 0 )
    LeaveCriticalSection(v4);
  return v6;
}
