/*
 * XREFs of MiPurgeFileOnlyPfn
 * Callers:
 *     MiPurgeBadFileOnlyPages
 * Callees:
 *     KeBugCheckEx
 *     MiChangingSubsectionProtos
 *     MiCheckProtoPtePageState
 *     MiDeleteTransitionPte
 *     MiLockLeafPage
 *     MiPersistPage
 *     MiSetPfnModified
 *     MiSubsectionProtosCreated
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiPurgeFileOnlyPfn(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // edi
  __int64 v3; // r14
  __int64 v4; // rsi
  unsigned __int64 *v5; // r14
  ULONG_PTR v6; // rbp
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  char v12; // al
  _OWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]
  unsigned __int8 v15; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  if ( qword_140E2DD00 && (v1 & 0x10) == 0 )
  {
    v1 &= ~qword_140E2DD00;
  }
  v3 = *(_QWORD *)(a1 + 8);
  v4 = v1 >> 16;
  v15 = 17;
  v5 = (unsigned __int64 *)(v3 | 0x8000000000000000uLL);
  MiChangingSubsectionProtos((__int64 *)v4, 32, (__int64)v13);
  v6 = MiCheckProtoPtePageState(*(_QWORD *)v4, (ULONG_PTR)v5, 0, &v15);
  if ( v6 )
  {
    v7 = MiLockLeafPage(v5, 0);
    if ( v7 )
    {
      v8 = *v5;
      if ( (*v5 & 1) != 0 )
      {
        goto LABEL_7;
      }
      v10 = *v5;
      if ( qword_140E2DD00 )
      {
        if ( (v8 & 0x10) != 0 )
        {
          v10 = v8 & 0xFFFFFFFFFFFFFFEFuLL;
        }
        else
        {
          v10 = v8 & ~qword_140E2DD00;
        }
      }
      if ( v7 != 48 * ((v10 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL )
      {
        goto LABEL_7;
      }
      v11 = *(_QWORD *)(v7 + 16);
      if ( (v11 & 0x400) == 0
        || (v11 & 1) != 0
        || (unsigned __int64 *)(*(_QWORD *)(v7 + 8) | 0x8000000000000000uLL) != v5 )
      {
        KeBugCheckEx(0xDEu, 2uLL, (ULONG_PTR)v5, *(_QWORD *)(v7 + 8), *v5);
      }
      v12 = *(_BYTE *)(v7 + 34);
      if ( (v12 & 8) != 0 )
      {
LABEL_7:
        _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        if ( (v12 & 0x10) != 0 )
        {
          if ( *(char *)(v7 + 35) >= 0 )
          {
            MiPersistPage(0xAAAAAAAAAAAAAAABuLL * ((v7 + 0x220000000000LL) >> 4));
          }
          MiSetPfnModified(v7, 0);
        }
        MiDeleteTransitionPte((__int64 *)v5, v7, 2u, 0);
        v2 = 1;
      }
    }
  }
  if ( v15 != 17 )
  {
    MiUnlockProtoPoolPage(v6, v15);
  }
  return MiSubsectionProtosCreated(v4, (__int64)v13, 0, v2);
}
