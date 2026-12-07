/*
 * XREFs of MiFindPageFileWriteCluster
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     ExFreePoolWithTag
 *     MiDerefPageFileSpaceBitmaps
 *     MiFindFreePageFileSpace
 *     MiMakePageFilePte
 *     MiRefPageFileSpaceBitmaps
 *     MiSetPageFileAllocationBits
 *     RtlFindLongestRunClearCapped
 */

unsigned int *__fastcall MiFindPageFileWriteCluster(__int64 a1, unsigned int *a2, unsigned int *a3, int a4)
{
  unsigned int v4; // r12d
  __int64 v7; // rcx
  __int64 PageFilePte; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // r9d
  unsigned int FreePageFileSpace; // r14d
  unsigned __int64 v13; // rbx
  _DWORD *v14; // r12
  unsigned __int64 v15; // rbx
  unsigned int *result; // rax
  unsigned int *v17; // rcx
  _OWORD *v18; // r13
  unsigned int v19; // edi
  int v20; // r15d
  ULONG v21; // eax
  ULONG LongestRunClearCapped; // eax
  bool v23; // zf
  unsigned int v24; // ecx
  _DWORD *v25; // rax
  __int64 v26; // [rsp+20h] [rbp-48h] BYREF
  __int64 v27; // [rsp+28h] [rbp-40h]
  _OWORD v28[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-18h]
  unsigned __int64 v30; // [rsp+B0h] [rbp+48h] BYREF
  _DWORD *v31; // [rsp+B8h] [rbp+50h]
  unsigned int *v32; // [rsp+C0h] [rbp+58h]
  ULONG v33; // [rsp+C8h] [rbp+60h] BYREF

  v32 = a3;
  v31 = a2;
  v4 = *a3;
  LODWORD(v27) = 0;
  v29 = 0LL;
  v26 = 0LL;
  v7 = *a2;
  memset(v28, 0, sizeof(v28));
  PageFilePte = MiMakePageFilePte(v7);
  v9 = *(_QWORD *)(a1 + 216);
  v30 = v10 ^ (v10 ^ PageFilePte) & 0xFFFFFFFFFFFF0FFFuLL;
  FreePageFileSpace = MiFindFreePageFileSpace(v9, (__int64 *)&v30, v4, v11 != 0 ? 38 : 32);
  if ( FreePageFileSpace )
  {
    v13 = v30;
    if ( qword_140E2DD00 && (v30 & 0x10) == 0 )
    {
      v13 = v30 & ~qword_140E2DD00;
    }
    v14 = v31;
    v15 = HIDWORD(v13);
  }
  else
  {
    if ( a4 )
    {
      v17 = (unsigned int *)&v26;
      v18 = *(_OWORD **)(a1 + 80);
      v19 = v4;
      v14 = v31;
      v20 = 0;
      LODWORD(v26) = *(_DWORD *)a1;
      v27 = *((_QWORD *)v18 + 2);
      v21 = *v31;
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 96);
      v19 = *(_DWORD *)(a1 + 92);
      if ( v19 < dword_140FC620C && *(_DWORD *)(a1 + 100) != v20 )
      {
        if ( v19 >= (unsigned int)dword_140FC620C >> 3 )
        {
          v24 = v19 + (v19 >> 1);
          v19 = dword_140FC620C;
          if ( v24 < dword_140FC620C )
          {
            v19 = v24;
          }
        }
        else
        {
          v19 *= 2;
        }
        *(_DWORD *)(a1 + 92) = v19;
      }
      v18 = v28;
      if ( v4 < v19 )
      {
        v19 = v4;
      }
      if ( (*(_WORD *)(a1 + 172) & 0x800) != 0 )
      {
        v19 = 1;
      }
      MiRefPageFileSpaceBitmaps(a1, (__int64)v28);
      v21 = *(_DWORD *)(a1 + 88);
      v17 = (unsigned int *)v28 + 2;
      v14 = v31;
    }
    v33 = v21;
    LongestRunClearCapped = RtlFindLongestRunClearCapped(v17, v19, &v33);
    v23 = a4 == 0;
    FreePageFileSpace = LongestRunClearCapped;
    LODWORD(v15) = v33;
    if ( v23 )
    {
      if ( LongestRunClearCapped )
      {
        if ( LongestRunClearCapped < v19 )
        {
          *(_DWORD *)(a1 + 92) = LongestRunClearCapped;
          *(_DWORD *)(a1 + 100) = v20;
        }
        *(_DWORD *)(a1 + 88) = v15 + LongestRunClearCapped;
      }
      v25 = MiDerefPageFileSpaceBitmaps(a1, (_DWORD **)v18, 0);
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
      }
    }
    else
    {
      MiSetPageFileAllocationBits(a1, v33, LongestRunClearCapped);
    }
  }
  result = v32;
  *v14 = v15;
  *result = FreePageFileSpace;
  return result;
}
