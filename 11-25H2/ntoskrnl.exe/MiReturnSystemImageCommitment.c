/*
 * XREFs of MiReturnSystemImageCommitment
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     MiGetBaseLoaderPortion
 *     MiSectionControlArea
 *     MiUnmapReturnCharges
 */

void __fastcall MiReturnSystemImageCommitment(__int64 a1)
{
  __int64 v1; // rcx
  unsigned __int64 *v2; // r10
  unsigned __int64 v3; // rax

  if ( (*(_DWORD *)(MiGetBaseLoaderPortion(a1) + 184) & 0x400) == 0 )
  {
    v3 = *(unsigned int *)(*(_QWORD *)MiSectionControlArea(*(_QWORD *)(v1 + 112)) + 8LL);
    v2[3] = v3;
    *v2 = v3;
  }
  _InterlockedAdd(&dword_140E37870, -*((_DWORD *)v2 + 6));
  MiUnmapReturnCharges((__int64)&MiSystemPartition, v2);
}
