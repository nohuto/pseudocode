/*
 * XREFs of MmCommitHotPatchTable
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     MiCommitHotPatchTable
 *     MiImageVadHotPatchEligible
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 */

__int64 __fastcall MmCommitHotPatchTable(unsigned __int64 a1, unsigned __int64 a2)
{
  struct _LIST_ENTRY *v4; // rax
  ULONG_PTR v5; // rbx
  unsigned __int64 v6; // rdx
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0;
  v4 = MiObtainReferencedVadEx(a1, 0, (int *)&v8);
  v5 = (ULONG_PTR)v4;
  if ( v4 )
  {
    if ( ((__int64)v4[3].Flink & 0x70) == 0x20 )
    {
      if ( !MiImageVadHotPatchEligible((__int64)v4) )
      {
        v8 = -1073741637;
LABEL_10:
        MiUnlockAndDereferenceVad(v5);
        return v8;
      }
      v6 = (unsigned int)dword_140E2DA28
         + (unsigned int)(*(_DWORD *)(***(_QWORD ***)(v5 + 72) + 8LL) << 12)
         + ((*(unsigned int *)(v5 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 32) << 32)) << 12);
      if ( v6 <= a1 && a1 + (a2 << 12) - v6 <= (unsigned int)dword_140E3772C )
      {
        v8 = MiCommitHotPatchTable(v5, a1, a2);
        if ( (v8 & 0x80000000) == 0 )
        {
          v8 = 0;
        }
        goto LABEL_10;
      }
    }
    v8 = -1073741800;
    goto LABEL_10;
  }
  return v8;
}
