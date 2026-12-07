/*
 * XREFs of CmpQueryKeyDataFromKeyNodeStack
 * Callers:
 *     CmpEnumerateLayeredKey
 *     CmQueryLayeredKey
 * Callees:
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpGetValueCountForKeyNodeStack
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpPopulateKeyBasicInformation
 *     CmpPopulateKeyCachedInformation
 *     CmpPopulateKeyFullInformation
 *     CmpPopulateKeyNodeInformation
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpQueryKeyDataFromKeyNodeStack(__int16 *a1, int a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  ULONG_PTR v6; // r14
  unsigned int v7; // r12d
  __int64 v8; // r15
  __int16 i; // r9
  ULONG_PTR *EntryAtLayerHeight; // rax
  ULONG_PTR v11; // rdx
  __int64 v12; // rbx
  unsigned int v13; // r13d
  char v14; // r8
  ULONG_PTR v15; // rdx
  __int16 v16; // r9
  int SubKeyCountForKeyNodeStack; // esi
  unsigned int v18; // r9d
  unsigned int v19; // ecx
  unsigned int v20; // edx
  unsigned __int16 v21; // cx
  unsigned int v23; // r15d
  __int64 *v24; // rax
  __int16 v25; // r9
  unsigned int v26; // r10d
  unsigned int v27; // r11d
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned __int64 CellFlat; // rax
  char v34; // [rsp+40h] [rbp-A8h]
  unsigned int v35; // [rsp+48h] [rbp-A0h]
  unsigned int v36; // [rsp+50h] [rbp-98h]
  const void *v37; // [rsp+50h] [rbp-98h]
  unsigned int v38; // [rsp+58h] [rbp-90h]
  unsigned int v39; // [rsp+5Ch] [rbp-8Ch]
  unsigned int v40; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v41; // [rsp+6Ch] [rbp-7Ch] BYREF
  __int64 v42; // [rsp+70h] [rbp-78h] BYREF
  __int128 v43; // [rsp+78h] [rbp-70h] BYREF
  __int128 v44; // [rsp+88h] [rbp-60h]
  __int128 v45; // [rsp+98h] [rbp-50h]
  __int64 v46; // [rsp+A8h] [rbp-40h]

  v42 = 0LL;
  v40 = 0;
  v41 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v34 = 0;
  v6 = 0LL;
  v36 = -1;
  HvpGetCellContextInitialize((__int64)&v42);
  v7 = 0;
  v8 = 0LL;
  v46 = 0LL;
  for ( i = *a1; i >= 0; --i )
  {
    EntryAtLayerHeight = (ULONG_PTR *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, i);
    if ( EntryAtLayerHeight[2] )
    {
      v11 = *EntryAtLayerHeight;
      v8 = EntryAtLayerHeight[2];
      v46 = v8;
      goto LABEL_5;
    }
  }
  v11 = 0LL;
LABEL_5:
  v12 = *(_QWORD *)(v8 + 4);
  v13 = (unsigned __int16)*(_DWORD *)(v8 + 52);
  v35 = *(_DWORD *)(v8 + 56);
  v38 = *(_DWORD *)(v8 + 60);
  v39 = *(_DWORD *)(v8 + 64);
  if ( *(char *)(v8 + 13) < 0 )
  {
    v15 = 0xFFFFFFFFLL;
    v14 = 0;
  }
  else
  {
    v14 = 1;
    v34 = 1;
    v6 = v11;
    v15 = *(unsigned int *)(v8 + 48);
    v36 = *(_DWORD *)(v8 + 48);
    v7 = *(unsigned __int16 *)(v8 + 74);
  }
  v16 = i - 1;
  if ( v16 >= 0 )
  {
    v23 = *(_DWORD *)(v8 + 56);
    do
    {
      v24 = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v16);
      v28 = v24[2];
      if ( v28 )
      {
        if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*v24, v28) == 1 )
        {
          break;
        }
        if ( v12 < *(_QWORD *)(v29 + 4) )
        {
          v12 = *(_QWORD *)(v29 + 4);
        }
        v31 = (unsigned __int16)*(_DWORD *)(v29 + 52);
        if ( v13 >= v31 )
        {
          v31 = v13;
        }
        v13 = v31;
        v32 = *(_DWORD *)(v29 + 56);
        if ( v23 >= v32 )
        {
          v32 = v23;
        }
        v23 = v32;
        if ( !v34 && *(char *)(v29 + 13) >= 0 )
        {
          v34 = 1;
          v6 = v30;
          v36 = *(_DWORD *)(v29 + 48);
          v7 = *(unsigned __int16 *)(v29 + 74);
        }
        if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(v30, v29) )
        {
          break;
        }
      }
      v16 = v25 - 1;
    }
    while ( v16 >= 0 );
    v35 = v23;
    v39 = v27;
    v38 = v26;
    v8 = v46;
    v15 = v36;
    v14 = v34;
  }
  if ( v14 && v7 )
  {
    if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v6, v15, &v42);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v6, v15, (__int64)&v42);
    }
    v37 = (const void *)CellFlat;
  }
  else
  {
    v37 = 0LL;
    v7 = 0;
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      *(_QWORD *)&v43 = v12;
      SubKeyCountForKeyNodeStack = CmpPopulateKeyNodeInformation((__int64)&v43, v8, v37, v7, a3, a4, a5);
    }
    else
    {
      SubKeyCountForKeyNodeStack = CmpGetSubKeyCountForKeyNodeStack((__int64)a1, (int *)&v40);
      if ( SubKeyCountForKeyNodeStack >= 0 )
      {
        SubKeyCountForKeyNodeStack = CmpGetValueCountForKeyNodeStack(a1, &v41);
        if ( SubKeyCountForKeyNodeStack >= 0 )
        {
          if ( v40 )
          {
            v18 = v35;
          }
          else
          {
            v13 = 0;
            v18 = 0;
          }
          if ( v41 )
          {
            v19 = v38;
            v20 = v39;
          }
          else
          {
            v19 = 0;
            v20 = 0;
          }
          if ( a2 == 4 )
          {
            *(_QWORD *)&v43 = v12;
            HIDWORD(v43) = v40;
            *(_QWORD *)&v44 = __PAIR64__(v41, v13);
            *((_QWORD *)&v44 + 1) = __PAIR64__(v20, v19);
            v21 = 2 * *(_WORD *)(v8 + 72);
            if ( (*(_BYTE *)(v8 + 2) & 0x20) == 0 )
            {
              v21 = *(_WORD *)(v8 + 72);
            }
            LODWORD(v45) = v21;
            SubKeyCountForKeyNodeStack = CmpPopulateKeyCachedInformation((__int64)&v43, a3, a4, a5);
          }
          else if ( a2 == 2 )
          {
            *(_QWORD *)&v43 = v12;
            *(_QWORD *)((char *)&v44 + 4) = __PAIR64__(v13, v40);
            HIDWORD(v44) = v18;
            *(_QWORD *)&v45 = __PAIR64__(v19, v41);
            DWORD2(v45) = v20;
            SubKeyCountForKeyNodeStack = CmpPopulateKeyFullInformation((__int64)&v43, v37, v7, a3, a4, a5);
          }
          else
          {
            SubKeyCountForKeyNodeStack = -1073741811;
          }
        }
      }
    }
  }
  else
  {
    *(_QWORD *)&v43 = v12;
    SubKeyCountForKeyNodeStack = CmpPopulateKeyBasicInformation((__int64)&v43, v8, a3, a4, a5);
  }
  if ( v37 )
  {
    if ( (*(_BYTE *)(v6 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v6, (__int64)&v42);
    }
    else
    {
      HvpReleaseCellPaged(v6, (unsigned int *)&v42);
    }
  }
  return (unsigned int)SubKeyCountForKeyNodeStack;
}
