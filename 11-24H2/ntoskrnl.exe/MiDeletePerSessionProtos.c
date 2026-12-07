/*
 * XREFs of MiDeletePerSessionProtos
 * Callers:
 *     MiDereferencePerSessionProtos
 *     MiFreeSubsectionProtos
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteTransitionPte
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiMakeDemandZeroPte
 *     MiReleasePageFileSpace
 *     MiReturnCommit
 *     MiUnlockProtoPoolPage
 *     MiUpdateSystemProtoPtesTree
 */

unsigned __int64 __fastcall MiDeletePerSessionProtos(PVOID P)
{
  unsigned int *v1; // r8
  ULONG_PTR v2; // rdi
  ULONG_PTR v3; // rbx
  unsigned __int64 v5; // rbp
  ULONG_PTR v6; // r14
  __int64 v7; // r15
  unsigned __int8 v8; // dl
  ULONG_PTR v9; // rax
  unsigned __int64 v10; // rdx
  int v12; // eax
  unsigned __int64 v13; // rcx
  __int64 DemandZeroPte; // rax
  unsigned __int64 v15; // rdx
  unsigned __int8 v16; // [rsp+40h] [rbp+8h] BYREF

  v1 = (unsigned int *)*((_QWORD *)P + 8);
  v2 = 0LL;
  v3 = *((_QWORD *)P + 9);
  v5 = v1[11];
  v6 = v3 + 8 * v5;
  v7 = *((_QWORD *)qword_140E30108 + (*(_WORD *)(*(_QWORD *)v1 + 60LL) & 0x3FF));
  v8 = 17;
  v16 = 17;
  if ( v3 < v6 )
  {
    while ( 1 )
    {
      if ( (v3 & 0xFFF) == 0 || !v2 )
      {
        if ( v2 )
        {
          MiUnlockProtoPoolPage(v2, v8);
        }
        v2 = MiLockProtoPoolPageForce(v3, &v16);
      }
      v9 = MiLockLeafPage((unsigned __int64 *)v3, 0);
      v10 = *(_QWORD *)v3;
      if ( v9 )
      {
        v12 = MiDeleteTransitionPte((__int64 *)v3, v9, 0x11u, 0);
        v13 = v5 - 1;
        if ( v12 != 3 )
        {
          v13 = v5;
        }
        v5 = v13;
      }
      else
      {
        if ( !v10 )
        {
          break;
        }
        if ( (v10 & 0x400) == 0 )
        {
          DemandZeroPte = MiMakeDemandZeroPte(24);
          if ( v15 != DemandZeroPte )
          {
            MiReleasePageFileSpace(v7, v15, 1);
          }
        }
      }
      v3 += 8LL;
      if ( v3 >= v6 )
      {
        break;
      }
      v8 = v16;
    }
    if ( v2 )
    {
      MiUnlockProtoPoolPage(v2, v16);
    }
  }
  MiReturnCommit(v7, v5, 0);
  MiUpdateSystemProtoPtesTree((__int64)P + 24, 0);
  ExFreePoolWithTag(*((PVOID *)P + 9), 0);
  ExFreePoolWithTag(P, 0);
  return v5;
}
