/*
 * XREFs of Bulk_Stage_Release
 * Callers:
 *     Bulk_CompleteTransfers
 *     Bulk_MapStage
 *     Bulk_PrepareStage
 *     Bulk_ProcessTransferEventWithED1
 *     Bulk_ProcessTransferEventWithHaltedCompletion
 * Callees:
 *     memset
 */

__int64 __fastcall Bulk_Stage_Release(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rsi
  __int64 *v5; // rdi
  __int64 *v6; // r14
  __int64 *v7; // rdi
  __int64 *v8; // r14
  int v9; // ecx
  int v10; // edx
  unsigned int v11; // r8d
  __int64 result; // rax

  v2 = *(unsigned __int8 **)a2;
  if ( *(_BYTE *)(a2 + 44) )
  {
    IoFreeMdl(*(PMDL *)(a2 + 48));
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_BYTE *)(a2 + 44) = 0;
  }
  v5 = (__int64 *)(a2 + 8);
  v6 = *(__int64 **)(a2 + 8);
  if ( v6 != (__int64 *)(a2 + 8) )
  {
    if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x4000000000000LL) != 0 )
    {
      do
      {
        memset((void *)v6[2], 0, *((unsigned int *)v6 + 11));
        v6 = (__int64 *)*v6;
      }
      while ( v5 != v6 );
    }
    if ( (__int64 *)*v5 != v5 )
    {
      **(_QWORD **)(a2 + 16) = *(_QWORD *)(a1 + 208);
      *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(a1 + 208) = *v5;
      *(_QWORD *)(*v5 + 8) = a1 + 208;
      *(_QWORD *)(a2 + 16) = v5;
      *v5 = (__int64)v5;
    }
  }
  v7 = (__int64 *)(a2 + 24);
  v8 = *(__int64 **)(a2 + 24);
  if ( v8 != (__int64 *)(a2 + 24) )
  {
    if ( (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 736LL) & 0x4000000000000LL) != 0 )
    {
      do
      {
        memset((void *)v8[2], 0, *((unsigned int *)v8 + 11));
        v8 = (__int64 *)*v8;
      }
      while ( v7 != v8 );
    }
    if ( (__int64 *)*v7 != v7 )
    {
      **(_QWORD **)(a1 + 216) = *v7;
      *(_QWORD *)(*v7 + 8) = *(_QWORD *)(a1 + 216);
      **(_QWORD **)(a2 + 32) = a1 + 208;
      *(_QWORD *)(a1 + 216) = *(_QWORD *)(a2 + 32);
      *(_QWORD *)(a2 + 32) = v7;
      *v7 = (__int64)v7;
    }
  }
  v9 = v2[128];
  v10 = v2[132];
  --v2[130];
  v11 = v2[129];
  if ( (unsigned __int8 *)a2 == &v2[v10 * v9 + 144] )
  {
    result = (v10 + 1) / v11;
    v2[132] = (v10 + 1) % v11;
  }
  else
  {
    result = (unsigned int)((int)(v11 + v2[131] - 1) / (int)v11);
    v2[131] = (int)(v11 + v2[131] - 1) % (int)v11;
  }
  return result;
}
