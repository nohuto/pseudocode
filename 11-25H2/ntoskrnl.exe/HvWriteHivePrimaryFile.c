/*
 * XREFs of HvWriteHivePrimaryFile
 * Callers:
 *     CmpFlushHive
 *     HvpPerformLogFileRecovery
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFileFlushAndPurge
 *     CmpTraceHiveFlushWrotePrimaryFile
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpFindNextDirtyBlock
 *     HvpFinishPrimaryWrite
 *     HvpHeaderCheckSum
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvWriteHivePrimaryFile(__int64 a1, char a2, char a3)
{
  int v4; // r15d
  unsigned __int8 v6; // r13
  _DWORD *v7; // r9
  int v8; // eax
  int v9; // eax
  __int64 v10; // r9
  int v11; // ebx
  char v12; // zf
  _QWORD *Pool2; // rsi
  unsigned int v15; // ebx
  ULONG v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-48h]
  __int128 v21; // [rsp+40h] [rbp-28h] BYREF
  int v22; // [rsp+50h] [rbp-18h]
  int i; // [rsp+B0h] [rbp+48h] BYREF
  int v24; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v25; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+60h] BYREF

  v26 = 0LL;
  v24 = 0;
  v22 = 0;
  v25 = 0;
  v4 = a3 & 1;
  v6 = 0;
  v21 = 0LL;
  if ( !a2 )
  {
    if ( *(_DWORD *)(a1 + 128) )
    {
      v7 = *(_DWORD **)(a1 + 64);
      v7[10] = *(_DWORD *)(a1 + 280);
      v7[11] = 1;
      goto LABEL_4;
    }
LABEL_24:
    v11 = 0;
    goto LABEL_6;
  }
  if ( !*(_QWORD *)(a1 + 1760) )
  {
    goto LABEL_24;
  }
  v7 = *(_DWORD **)(a1 + 1776);
LABEL_4:
  v8 = *(_DWORD *)(a1 + 184);
  v7[2] = v8;
  v7[1] = v8 + 1;
  v9 = HvpHeaderCheckSum(v7);
  v12 = CmpFailPrimarySave == 1;
  *(_DWORD *)(v10 + 508) = v9;
  if ( v12 )
  {
    goto LABEL_5;
  }
  *((_QWORD *)&v21 + 1) = v10;
  LODWORD(v21) = 0;
  v22 = 4096;
  v6 = 1;
  v11 = guard_dispatch_icall_no_overrides(a1, 0LL, &v21, 1LL, v4);
  if ( v11 < 0 )
  {
    goto LABEL_6;
  }
  if ( CmpFailPrimarySave == 2 )
  {
LABEL_5:
    v11 = -1073741823;
    goto LABEL_6;
  }
  if ( a2 )
  {
    Pool2 = *(_QWORD **)(a1 + 1760);
    v15 = *(_DWORD *)(a1 + 1768);
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 24LL * *(unsigned int *)(a1 + 128), 'bSMC');
    if ( !Pool2 )
    {
      v11 = -1073741801;
      goto LABEL_6;
    }
    v15 = 0;
    for ( i = 0; v15 < *(_DWORD *)(a1 + 128); v24 = v18 + v17 )
    {
      if ( !HvpFindNextDirtyBlock(a1, a1 + 112, &i, &v26, &v25, &v24, 0) )
      {
        break;
      }
      v17 = v24;
      v18 = v15++;
      v19 = 3 * v18;
      Pool2[v19 + 1] = v26;
      LODWORD(v18) = v25;
      LODWORD(Pool2[v19]) = v17;
      LODWORD(Pool2[v19 + 2]) = v18;
    }
  }
  if ( CmpFailPrimarySave == 3 )
  {
    goto LABEL_13;
  }
  LODWORD(v20) = v4;
  v11 = guard_dispatch_icall_no_overrides(a1, 0LL, Pool2, v15, v20);
  if ( v11 >= 0 )
  {
    if ( CmpFailPrimarySave == 4 )
    {
      goto LABEL_13;
    }
    v11 = CmpFileFlushAndPurge(a1, 0);
    if ( v11 < 0 )
    {
      goto LABEL_14;
    }
    if ( CmpFailPrimarySave == 5 )
    {
LABEL_13:
      v11 = -1073741823;
      goto LABEL_14;
    }
    if ( a2 )
    {
      v16 = RtlNumberOfSetBits((PRTL_BITMAP)(a1 + 1736));
    }
    else
    {
      v16 = *(_DWORD *)(a1 + 128);
    }
    CmpTraceHiveFlushWrotePrimaryFile(v16, v16 << 9);
    v6 = 0;
    v11 = 0;
  }
LABEL_14:
  if ( Pool2 )
  {
    v12 = a2 == 0;
    if ( a2 )
    {
      goto LABEL_7;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_6:
  v12 = a2 == 0;
LABEL_7:
  HvpFinishPrimaryWrite(a1, v11 >= 0, v6, v12);
  return (unsigned int)v11;
}
