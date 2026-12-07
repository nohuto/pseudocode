/*
 * XREFs of FreeWin32kApiSetTable
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

void __fastcall FreeWin32kApiSetTable(PVOID **a1)
{
  PVOID *v1; // rbx
  PVOID v2; // rax
  __int64 v3; // rdi
  PVOID *v4; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = v1[1];
    if ( v2 )
    {
      v3 = 0LL;
      v4 = v1;
      do
      {
        ExFreePoolWithTag(v2, 0);
        if ( *v4 )
        {
          ExFreePoolWithTag(*v4, 0);
        }
        ++v3;
        v4 = &v1[3 * v3];
        v2 = v4[1];
      }
      while ( v2 );
    }
    ExFreePoolWithTag(v1, 0);
  }
}
