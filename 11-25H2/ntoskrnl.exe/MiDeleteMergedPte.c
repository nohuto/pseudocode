/*
 * XREFs of MiDeleteMergedPte
 * Callers:
 *     MiDecommitSharedPageTail
 *     MiDecrementCloneBlock
 * Callees:
 *     MiLockProtoPoolPage
 *     MiReleasePageFileInfo
 *     MiTryDeleteTransitionPte
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiDeleteMergedPte(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  ULONG_PTR v5; // rbp
  unsigned int v6; // edi
  unsigned __int8 v7; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v8; // [rsp+50h] [rbp+18h]

  result = *a2;
  v7 = 0;
  if ( result )
  {
    v5 = MiLockProtoPoolPage((unsigned __int64)a2, &v7);
    v6 = MiTryDeleteTransitionPte(a2);
    if ( v6 == 1 )
    {
      v8 = *a2;
      if ( (v8 & 0x400) == 0 && ((v8 & 4) != 0 || (v8 & 2) != 0) )
      {
        if ( v8 )
        {
          MiReleasePageFileInfo(a1, v8, 1);
        }
      }
    }
    MiUnlockProtoPoolPage(v5, v7);
    return v6;
  }
  return result;
}
