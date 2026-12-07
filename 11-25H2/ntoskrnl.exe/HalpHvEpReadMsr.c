/*
 * XREFs of HalpHvEpReadMsr
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHvLpReadMcaStatusMsr
 */

unsigned __int64 __fastcall HalpHvEpReadMsr(__int64 a1, unsigned int a2, void **a3)
{
  __int64 v3; // rdi
  unsigned int v5; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  if ( (a1 & 0x100000000LL) == 0 )
  {
    v3 = 0LL;
    v5 = a1 & 0x7FFFFFFF;
    v6 = 0LL;
    if ( !a3 || !HalpHvLpReadMcaStatusMsr(v5, a2, a3, &v6) )
    {
      if ( !qword_140FC2078 )
      {
        return v3;
      }
      guard_dispatch_icall_no_overrides(v5, 1LL, &v7, &v6);
    }
    return v6;
  }
  return __readmsr(a2);
}
