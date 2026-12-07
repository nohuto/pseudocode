/*
 * XREFs of ?Destroy@?$CSectionBitmapAllocator@$0FAAA@$0JA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ??1?$CSectionEntry@$0CMAAA@$0CMA@@NSInstrumentation@@AEAA@XZ
 *     ?Create@?$CSectionBitmapAllocator@$0BLAAA@$0BLA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Create@?$CSectionBitmapAllocator@$0CMAAA@$0CMA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Create@?$CSectionBitmapAllocator@$0FAAA@$0JA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 * Callees:
 *     <none>
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<20480,144>::Destroy(PVOID *P)
{
  RTL_BITMAP *v2; // rcx

  v2 = (RTL_BITMAP *)((unsigned __int64)P[3] ^ (unsigned __int64)P[2]);
  if ( v2 )
  {
    RtlFindSetBits(v2, 1u, 0);
  }
  if ( *P )
  {
    ExFreePoolWithTag(*P, 0);
  }
  if ( P[2] != P[3] )
  {
    ExFreePoolWithTag((PVOID)((unsigned __int64)P[2] ^ (unsigned __int64)P[3]), 0);
  }
  ExFreePoolWithTag(P, 0);
}
