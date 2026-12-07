/*
 * XREFs of PopProcessorQueryPlatformStateNotification
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopTranslateDependencyArray
 */

__int64 __fastcall PopProcessorQueryPlatformStateNotification(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  ULONG_PTR v4; // rsi
  unsigned int v6; // ebp
  __int64 v7; // r14
  __int64 v8; // r8
  __int64 v9; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 72);
  if ( v2 && *(_QWORD *)(v2 + 104) )
  {
    v6 = *(_DWORD *)(a2 + 32);
    v7 = a2 + 40;
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72)) )
    {
      v9 = *(_QWORD *)(a2 + 8);
      if ( v9 )
      {
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(v9 + 192);
      }
      PopTranslateDependencyArray(v4, a2, v8, v6, *(_DWORD *)(a2 + 28), v7);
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
  return v3;
}
