/*
 * XREFs of ?Destroy@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ??1?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA@XZ
 *     ?Create@?$CSectionEntry@$0DKAAA@$0DKA@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Initialize@?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA_NXZ
 *     ?Initialize@?$CSectionEntry@$0HAAA@$0HA@@NSInstrumentation@@AEAA_NXZ
 *     ?Initialize@?$CSectionEntry@$0JAAA@$0JA@@NSInstrumentation@@AEAA_NXZ
 * Callees:
 *     <none>
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<24576,96>::Destroy(PVOID *P)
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
