/*
 * XREFs of NtfsRepairSwapAttributes @ 0x1400F9570
 * Callers:
 *     NtfsSortFileRecord @ 0x14005067C (NtfsSortFileRecord.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1401B2890 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1401B2930 (NtfsRestartInsertAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x140293DEC (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsRepairSwapAttributes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned int *Src,
        char a6,
        __int64 a7)
{
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rsi
  PVOID v12; // r12
  unsigned int *PoolWithTag; // rdi
  __int16 v14; // ax
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  int v17; // ebx
  unsigned int v18; // ebx
  char *v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-A8h]
  __int64 v23; // [rsp+28h] [rbp-A0h]
  __int64 v24; // [rsp+30h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-50h] BYREF
  PVOID v26; // [rsp+80h] [rbp-48h]
  int v27; // [rsp+D0h] [rbp+8h]
  __int64 v29; // [rsp+E8h] [rbp+20h]

  v27 = a1;
  v9 = a1;
  if ( a4[6] )
    v10 = *(unsigned int *)(a4[4] + 16LL);
  else
    v10 = *(unsigned int *)(a2 + 8);
  v11 = v10 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  v25 = 0LL;
  v29 = *(_QWORD *)(a1 + 96);
  v12 = 0LL;
  v26 = 0LL;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)528, Src[1], 0x4846744Eu);
  memmove(PoolWithTag, Src, Src[1]);
  v14 = *((unsigned __int8 *)PoolWithTag + 9);
  v15 = 0LL;
  if ( (_BYTE)v14 )
  {
    v16 = (unsigned __int16)(2 * v14);
    LOWORD(v25) = 2 * v14;
    WORD1(v25) = v16 + 2;
    v12 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)(v16 + 2), 0x4846744Eu);
    v26 = v12;
    memmove(v12, (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 5), (unsigned int)v16);
    v15 = 0LL;
    *((_WORD *)v12 + (v16 >> 1)) = 0;
    v9 = v27;
  }
  if ( !a6 )
    *(_QWORD *)(a3 + 8) = NtfsWriteLog(
                            v9,
                            *(_QWORD *)(v29 + 48),
                            a4[2],
                            6,
                            0LL,
                            0,
                            5,
                            (__int64)Src,
                            Src[1],
                            v11,
                            (unsigned __int16)Src - (unsigned __int16)a3,
                            0,
                            *(_DWORD *)(v29 + 360));
  NtfsRestartRemoveAttribute(a3, (unsigned int)((_DWORD)Src - a3), v15);
  v17 = (_DWORD)Src + Src[1];
  if ( !a6 )
    *(_QWORD *)(a3 + 8) = NtfsWriteLog(
                            v27,
                            *(_QWORD *)(v29 + 48),
                            a4[2],
                            5,
                            (__int64)PoolWithTag,
                            PoolWithTag[1],
                            6,
                            0LL,
                            0,
                            v11,
                            (unsigned __int16)v17 - (unsigned __int16)a3,
                            0,
                            *(_DWORD *)(v29 + 360));
  v18 = v17 - a3;
  if ( *((_BYTE *)PoolWithTag + 8) )
  {
    v21 = *((unsigned __int16 *)PoolWithTag + 16);
    v19 = (char *)PoolWithTag + v21;
    v20 = PoolWithTag[1] - v21;
  }
  else
  {
    v19 = (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 10);
    v20 = PoolWithTag[4];
  }
  NtfsRestartInsertAttribute(a3, v18, PoolWithTag, &v25, v19, v20);
  if ( a7 )
  {
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 0x8000000000000uLL;
    LODWORD(v24) = *((unsigned __int16 *)Src + 7);
    LODWORD(v23) = *Src;
    LODWORD(v22) = *((unsigned __int16 *)PoolWithTag + 7);
    NtfsRepairLogAddMsg(a7, 25031LL, L"%x%x%x%x%I64x", *PoolWithTag, v22, v23, v24, *(_QWORD *)(a2 + 8));
  }
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  ExFreePoolWithTag(PoolWithTag, 0);
}
