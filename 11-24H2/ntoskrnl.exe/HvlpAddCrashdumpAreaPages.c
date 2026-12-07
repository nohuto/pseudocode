/*
 * XREFs of HvlpAddCrashdumpAreaPages
 * Callers:
 *     HvlAddSecurePagesCallbackRoutine
 * Callees:
 *     <none>
 */

char __fastcall HvlpAddCrashdumpAreaPages(__int64 a1, char a2)
{
  char v2; // r8
  __int64 v3; // rax

  if ( a2 && (HvlpFlags & 2) == 0 || !KiHypervisorInitiatedCrashDump )
  {
    return 0;
  }
  v2 = 1;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 16) = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
    v3 = (unsigned int)dword_140F8F0F0;
    *(_DWORD *)(a1 + 8) |= 0x80000022;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = (unsigned __int64)qword_140F8F0D0 >> 12;
    v3 = (unsigned int)dword_140F8F0D8;
    *(_DWORD *)(a1 + 8) |= 0x80000002;
  }
  *(_QWORD *)(a1 + 24) = v3;
  return v2;
}
