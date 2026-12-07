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

__int64 __fastcall HvWriteHivePrimaryFile(__int64 a1, char a2)
{
  unsigned __int8 v4; // r13
  _DWORD *v5; // r9
  int v6; // eax
  int v7; // eax
  __int64 v8; // r9
  int v9; // ebx
  char v10; // zf
  _QWORD *Pool2; // rsi
  ULONG v13; // eax
  unsigned int v14; // ebx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rdx
  int i; // [rsp+B0h] [rbp+48h] BYREF
  int v19; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v20; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+60h] BYREF

  v21 = 0LL;
  v19 = 0;
  v20 = 0;
  v4 = 0;
  if ( !a2 )
  {
    if ( *(_DWORD *)(a1 + 128) )
    {
      v5 = *(_DWORD **)(a1 + 64);
      v5[10] = *(_DWORD *)(a1 + 280);
      v5[11] = 1;
      goto LABEL_4;
    }
LABEL_24:
    v9 = 0;
    goto LABEL_6;
  }
  if ( !*(_QWORD *)(a1 + 1760) )
  {
    goto LABEL_24;
  }
  v5 = *(_DWORD **)(a1 + 1776);
LABEL_4:
  v6 = *(_DWORD *)(a1 + 184);
  v5[2] = v6;
  v5[1] = v6 + 1;
  v7 = HvpHeaderCheckSum(v5);
  v10 = CmpFailPrimarySave == 1;
  *(_DWORD *)(v8 + 508) = v7;
  if ( v10 )
  {
    goto LABEL_5;
  }
  v4 = 1;
  v9 = guard_dispatch_icall_no_overrides(a1);
  if ( v9 < 0 )
  {
    goto LABEL_6;
  }
  if ( CmpFailPrimarySave == 2 )
  {
LABEL_5:
    v9 = -1073741823;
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
      v9 = -1073741801;
      goto LABEL_6;
    }
    v14 = 0;
    for ( i = 0; v14 < *(_DWORD *)(a1 + 128); v19 = v16 + v15 )
    {
      if ( !HvpFindNextDirtyBlock(a1, a1 + 112, &i, &v21, &v20, &v19, 0) )
      {
        break;
      }
      v15 = v19;
      v16 = v14++;
      v17 = 3 * v16;
      Pool2[v17 + 1] = v21;
      LODWORD(v16) = v20;
      LODWORD(Pool2[v17]) = v15;
      LODWORD(Pool2[v17 + 2]) = v16;
    }
  }
  if ( CmpFailPrimarySave == 3 )
  {
    goto LABEL_13;
  }
  v9 = guard_dispatch_icall_no_overrides(a1);
  if ( v9 >= 0 )
  {
    if ( CmpFailPrimarySave == 4 )
    {
      goto LABEL_13;
    }
    v9 = CmpFileFlushAndPurge(a1, 0);
    if ( v9 < 0 )
    {
      goto LABEL_14;
    }
    if ( CmpFailPrimarySave == 5 )
    {
LABEL_13:
      v9 = -1073741823;
      goto LABEL_14;
    }
    if ( a2 )
    {
      v13 = RtlNumberOfSetBits((PRTL_BITMAP)(a1 + 1736));
    }
    else
    {
      v13 = *(_DWORD *)(a1 + 128);
    }
    CmpTraceHiveFlushWrotePrimaryFile(v13, v13 << 9);
    v4 = 0;
    v9 = 0;
  }
LABEL_14:
  if ( Pool2 )
  {
    v10 = a2 == 0;
    if ( a2 )
    {
      goto LABEL_7;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_6:
  v10 = a2 == 0;
LABEL_7:
  HvpFinishPrimaryWrite(a1, v9 >= 0, v4, v10);
  return (unsigned int)v9;
}
