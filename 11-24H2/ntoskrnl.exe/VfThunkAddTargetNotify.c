/*
 * XREFs of VfThunkAddTargetNotify
 * Callers:
 *     VfTargetDriversAdd
 * Callees:
 *     ViThunkCreateSharedExportInformation
 *     ViThunkFreeSharedThunksArray
 */

void __fastcall VfThunkAddTargetNotify(__int64 a1, __int64 a2, __int64 a3)
{
  void **v3; // rdi
  __int64 v5; // r8
  __int64 v6; // r8

  v3 = (void **)(a1 + 16);
  if ( !(unsigned int)ViThunkCreateSharedExportInformation(
                        *(char **)a1,
                        (__int64)&VfRegularThunks,
                        a3,
                        &VfRegularThunksBitMapHeader,
                        (void **)(a1 + 16))
    || !(unsigned int)ViThunkCreateSharedExportInformation(
                        *(char **)a1,
                        (__int64)&VfPoolThunks,
                        v5,
                        &VfPoolThunksBitMapHeader,
                        (void **)(a1 + 24))
    || !(unsigned int)ViThunkCreateSharedExportInformation(
                        *(char **)a1,
                        (__int64)&VfDifThunks,
                        v6,
                        &VfDifThunksBitMapHeader,
                        (void **)(a1 + 32)) )
  {
    ViThunkFreeSharedThunksArray(v3);
    ViThunkFreeSharedThunksArray((void **)(a1 + 24));
    ViThunkFreeSharedThunksArray((void **)(a1 + 32));
    *(_DWORD *)v3 |= 1u;
  }
}
