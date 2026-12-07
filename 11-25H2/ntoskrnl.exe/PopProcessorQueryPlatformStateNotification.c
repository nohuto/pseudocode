/*
 * XREFs of PopProcessorQueryPlatformStateNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopTranslateDependencyArray
 */

__int64 __fastcall PopProcessorQueryPlatformStateNotification(__int64 a1, ULONG_PTR a2, char a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  ULONG_PTR v5; // rsi
  unsigned int v7; // ebp
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rax

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 72);
  if ( v3 && *(_QWORD *)(v3 + 104) )
  {
    v7 = *(_DWORD *)(a2 + 32);
    v8 = a2 + 40;
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72), a3 != 0 ? 22 : 19, a2) )
    {
      v10 = *(_QWORD *)(a2 + 8);
      if ( v10 )
      {
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(v10 + 192);
      }
      PopTranslateDependencyArray(v5, a2, v9, v7, *(_DWORD *)(a2 + 28), v8);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v4;
}
