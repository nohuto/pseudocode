/*
 * XREFs of ViThunkFindAllSharedExports
 * Callers:
 *     ViThunkApplyWdmThunksCurrentSession
 * Callees:
 *     RtlNumberOfClearBits
 *     ViThunkFindSharedExports
 */

void __fastcall ViThunkFindAllSharedExports(__int64 *a1, __int64 a2, _DWORD *a3)
{
  PVOID v3; // rbx
  ULONG v6; // eax
  ULONG v7; // eax
  ULONG v8; // eax

  v3 = ViWdmThunksWithIatIndex;
  v6 = RtlNumberOfClearBits(&VfPoolThunksBitMapHeader);
  ViThunkFindSharedExports(a1[3], v6, (__int64)v3, a3);
  v7 = RtlNumberOfClearBits(&VfRegularThunksBitMapHeader);
  ViThunkFindSharedExports(a1[2], v7, (__int64)v3, a3);
  v8 = RtlNumberOfClearBits(&VfDifThunksBitMapHeader);
  ViThunkFindSharedExports(a1[4], v8, (__int64)v3, a3);
}
