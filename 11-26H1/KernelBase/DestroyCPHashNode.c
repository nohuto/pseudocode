/*
 * XREFs of DestroyCPHashNode @ 0x180064D94
 * Callers:
 *     DestroyCodePageHashTable @ 0x180064B98 (DestroyCodePageHashTable.c)
 * Callees:
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 */

BOOLEAN __fastcall DestroyCPHashNode(_QWORD *P)
{
  HMODULE v2; // rcx
  BOOLEAN result; // al

  if ( P )
  {
    v2 = (HMODULE)P[8];
    if ( v2 )
      FreeLibrary(v2);
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
