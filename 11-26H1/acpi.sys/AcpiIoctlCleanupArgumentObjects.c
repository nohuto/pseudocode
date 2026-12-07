/*
 * XREFs of AcpiIoctlCleanupArgumentObjects
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     AcpiIoctlCleanupArgumentObjects
 *     ACPIIoctlEvalControlMethod
 * Callees:
 *     AcpiIoctlCleanupArgumentObjects
 */

void __fastcall AcpiIoctlCleanupArgumentObjects(__int64 a1, unsigned int a2)
{
  __int64 i; // rdi
  _DWORD *v5; // r14

  if ( a1 )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      if ( *(_WORD *)(a1 + 40 * i + 2) == 4 )
      {
        if ( *(_DWORD *)(a1 + 40 * i + 24) )
        {
          v5 = *(_DWORD **)(a1 + 40 * i + 32);
          if ( v5 )
          {
            if ( *v5 )
            {
              AcpiIoctlCleanupArgumentObjects(v5 + 2);
            }
            ExFreePoolWithTag(v5, 'ApcA');
            *(_QWORD *)(a1 + 40 * i + 32) = 0LL;
          }
        }
      }
    }
  }
}
