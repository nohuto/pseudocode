/*
 * XREFs of NtfsGetTopLevelContextEx @ 0x140028280
 * Callers:
 *     NtfsMdlReadA @ 0x140170110 (NtfsMdlReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x140279400 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     <none>
 */

PIRP __fastcall NtfsGetTopLevelContextEx(bool *a1)
{
  PIRP TopLevelIrp; // rax
  PIRP v3; // rbx

  TopLevelIrp = IoGetTopLevelIrp();
  v3 = TopLevelIrp;
  *a1 = TopLevelIrp
     && ((unsigned __int8)TopLevelIrp & 3) == 0
     && IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL)
     && *((_DWORD *)v3 + 1) == 1397118030;
  return v3;
}
