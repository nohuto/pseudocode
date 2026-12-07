/*
 * XREFs of ACPIDetectFilterMatch
 * Callers:
 *     ACPIDetectFilterDevices
 * Callees:
 *     ACPIDetectCouldExtensionBeInRelation
 *     ACPIInternalClearFlags
 */

__int64 __fastcall ACPIDetectFilterMatch(__int64 a1, unsigned int *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // r11
  unsigned int *v5; // r10
  unsigned int v6; // ecx
  __int64 result; // rax
  __int64 v8; // r9

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a1;
  *a3 = 0LL;
  v5 = a2;
  if ( (v3 & 0x200000000000008LL) != 8 || *(_QWORD *)(a1 + 768) )
  {
    if ( a2 && *a2 )
    {
      v8 = 0LL;
      do
      {
        if ( *(_QWORD *)(v4 + 784) == *(_QWORD *)&v5[2 * v8 + 2] )
        {
          ACPIInternalClearFlags((void *)(v4 + 8), 256LL);
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < *v5 );
    }
    return 0LL;
  }
  else
  {
    v6 = ACPIDetectCouldExtensionBeInRelation(a1, a2, 1, 0, a3);
    result = 0LL;
    if ( v6 != -1073741772 )
    {
      return v6;
    }
  }
  return result;
}
