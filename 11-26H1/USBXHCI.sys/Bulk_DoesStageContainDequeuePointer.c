/*
 * XREFs of Bulk_DoesStageContainDequeuePointer
 * Callers:
 *     Bulk_FindStage
 * Callees:
 *     TR_DoesSegmentContainDequeuePointer
 */

bool __fastcall Bulk_DoesStageContainDequeuePointer(__int64 a1, signed __int64 a2)
{
  int v2; // r10d
  __int64 v3; // rbx
  __int64 v4; // r11
  signed __int64 v5; // r9
  __int64 v6; // rcx
  char v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  int v10; // ecx
  unsigned __int64 v11; // r11
  __int64 v12; // rcx
  __int64 *v14; // rcx

  v2 = *(_DWORD *)(a1 + 104);
  v3 = a1 + 24;
  v4 = a1;
  v5 = a2;
  v6 = *(_QWORD *)(a1 + 24);
  while ( v3 != v6 )
  {
    if ( TR_DoesSegmentContainDequeuePointer(v6, v2, 0xFFFFFFFF, v5) )
    {
      return 1;
    }
    v6 = *v14;
    v2 = 0;
  }
  v7 = 0;
  v8 = *(_QWORD *)(v4 + 112);
  v9 = 16LL * *(unsigned int *)(v4 + 120);
  v10 = 16 * *(_DWORD *)(v4 + 120);
  v11 = *(unsigned int *)(v8 + 44);
  if ( v9 <= v11 )
  {
    LODWORD(v11) = v10;
  }
  v12 = *(_QWORD *)(v8 + 24);
  if ( v5 >= v12 + (unsigned int)(16 * v2) )
  {
    return v5 < v12 + (unsigned int)v11;
  }
  return v7;
}
