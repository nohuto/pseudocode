/*
 * XREFs of MiCaptureRetpolineRelocationTables
 * Callers:
 *     MiCaptureBootDriverRetpolineInfo
 *     MiParseImageLoadConfig
 * Callees:
 *     memmove
 *     MiAllocatePool
 *     MiFreeImageRetpolineContext
 *     MiIsRetpolineEnabled
 *     RtlImageDirectoryEntryToData
 *     RtlValidateDynamicFixupRelocation
 */

__int64 __fastcall MiCaptureRetpolineRelocationTables(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        _DWORD *a5,
        char a6,
        __int64 a7)
{
  char *v9; // rbx
  PVOID v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // eax
  unsigned int v15; // r12d
  __int64 v16; // rsi
  __int64 v17; // rcx
  char *v18; // r15
  __int64 v19; // r13
  unsigned int v20; // eax
  int v21; // ebx
  __int64 *v23; // rbx
  PVOID Pool; // rax
  __int64 v25; // rax
  char IsRetpolineEnabled; // al
  __int64 v27; // rcx
  unsigned int v28; // [rsp+20h] [rbp-58h] BYREF
  ULONG v29; // [rsp+24h] [rbp-54h] BYREF
  char *v30; // [rsp+28h] [rbp-50h]
  __int64 v31; // [rsp+30h] [rbp-48h]
  char v35; // [rsp+A8h] [rbp+30h]

  v9 = a1;
  v30 = 0LL;
  v28 = 0;
  v35 = 0;
  v10 = RtlImageDirectoryEntryToData(a1, 1u, 0xCu, &v29);
  if ( v10 )
  {
    v14 = (_DWORD)v10 - (_DWORD)v9;
    *(_DWORD *)a7 = v14;
    if ( v14 > a2 )
    {
LABEL_8:
      v21 = -1073741701;
LABEL_9:
      MiFreeImageRetpolineContext((_QWORD *)a7);
      return (unsigned int)v21;
    }
  }
  else
  {
    *(_DWORD *)a7 = 0;
  }
  if ( *a5 != 1 )
  {
    v21 = -1073741637;
    goto LABEL_9;
  }
  v15 = a4 + a5[1] + 8;
  v16 = (unsigned int)(a4 + 8);
  while ( (unsigned int)v16 < v15 )
  {
    v17 = v16 + 12;
    if ( v16 + 12 > (unsigned __int64)v15 )
    {
      goto LABEL_8;
    }
    v18 = &v9[v16];
    v30 = &v9[v16];
    v31 = *(_QWORD *)&v9[v16];
    v19 = *(unsigned int *)&v9[v16 + 8];
    v20 = v16 + 12;
    if ( (int)v16 + 12 < (unsigned int)v16 )
    {
      goto LABEL_8;
    }
    v16 = v20 + (unsigned int)v19;
    if ( (unsigned int)v16 < v20 || (unsigned int)v16 > v15 )
    {
      goto LABEL_8;
    }
    v23 = 0LL;
    if ( v31 == 3 )
    {
      v23 = (__int64 *)(a7 + 8);
    }
    else
    {
      if ( v31 == 4 )
      {
        IsRetpolineEnabled = MiIsRetpolineEnabled(v17, v11, v12, v13);
        v27 = a7 + 16;
      }
      else
      {
        if ( v31 != 5 )
        {
          goto LABEL_19;
        }
        IsRetpolineEnabled = MiIsRetpolineEnabled(v17, v11, v12, v13);
        v27 = a7 + 24;
      }
      v23 = (__int64 *)(v27 & -(__int64)(IsRetpolineEnabled != 0));
    }
LABEL_19:
    if ( v23 )
    {
      v35 = 1;
      if ( *v23 )
      {
        goto LABEL_8;
      }
      Pool = MiAllocatePool(0x100uLL, v19 + 12, 1918003533);
      *v23 = (__int64)Pool;
      if ( !Pool )
      {
        v21 = -1073741670;
        goto LABEL_9;
      }
      memmove(Pool, v18, v19 + 12);
      v25 = *v23;
      *(_QWORD *)v25 = v31;
      *(_DWORD *)(v25 + 8) = v19;
      v21 = RtlValidateDynamicFixupRelocation(*v23, a2, a3, &v28);
      if ( v21 < 0 )
      {
        goto LABEL_9;
      }
      *(_DWORD *)(a7 + 4) += v28;
    }
    v9 = a1;
  }
  if ( !v35 )
  {
    v21 = -1073741637;
    goto LABEL_9;
  }
  return 0;
}
