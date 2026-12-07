/*
 * XREFs of AcpiCleanupObjDataArguments
 * Callers:
 *     AcpiCleanupObjDataArguments
 *     AcpiConvertMethodArgumentsToObjData
 *     AcpiNativeMethodEvalRequestHandler
 * Callees:
 *     AcpiCleanupObjDataArguments
 */

void __fastcall AcpiCleanupObjDataArguments(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  _DWORD *v5; // rsi
  void *v6; // rcx

  if ( a1 )
  {
    v2 = 0LL;
    if ( a2 )
    {
      while ( *(_WORD *)(a1 + 40 * v2 + 2) == 2 || *(_WORD *)(a1 + 40 * v2 + 2) == 3 )
      {
        v6 = *(void **)(a1 + 40 * v2 + 32);
        if ( v6 )
        {
          goto LABEL_11;
        }
LABEL_12:
        v2 = (unsigned int)(v2 + 1);
        if ( (unsigned int)v2 >= a2 )
        {
          return;
        }
      }
      if ( *(_WORD *)(a1 + 40 * v2 + 2) != 4 )
      {
        goto LABEL_12;
      }
      v5 = *(_DWORD **)(a1 + 40 * v2 + 32);
      if ( !v5 )
      {
        goto LABEL_12;
      }
      if ( *v5 )
      {
        AcpiCleanupObjDataArguments(v5 + 2);
      }
      v6 = v5;
LABEL_11:
      ExFreePoolWithTag(v6, 'NpcA');
      *(_QWORD *)(a1 + 40 * v2 + 32) = 0LL;
      goto LABEL_12;
    }
  }
}
