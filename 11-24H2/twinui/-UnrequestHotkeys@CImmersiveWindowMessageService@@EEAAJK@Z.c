/*
 * XREFs of ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18007B520
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C48 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::UnrequestHotkeys(
        CImmersiveWindowMessageService *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // r15
  int v5; // r12d
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  __int64 v10; // rcx
  int v11; // edi
  unsigned __int64 v12; // rdx
  unsigned __int64 i; // rax

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  if ( this == (CImmersiveWindowMessageService *)104 )
    v4 = 0LL;
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  if ( *((_QWORD *)this + 18) )
  {
    v8 = *((_QWORD *)this + 20);
    if ( v8 )
    {
      v9 = v8 - 1;
      do
      {
        v10 = *((_QWORD *)this + 19);
        if ( *(_DWORD *)(v10 + 8 * v8 - 8) == a2 )
        {
          v11 = *(_DWORD *)(v10 + 8 * v8 - 4);
          v12 = *((_QWORD *)this + 20);
          if ( v9 < v12 )
          {
            if ( v9 != v12 - 1 )
              memmove_0((void *)(v10 + 8 * v8 - 8), (const void *)(v10 + 8 * v8), 8 * (v12 - v9) - 8);
            v12 = --*((_QWORD *)this + 20);
          }
          for ( i = 0LL; i < v12; ++i )
          {
            if ( *(_DWORD *)(*((_QWORD *)this + 19) + 8 * i + 4) == v11 )
              goto LABEL_10;
          }
          UnregisterHotKey(*((HWND *)this + 18), v11);
        }
LABEL_10:
        --v9;
        --v8;
      }
      while ( v8 );
    }
  }
  result = (*(__int64 (__fastcall **)(CImmersiveWindowMessageService *, _QWORD))(*(_QWORD *)this + 32LL))(this, a2);
  v7 = result;
  if ( v5 >= 0 )
  {
    LeaveCriticalSection(v4);
    return v7;
  }
  return result;
}
