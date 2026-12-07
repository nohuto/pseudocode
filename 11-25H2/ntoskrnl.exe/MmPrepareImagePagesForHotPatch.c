/*
 * XREFs of MmPrepareImagePagesForHotPatch
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     memset_0
 *     MiImageVadHotPatchEligible
 *     MiInitializeImageHotPatchContext
 *     MiObtainReferencedVadEx
 *     MiPrepareImagePagesForHotPatch
 *     MiReleaseHotPatchResources
 *     MiUnlockAndDereferenceVad
 */

__int64 __fastcall MmPrepareImagePagesForHotPatch(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  struct _LIST_ENTRY *v6; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // rbx
  __int64 v9; // rax
  __int64 v11[7]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v12; // [rsp+58h] [rbp-21h]
  unsigned int v13; // [rsp+F0h] [rbp+77h] BYREF

  v13 = 0;
  memset_0(v11, 0, 0xA0uLL);
  *a3 = 0LL;
  MiInitializeImageHotPatchContext(v11, 0, 0LL);
  v6 = MiObtainReferencedVadEx(a1, 0, (int *)&v13);
  v8 = (ULONG_PTR)v6;
  if ( v6 )
  {
    if ( ((__int64)v6[3].Flink & 0x70) == 0x20 )
    {
      if ( !MiImageVadHotPatchEligible((__int64)v6) )
      {
        v13 = -1073741637;
LABEL_9:
        MiUnlockAndDereferenceVad(v8);
        goto LABEL_10;
      }
      if ( (((*(unsigned int *)(v8 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 33) << 32)) << 12) | 0xFFF) >= a1 + (a2 << 12) - 1 )
      {
        MiInitializeImageHotPatchContext(v11, 34404, v8);
        v13 = MiPrepareImagePagesForHotPatch(v11, a1, a2);
        if ( (v13 & 0x80000000) == 0 )
        {
          v9 = v12;
          v12 = 0LL;
          v13 = 0;
          *a3 = v9;
        }
        goto LABEL_9;
      }
    }
    v13 = -1073741800;
    goto LABEL_9;
  }
LABEL_10:
  MiReleaseHotPatchResources((__int64)v11, v7);
  return v13;
}
