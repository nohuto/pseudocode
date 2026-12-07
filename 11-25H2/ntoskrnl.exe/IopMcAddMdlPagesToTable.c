/*
 * XREFs of IopMcAddMdlPagesToTable
 * Callers:
 *     IopMcCreateBufferEntryMdl
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     IopMcShouldYield
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     RtlAvlInsertNodeEx
 */

void __fastcall IopMcAddMdlPagesToTable(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  unsigned __int64 v3; // rdi
  ULONG_PTR v4; // rax
  unsigned int v5; // eax
  _DWORD *v6; // rcx
  unsigned int v7; // esi
  KIRQL v8; // bp
  ULONG_PTR v9; // rbx
  unsigned __int64 v10; // r10
  bool v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r11
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  int v19; // [rsp+48h] [rbp+10h] BYREF

  v3 = ((*(_DWORD *)(a2 + 44) & 0xFFF) + (unsigned __int64)*(unsigned int *)(a2 + 40) + 4095) >> 12;
  if ( FeaturePfnArrayDebug )
  {
    v4 = *(_QWORD *)(BugCheckParameter2 + 88);
    if ( v4 )
    {
      KeBugCheckEx(0x1F4u, 7uLL, BugCheckParameter2, 0LL, v4);
    }
  }
  *(_QWORD *)(BugCheckParameter2 + 88) = a2 + 48;
  v5 = 0;
  if ( (_DWORD)v3 )
  {
    v6 = (_DWORD *)(BugCheckParameter2 + 120);
    do
    {
      *v6 = v5++;
      v6 += 8;
    }
    while ( v5 < (unsigned int)v3 );
  }
  v19 = 0;
  v7 = 0;
  v8 = ExAcquireSpinLockExclusive(&dword_140F8D3E4);
  if ( !(_DWORD)v3 )
  {
    goto LABEL_24;
  }
  v9 = BugCheckParameter2 + 96;
  do
  {
    if ( IopMcShouldYield(v7, v8) )
    {
      ExReleaseSpinLockExclusive(&dword_140F8D3E4, v8);
      KeYieldProcessorEx(&v19);
      v8 = ExAcquireSpinLockExclusive(&dword_140F8D3E4);
    }
    v10 = qword_140F8D3E8;
    v11 = 0;
    if ( !qword_140F8D3E8 )
    {
      goto LABEL_22;
    }
    v12 = *(unsigned int *)(v9 + 24);
    v13 = v9 - (unsigned int)(32 * (v12 + 3));
    v14 = *(_QWORD *)(*(_QWORD *)(v13 + 88) + 8 * v12);
    while ( 1 )
    {
      v15 = *(unsigned int *)(v10 + 24);
      v16 = v10 - (unsigned int)(32 * (v15 + 3));
      v17 = *(_QWORD *)(v16 + 88);
      if ( v14 < *(_QWORD *)(v17 + 8 * v15) )
      {
        break;
      }
      if ( v14 <= *(_QWORD *)(v17 + 8 * v15) )
      {
        if ( v13 < v16 )
        {
          break;
        }
        if ( v13 <= v16 )
        {
          goto LABEL_23;
        }
      }
      v18 = *(_QWORD *)(v10 + 8);
      if ( !v18 )
      {
        v11 = 1;
        goto LABEL_22;
      }
LABEL_20:
      v10 = v18;
    }
    v18 = *(_QWORD *)v10;
    if ( *(_QWORD *)v10 )
    {
      goto LABEL_20;
    }
    v11 = 0;
LABEL_22:
    RtlAvlInsertNodeEx((unsigned __int64 *)&qword_140F8D3E8, v10, v11, (_QWORD *)v9);
LABEL_23:
    ++v7;
    v9 += 32LL;
  }
  while ( v7 < (unsigned int)v3 );
LABEL_24:
  ExReleaseSpinLockExclusive(&dword_140F8D3E4, v8);
}
