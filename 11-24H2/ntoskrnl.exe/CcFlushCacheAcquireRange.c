/*
 * XREFs of CcFlushCacheAcquireRange
 * Callers:
 *     CcFlushCachePriv
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncFlushOneRange
 *     CcWriteBehindInternal
 * Callees:
 *     CcAcquireByteRangeForWrite
 *     CcAmILowPriorityWriter
 */

bool __fastcall CcFlushCacheAcquireRange(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // bl
  char v3; // bp
  char v5; // r14
  __int64 v6; // r12
  _QWORD *v7; // r13
  __int64 *v8; // r15
  char v9; // dl
  unsigned int *v10; // rcx
  unsigned int v11; // r8d
  __int64 *v12; // r11

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v3 = *(_BYTE *)(a1 + 132);
  v5 = *(_BYTE *)(a1 + 133);
  v6 = *(_QWORD *)(a1 + 96);
  v7 = *(_QWORD **)(a1 + 88);
  if ( (*(_DWORD *)(v1 + 200) || !v3 || v5)
    && (*(_QWORD *)(v1 + 8) || (*(_DWORD *)(v1 + 152) & 4) != 0 || *(_DWORD *)(v1 + 112))
    && !*(_DWORD *)(a1 + 64) )
  {
    v8 = (__int64 *)((a1 + 208) & -(__int64)(*(_BYTE *)(a1 + 201) != 0));
    if ( v3 && CcAmILowPriorityWriter(v1) )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      if ( !v3 )
      {
        goto LABEL_6;
      }
    }
    if ( !v5 )
    {
      v11 = 0;
      v10 = (unsigned int *)(a1 + 48);
      goto LABEL_21;
    }
LABEL_6:
    v10 = (unsigned int *)(a1 + 48);
    v11 = *(_DWORD *)(a1 + 48);
    if ( !v3 || v5 )
    {
      v12 = (__int64 *)((a1 + 32) & -(__int64)(v6 != 0));
      return CcAcquireByteRangeForWrite(v1, v12, v11, v7, (_QWORD *)(a1 + 40), v10, (__int64 *)(a1 + 120), v9, v8);
    }
LABEL_21:
    v12 = 0LL;
    return CcAcquireByteRangeForWrite(v1, v12, v11, v7, (_QWORD *)(a1 + 40), v10, (__int64 *)(a1 + 120), v9, v8);
  }
  return v2;
}
