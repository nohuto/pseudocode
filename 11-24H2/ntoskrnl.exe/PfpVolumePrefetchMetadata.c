/*
 * XREFs of PfpVolumePrefetchMetadata
 * Callers:
 *     PfpPrefetchRequestPerform
 * Callees:
 *     IopXxxControlFile
 *     KeBugCheckEx
 *     MmQueryMemoryListInformation
 *     PfpAvailablePagesForPrefetch
 *     PfpCheckPrefetchAbort
 *     PfpPrefetchDirectoryStream
 *     PfpUpdateRepurposedByPrefetch
 */

__int64 __fastcall PfpVolumePrefetchMetadata(__int64 *a1, unsigned int a2)
{
  __int64 v3; // r13
  __int64 v4; // r12
  __int64 v5; // rsi
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // r10
  __int64 v9; // r9
  int v10; // ecx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r14
  unsigned int v16; // r12d
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  unsigned int v19; // ebx
  __int64 v20; // rax
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r11
  __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned int v26; // r11d
  int v27; // r11d
  int v28; // eax
  int v29; // ebx
  int v30; // r11d
  __int64 result; // rax
  __int64 i; // rsi
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  int v39; // eax
  __int64 v40; // [rsp+60h] [rbp-49h]
  __int128 v41; // [rsp+70h] [rbp-39h] BYREF
  ULONG_PTR v42[2]; // [rsp+80h] [rbp-29h] BYREF
  __int128 v43; // [rsp+90h] [rbp-19h]
  __int128 v44; // [rsp+A0h] [rbp-9h]
  __int128 v45; // [rsp+B0h] [rbp+7h]
  int v46; // [rsp+110h] [rbp+67h]
  __int64 v48; // [rsp+120h] [rbp+77h] BYREF
  __int64 v49; // [rsp+128h] [rbp+7Fh]

  LODWORD(v48) = 0;
  *(_QWORD *)&v45 = 0LL;
  DWORD2(v45) = 0;
  *(_OWORD *)v42 = 0LL;
  v3 = 0LL;
  v41 = 0LL;
  v4 = a2;
  v43 = 0LL;
  v5 = a1[3];
  v6 = *a1;
  v44 = 0LL;
  v7 = *(unsigned __int16 *)(v6 + 30);
  v8 = *(_QWORD *)(v6 + 32);
  *(_DWORD *)v5 = 3;
  v46 = v7;
  v9 = 5LL * a2;
  v10 = *(_DWORD *)(*a1 + 28);
  v49 = v9;
  v40 = v8;
  *(_QWORD *)(v5 + 8) = (8 * (v7 & 7u)) | (unsigned __int64)(v10 & 7);
  if ( (*(_DWORD *)(*a1 + 80) & 4) != 0 )
  {
    MmQueryMemoryListInformation((ULONG **)0xFFFFFFFFFFFFFFFFLL, (_OWORD *)a1 + 3, 0xB0u, v9, &v48);
    v9 = v49;
    v8 = v40;
  }
  v11 = 0LL;
  while ( (unsigned int)v11 < *(_DWORD *)(v8 + 8 * v9 + 12) >> 1 )
  {
    *(_DWORD *)(v5 + 4) = 0;
    while ( (unsigned int)v11 < *(_DWORD *)(v8 + 8 * v9 + 12) >> 1 )
    {
      v12 = 3 * v11;
      v11 = (unsigned int)(v11 + 1);
      v13 = *(_QWORD *)(v8 + 8 * v9 + 16) + 16 * v12;
      v14 = *(_QWORD *)(v13 + 8);
      if ( (*(_BYTE *)v13 & 0x10) != 0 )
      {
        v3 = v13;
      }
      if ( v14 )
      {
        *(_QWORD *)(v5 + 8LL * (unsigned int)(*(_DWORD *)(v5 + 4))++ + 16) = v14;
        if ( *(_DWORD *)(v5 + 4) >= *((_DWORD *)a1 + 8) )
        {
          break;
        }
      }
    }
    if ( !*(_DWORD *)(v5 + 4) )
    {
      break;
    }
    if ( (unsigned int)PfpCheckPrefetchAbort(a1)
      || (*(_DWORD *)(*a1 + 80) & 4) != 0 && (LOBYTE(v39) = PfpAvailablePagesForPrefetch(a1 + 6, v7), !v39) )
    {
LABEL_34:
      v29 = -1073741248;
      goto LABEL_35;
    }
    v29 = IopXxxControlFile(
            *(struct _DEVICE_OBJECT **)((v4 << 6) + a1[2]),
            0LL,
            0LL,
            0LL,
            (unsigned int *)v42,
            0x90120u,
            (char *)v5,
            8 * v30 + 16,
            0LL,
            0,
            0,
            0);
    if ( (*(_DWORD *)(*a1 + 80) & 4) != 0 )
    {
      PfpUpdateRepurposedByPrefetch((_OWORD *)a1 + 3, *(unsigned int *)(v5 + 4));
    }
    if ( v29 < 0 )
    {
      goto LABEL_35;
    }
    if ( v29 == 259 )
    {
      KeBugCheckEx(0x191u, 0x1714uLL, 0LL, 0LL, 0LL);
    }
    v9 = v49;
    v8 = v40;
    v7 = v46;
  }
  if ( v3 )
  {
    v15 = 0LL;
    ++*(_DWORD *)(*a1 + 88);
    v16 = 0;
    while ( v16 < *(_DWORD *)(v3 + 16) )
    {
      *(_DWORD *)(v5 + 4) = 0;
      if ( v16 >= *(_DWORD *)(v3 + 16) )
      {
        break;
      }
      v17 = *((_DWORD *)a1 + 8);
      v18 = 0;
      v19 = 0;
      do
      {
        v20 = *(_QWORD *)(v3 + 24);
        v21 = v15;
        v22 = *(_QWORD *)(v20 + 16LL * v16);
        v23 = v22 + *(unsigned int *)(v20 + 16LL * v16 + 8);
        v24 = v18;
        v18 = v19;
        if ( v22 >= v15 )
        {
          v15 = v22;
        }
        while ( v15 < v23 )
        {
          v25 = v15;
          v15 += 4096LL;
          *(_QWORD *)(v5 + 8 * v24 + 16) = v25 >> 10;
          v18 = *(_DWORD *)(v5 + 4) + 1;
          *(_DWORD *)(v5 + 4) = v18;
          v17 = *((_DWORD *)a1 + 8);
          v24 = v18;
          if ( v18 >= v17 )
          {
            v26 = v18;
            goto LABEL_24;
          }
        }
        v19 = v18;
        v26 = v18;
        v15 = v21;
        if ( v18 >= v17 )
        {
          break;
        }
        ++v16;
      }
      while ( v16 < *(_DWORD *)(v3 + 16) );
LABEL_24:
      if ( !v26 )
      {
        break;
      }
      if ( (unsigned int)PfpCheckPrefetchAbort(a1) )
      {
        goto LABEL_34;
      }
      if ( (*(_DWORD *)(*a1 + 80) & 4) != 0 )
      {
        LOBYTE(v28) = PfpAvailablePagesForPrefetch(a1 + 6, v46);
        if ( !v28 )
        {
          goto LABEL_34;
        }
      }
      v29 = IopXxxControlFile(
              *(struct _DEVICE_OBJECT **)(((unsigned __int64)a2 << 6) + a1[2]),
              0LL,
              0LL,
              0LL,
              (unsigned int *)v42,
              0x90120u,
              (char *)v5,
              8 * v27 + 16,
              0LL,
              0,
              0,
              0);
      if ( (*(_DWORD *)(*a1 + 80) & 4) != 0 )
      {
        PfpUpdateRepurposedByPrefetch((_OWORD *)a1 + 3, *(unsigned int *)(v5 + 4));
      }
      if ( v29 < 0 )
      {
        goto LABEL_35;
      }
      if ( v29 == 259 )
      {
        KeBugCheckEx(0x191u, 0x1779uLL, 0LL, 0LL, 0LL);
      }
    }
    v9 = v49;
    v8 = v40;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v8 + 8 * v9 + 12) >> 1; i = (unsigned int)(i + 1) )
  {
    v33 = *(_QWORD *)(v8 + 8 * v9 + 16) + 48 * i;
    if ( (*(_DWORD *)v33 & 2) != 0 )
    {
      v34 = *(_QWORD *)(v33 + 32);
      if ( !v34 || (*(_DWORD *)v33 & 4) != 0 )
      {
        v35 = a1[2];
        *((_QWORD *)&v41 + 1) = v33 + 8;
        LODWORD(v41) = 524296;
        v36 = (unsigned __int64)a2 << 6;
        v37 = *(_QWORD *)(v35 + v36);
      }
      else
      {
        *((_QWORD *)&v41 + 1) = v34 + 2;
        WORD1(v41) = 2 * *(_WORD *)(v33 + 40);
        v35 = a1[2];
        LOWORD(v41) = WORD1(v41) - 2;
        v36 = (unsigned __int64)a2 << 6;
        v37 = *(_QWORD *)(v35 + v36 + 32);
      }
      *((_QWORD *)&v43 + 1) = v37;
      *(_QWORD *)&v44 = &v41;
      LODWORD(v43) = 48;
      DWORD2(v44) = 576;
      v45 = 0LL;
      v38 = PfpPrefetchDirectoryStream(a1, v36 + v35, v33);
      v29 = v38;
      if ( v38 >= 0 )
      {
        ++*(_DWORD *)(*a1 + 88);
      }
      else if ( v38 == -1073741248 )
      {
        goto LABEL_35;
      }
      v8 = v40;
      v9 = v49;
    }
  }
  v29 = 0;
LABEL_35:
  result = (unsigned int)v29;
  *(_DWORD *)(*a1 + 108) = *(_DWORD *)(*a1 + 108);
  return result;
}
