/*
 * XREFs of ?GrepSecureVirtualMemory@@YAPEAXPEAX_KI@Z
 * Callers:
 *     ?HmgAllocateSecureUserMemory@@YAPEAXPEAPEAX@Z
 *     EngAllocUserMemEx
 *     EngSecureMem
 *     GdiProcessCallout
 * Callees:
 *     <none>
 */

HANDLE __fastcall GrepSecureVirtualMemory(void *a1, SIZE_T a2, ULONG a3)
{
  if ( a2 )
  {
    return MmSecureVirtualMemory(a1, a2, a3);
  }
  else
  {
    return 0LL;
  }
}
