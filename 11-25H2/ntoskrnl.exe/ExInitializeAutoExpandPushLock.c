/*
 * XREFs of ExInitializeAutoExpandPushLock
 * Callers:
 *     MiAllocateAweInfo
 *     MmInitializeHandBuiltProcess
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     <none>
 */

void __fastcall ExInitializeAutoExpandPushLock(_QWORD *a1, char a2)
{
  a1[1] = 0LL;
  if ( (a2 & 1) == 0 )
  {
    *((_DWORD *)a1 + 2) = 4;
  }
  *a1 = 0LL;
}
