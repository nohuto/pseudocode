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

__int64 __fastcall HvWriteHivePrimaryFile(__int64 a1, char a2, __int64 a3)
{
  unsigned __int8 v5; // r13
  _DWORD *v6; // r9
  int v7; // eax
  int v8; // eax
  __int64 v9; // r9
  int v10; // ebx
  char v11; // zf
  _QWORD *Pool2; // rsi
  ULONG v14; // eax
  unsigned int v15; // ebx
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rdx
  int i; // [rsp+B0h] [rbp+48h] BYREF
  int v20; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v21; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+60h] BYREF

  v22 = 0LL;
  v20 = 0;
  v21 = 0;
  v5 = 0;
  if ( !a2 )
  {
    if ( *(_DWORD *)(a1 + 128) )
    {
      v6 = *(_DWORD **)(a1 + 64);
      v6[10] = *(_DWORD *)(a1 + 280);
      v6[11] = 1;
      goto LABEL_4;
    }
LABEL_24:
    v10 = 0;
    goto LABEL_6;
  }
  if ( !*(_QWORD *)(a1 + 1760) )
  {
    goto LABEL_24;
  }
  v6 = *(_DWORD **)(a1 + 1776);
LABEL_4:
  v7 = *(_DWORD *)(a1 + 184);
  v6[2] = v7;
  v6[1] = v7 + 1;
  v8 = HvpHeaderCheckSum(v6);
  v11 = CmpFailPrimarySave == 1;
  *(_DWORD *)(v9 + 508) = v8;
  if ( v11 )
  {
    goto LABEL_5;
  }
  v5 = 1;
  v10 = guard_dispatch_icall_no_overrides(a1);
  if ( v10 < 0 )
  {
    goto LABEL_6;
  }
  if ( CmpFailPrimarySave == 2 )
  {
LABEL_5:
    v10 = -1073741823;
    goto LABEL_6;
  }
  if ( a2 )
  {
    Pool2 = *(_QWORD **)(a1 + 1760);
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 24LL * *(unsigned int *)(a1 + 128), 'bSMC');
    if ( !Pool2 )
    {
      v10 = -1073741801;
      goto LABEL_6;
    }
    v15 = 0;
    for ( i = 0; v15 < *(_DWORD *)(a1 + 128); v20 = v17 + v16 )
    {
      if ( !HvpFindNextDirtyBlock(a1, a1 + 112, &i, &v22, &v21, &v20, 0) )
      {
        break;
      }
      v16 = v20;
      v17 = v15++;
      v18 = 3 * v17;
      Pool2[v18 + 1] = v22;
      LODWORD(v17) = v21;
      LODWORD(Pool2[v18]) = v16;
      LODWORD(Pool2[v18 + 2]) = v17;
    }
  }
  if ( CmpFailPrimarySave == 3 )
  {
    goto LABEL_13;
  }
  v10 = guard_dispatch_icall_no_overrides(a1);
  if ( v10 >= 0 )
  {
    if ( CmpFailPrimarySave == 4 )
    {
      goto LABEL_13;
    }
    v10 = CmpFileFlushAndPurge(a1, 0);
    if ( v10 < 0 )
    {
      goto LABEL_14;
    }
    if ( CmpFailPrimarySave == 5 )
    {
LABEL_13:
      v10 = -1073741823;
      goto LABEL_14;
    }
    if ( a2 )
    {
      v14 = RtlNumberOfSetBits((PRTL_BITMAP)(a1 + 1736));
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 128);
    }
    CmpTraceHiveFlushWrotePrimaryFile(v14, v14 << 9);
    v5 = 0;
    v10 = 0;
  }
LABEL_14:
  if ( Pool2 )
  {
    v11 = a2 == 0;
    if ( a2 )
    {
      goto LABEL_7;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_6:
  v11 = a2 == 0;
LABEL_7:
  HvpFinishPrimaryWrite(a1, v10 >= 0, v5, v11);
  return (unsigned int)v10;
}
