/*
 * XREFs of KiUpdateHgsScores
 * Callers:
 *     KeConfigureHeteroProcessors
 * Callees:
 *     KiComputeHgsScore
 */

__int64 KiUpdateHgsScores()
{
  __int64 v0; // rbp
  unsigned __int16 v1; // r12
  char v2; // r15
  unsigned int i; // r8d
  unsigned __int8 v4; // di
  unsigned __int8 v5; // r14
  unsigned __int8 v6; // r10
  unsigned __int8 v7; // si
  unsigned int v8; // ebx
  __int64 v9; // r11
  unsigned __int8 v10; // r9
  unsigned __int8 v11; // al
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // dl
  unsigned __int8 v16; // cl
  unsigned __int16 v17; // ax
  char v18; // r9
  unsigned __int8 v19; // r10
  __int64 v20; // r11
  __int16 v21; // ax
  int v22; // r8d
  __int64 v23; // r11
  unsigned int v24; // r10d
  __int64 result; // rax
  unsigned int v26; // r9d
  __int64 j; // rbx
  __int64 v28; // rcx
  unsigned __int8 v29; // si
  unsigned __int8 v30; // di
  __int16 v31; // ax
  __int64 v32; // r11
  unsigned __int8 v33; // r8
  __int16 v34; // ax
  int v35; // r9d
  __int64 v36; // r11
  __int64 v37; // [rsp+50h] [rbp+8h]

  v0 = KiHeteroConfig;
  v37 = KiHeteroConfig;
  v1 = 0;
  v2 = 0;
  for ( i = 0; i < *(_DWORD *)(v0 + 24); word_140FC643C[v23] = v21 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      do
      {
        v9 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v8) + 35408LL);
        if ( v9 )
        {
          v10 = i;
          v11 = *(_BYTE *)(v9 + 4LL * (unsigned __int8)i + 6);
          v12 = v11;
          if ( v11 && (!v4 || v4 > v11) )
          {
            v4 = *(_BYTE *)(v9 + 4LL * (unsigned __int8)i + 6);
            v12 = v4;
          }
        }
        else
        {
          v12 = 0;
          v10 = i;
        }
        v13 = v5;
        if ( v12 > v5 )
        {
          v13 = v12;
        }
        v5 = v13;
        if ( v9 )
        {
          v14 = *(_BYTE *)(v9 + 4LL * v10 + 7);
          v15 = v14;
          if ( v14 && (!v6 || v6 > v14) )
          {
            v6 = *(_BYTE *)(v9 + 4LL * v10 + 7);
            v15 = v6;
          }
        }
        else
        {
          v15 = 0;
        }
        v16 = v7;
        if ( v15 > v7 )
        {
          v16 = v15;
        }
        ++v8;
        v7 = v16;
      }
      while ( v8 < (unsigned int)KeNumberProcessors_0 );
      v0 = v37;
    }
    byte_140FC641C[i] = v4;
    byte_140FC641C[i + 8] = v6;
    v17 = KiComputeHgsScore(v5, v4);
    word_140FC642C[v20] = v17;
    if ( v17 > v1 )
    {
      v1 = v17;
      v2 = v18;
    }
    v21 = KiComputeHgsScore(v7, v19);
    i = v22 + 1;
  }
  byte_140FC644C = v2;
  v24 = 0;
  for ( result = (unsigned int)KeNumberProcessors_0; v24 < (unsigned int)KeNumberProcessors_0; ++v24 )
  {
    v26 = 0;
    for ( j = *((_QWORD *)&KiProcessorBlock + v24); v26 < *(_DWORD *)(v0 + 24); *(_WORD *)(j + 2 * v36 + 34508) = v34 )
    {
      v28 = *(_QWORD *)(j + 35408);
      if ( v28 )
      {
        v29 = *(_BYTE *)(v28 + 4LL * (unsigned __int8)v26 + 6);
      }
      else
      {
        v29 = 0;
      }
      if ( v28 )
      {
        v30 = *(_BYTE *)(v28 + 4LL * (unsigned __int8)v26 + 7);
      }
      else
      {
        v30 = 0;
      }
      v31 = KiComputeHgsScore(v29, byte_140FC641C[v26]);
      *(_WORD *)(j + 2 * v32 + 34492) = v31;
      v34 = KiComputeHgsScore(v30, v33);
      v26 = v35 + 1;
    }
    result = (unsigned int)KeNumberProcessors_0;
  }
  return result;
}
