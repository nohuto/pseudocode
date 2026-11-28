/*
 * XREFs of FsLibRangeTrackBufferExtents @ 0x1402A9070
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401533D0 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     FsLibRangeTrackGetNextEntry @ 0x14012F124 (FsLibRangeTrackGetNextEntry.c)
 */

__int64 __fastcall FsLibRangeTrackBufferExtents(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // rbx
  unsigned int v8; // eax
  __int64 v9; // rsi
  unsigned int *v10; // r10
  __int64 result; // rax
  int v12; // edi
  __int64 v13; // r15
  LONGLONG v14; // r14
  __int64 v15; // r12
  int v16; // r13d
  ULONG v17; // edi
  __int64 v18; // r8
  ULONG v19; // r12d
  LONGLONG v20; // r15
  char v21; // dl
  _QWORD *v22; // rcx
  int v23; // r13d
  __int16 v24; // r14
  __int64 v25; // r9
  __int64 v26; // r8
  char v27; // al
  __int64 v28; // rax
  char v29; // dl
  _QWORD *v30; // rax
  char v31; // [rsp+38h] [rbp-51h]
  char v32; // [rsp+39h] [rbp-50h]
  char v33; // [rsp+3Ah] [rbp-4Fh]
  LONGLONG v34; // [rsp+40h] [rbp-49h] BYREF
  __int16 v35; // [rsp+48h] [rbp-41h]
  __int64 v36; // [rsp+50h] [rbp-39h] BYREF
  _QWORD *v37; // [rsp+58h] [rbp-31h]
  __int64 v38; // [rsp+60h] [rbp-29h]
  int v39; // [rsp+68h] [rbp-21h]
  unsigned int v40; // [rsp+6Ch] [rbp-1Dh]
  __int64 v41; // [rsp+70h] [rbp-19h] BYREF
  _QWORD *v42; // [rsp+78h] [rbp-11h]
  int v46; // [rsp+F0h] [rbp+67h] BYREF

  v46 = a4;
  v7 = a6;
  v36 = 0LL;
  v8 = a3;
  v34 = 0LL;
  v9 = a2;
  LOBYTE(v46) = 0;
  v10 = a1;
  if ( a3 < 0x40 )
  {
    *a7 = 64;
    return 3221225507LL;
  }
  v12 = *(_DWORD *)(a6 + 4);
  if ( v12 )
    goto LABEL_21;
  v13 = 0LL;
  a5 = 1LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  while ( 1 )
  {
    if ( !FsLibRangeTrackGetNextEntry(a1, &a5, v17, &v36, &v34, (bool *)&v46) )
    {
      v17 = 0;
      if ( !FsLibRangeTrackGetNextEntry(a1, &a5, 0xFFFFFFFF, &v36, &v34, (bool *)&v46) )
        break;
    }
    if ( !(_BYTE)v46 )
      goto LABEL_17;
    v15 += v34;
    if ( v14 + v13 == v36 )
    {
      v14 += v34;
      goto LABEL_11;
    }
    if ( v13 || v14 || !v36 )
    {
      v13 = v36;
      ++v16;
      v14 = v34;
LABEL_17:
      ++v17;
    }
    else
    {
      v13 = v36;
      v14 = v34;
LABEL_11:
      ++v17;
    }
  }
  v7 = a6;
  v12 = v16 + 1;
  v10 = a1;
  if ( !v15 )
    v12 = v16;
  *(_QWORD *)(a6 + 8) = 1LL;
  v8 = a3;
  *(_DWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_QWORD *)(v7 + 24) = 0LL;
  v9 = a2;
  *(_QWORD *)(v7 + 32) = v15;
  *(_DWORD *)(v7 + 4) = v12;
LABEL_21:
  if ( !*(_QWORD *)(v7 + 32) )
  {
    *a7 = 0;
    memset((void *)v9, 0, 0x40uLL);
    return 0LL;
  }
  if ( v8 >= 0x50 )
  {
    v18 = *(_QWORD *)(v7 + 16);
    v19 = *(_DWORD *)v7;
    v20 = *(_QWORD *)(v7 + 24);
    v21 = 0;
    v40 = (v8 - 64) & 0xFFFFFFF0;
    v22 = 0LL;
    v23 = 0;
    v41 = *(_QWORD *)(v7 + 8);
    v24 = 0;
    v38 = v18;
    LOBYTE(a5) = 0;
    v37 = 0LL;
    while ( 1 )
    {
      v42 = v22;
      v33 = v21;
      v31 = v21;
      v32 = v21;
      v35 = v24;
      v39 = v23;
      if ( !FsLibRangeTrackGetNextEntry(v10, &v41, v19, &v36, &v34, (bool *)&v46) )
      {
        v19 = 0;
        if ( !FsLibRangeTrackGetNextEntry(a1, &v41, 0xFFFFFFFF, &v36, &v34, (bool *)&v46) )
          break;
      }
      if ( (_BYTE)v46 )
      {
        v22 = (_QWORD *)(v9 + 64);
        v25 = v38;
        v26 = v36;
        v27 = a5;
        if ( !(_BYTE)a5 )
          v27 = 1;
        v21 = v27;
        LOBYTE(a5) = v27;
        if ( v33 )
          v22 = v42;
        v37 = v22;
        v24 = v31 != 0 ? v35 : 0;
        v23 = v32 != 0 ? v39 : 0;
        if ( v20 + v38 == v36 )
        {
          v20 += v34;
        }
        else if ( v38 || v20 || !v36 )
        {
          v22[1] = v20;
          v23 += 16;
          v20 = v34;
          ++v24;
          *v22 = v25;
          --v12;
          v22 += 2;
          v38 = v26;
          v37 = v22;
          if ( v23 == v40 )
          {
            *a7 = v23 + 64;
            v28 = v41;
            *(_WORD *)(v9 + 60) = v24;
            *(_DWORD *)(v9 + 56) = v12;
            *(_QWORD *)(v7 + 8) = v28;
            *(_DWORD *)v7 = v19 + 1;
            result = 261LL;
            *(_DWORD *)(v7 + 4) = v12;
            *(_QWORD *)(v7 + 16) = v26;
            *(_QWORD *)(v7 + 24) = v20;
            return result;
          }
        }
        else
        {
          v20 = v34;
          v38 = v36;
          v37 = v22;
        }
      }
      else
      {
        v22 = v37;
        v21 = a5;
      }
      ++v19;
      v10 = a1;
    }
    v29 = a5;
    v30 = (_QWORD *)(v9 + 64);
    if ( (_BYTE)a5 )
      v30 = v37;
    *v30 = v38;
    v30[1] = v20;
    *a7 = v29 != 0 ? v23 + 80 : 80;
    *(_WORD *)(v9 + 60) = v29 != 0 ? v24 + 1 : 1;
    *(_DWORD *)(v9 + 56) = 0;
    return 0LL;
  }
  else
  {
    *a7 = 16 * (v12 + 4);
    *(_WORD *)(v9 + 60) = 0;
    *(_DWORD *)(v9 + 56) = *(_DWORD *)(v7 + 4);
    return 3221225507LL;
  }
}
