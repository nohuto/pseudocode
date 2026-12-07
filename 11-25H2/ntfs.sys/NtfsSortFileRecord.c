/*
 * XREFs of NtfsSortFileRecord
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     memmove
 *     NtfsCompareAttributes
 *     NtfsCompareResidentAttributes
 *     NtfsRepairDeleteAttribute
 *     NtfsRepairSwapAttributes
 *     NtfsUpdateGlobalRepairFlags
 */

char __fastcall NtfsSortFileRecord(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        unsigned int **a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v8; // rax
  LARGE_INTEGER *PoolWithTag; // rdi
  LARGE_INTEGER *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8
  int Src; // [rsp+20h] [rbp-78h]
  int Srca; // [rsp+20h] [rbp-78h]
  char v21; // [rsp+A0h] [rbp+8h]
  __int64 v23; // [rsp+B0h] [rbp+18h]

  v8 = *(_QWORD *)(a1 + 96);
  v23 = v8;
  PoolWithTag = a3;
  v10 = 0LL;
  v21 = 0;
LABEL_2:
  v11 = (__int64)PoolWithTag + WORD2(PoolWithTag[2].QuadPart);
  if ( *(_DWORD *)v11 != -1 )
  {
    v12 = v11 + *(unsigned int *)(v11 + 4);
    while ( 1 )
    {
      if ( *(_DWORD *)v12 == -1 )
      {
        goto LABEL_25;
      }
      v13 = NtfsCompareAttributes(v8, (int *)v11, v12);
      if ( v13 > 0 )
      {
        break;
      }
      if ( !v13 )
      {
        if ( *(_BYTE *)(v12 + 8)
          || (*(_BYTE *)(v12 + 22) & 1) == 0
          || *(_BYTE *)(v11 + 8)
          || (*(_BYTE *)(v11 + 22) & 1) == 0
          || (v14 = NtfsCompareResidentAttributes(v11, v12)) == 0 )
        {
          if ( !v10 )
          {
            *(_QWORD *)(a6 + 80) |= 0x1000000000uLL;
            NtfsUpdateGlobalRepairFlags(v11, a6);
            NtfsUpdateGlobalRepairFlags(v12, v15);
            NtfsRepairDeleteAttribute(a1, a2, v16, a4, Src, (unsigned int *)v12, a5, 0LL);
            NtfsRepairDeleteAttribute(a1, a2, v17, a4, Srca, (unsigned int *)v11, a5, a6);
LABEL_10:
            v21 = 1;
LABEL_8:
            v8 = v23;
            goto LABEL_2;
          }
LABEL_7:
          PoolWithTag = a3;
          goto LABEL_8;
        }
        if ( v14 > 0 )
        {
          if ( v21 || v10 )
          {
            *(_QWORD *)(a6 + 80) |= 0x800000000uLL;
            NtfsRepairSwapAttributes(a1, a2, PoolWithTag, (__int64)a4, (int *)v11, v10 == PoolWithTag, a6);
          }
          else
          {
            PoolWithTag = (LARGE_INTEGER *)ExAllocatePoolWithTag(
                                             (POOL_TYPE)528,
                                             *(unsigned int *)(*(_QWORD *)(a1 + 96) + 360LL),
                                             'HFtN');
            v10 = PoolWithTag;
            memmove(PoolWithTag, a3, *(unsigned int *)(*(_QWORD *)(a1 + 96) + 360LL));
          }
          goto LABEL_8;
        }
      }
      v11 = v12;
      v12 += *(unsigned int *)(v12 + 4);
      v8 = v23;
    }
    if ( !v10 )
    {
      *(_QWORD *)(a6 + 80) |= 0x800000000uLL;
      NtfsRepairSwapAttributes(a1, a2, PoolWithTag, (__int64)a4, (int *)v11, 0, a6);
      goto LABEL_10;
    }
    goto LABEL_7;
  }
LABEL_25:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return 1;
}
