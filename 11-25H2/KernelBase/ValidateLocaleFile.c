/*
 * XREFs of ValidateLocaleFile @ 0x180096158
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetWindowsLocaleDataByName @ 0x180096890 (GetWindowsLocaleDataByName.c)
 *     ValidateStringArray @ 0x180096A3C (ValidateStringArray.c)
 *     ValidateString @ 0x180096AE4 (ValidateString.c)
 *     NlsCompareLocaleNames @ 0x180096B30 (NlsCompareLocaleNames.c)
 */

__int64 __fastcall ValidateLocaleFile(unsigned int *a1, __int64 a2, unsigned int *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r8
  char *v7; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // r13d
  char *v15; // rsi
  unsigned int *v16; // rdi
  unsigned int v17; // ebx
  _WORD *WindowsLocaleDataByName; // rcx
  __int64 v19; // rdx
  unsigned int v20; // r14d
  __int64 v21; // rax
  char *v22; // rbp
  __int64 v23; // rdx
  int v24; // r9d
  char *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 v38; // r8
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // r8
  __int64 v44; // r8
  __int64 v45; // r8
  __int64 v46; // r8
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // r8
  __int64 v53; // r8
  __int64 v54; // r8
  __int64 v55; // r8
  __int64 v56; // r8
  __int64 v57; // r8
  int v58; // eax
  __int64 v59; // r8
  __int64 v60; // r8
  __int64 v61; // r8
  __int64 v62; // r8

  if ( (int)a3[1] > 0 )
    return 0LL;
  v5 = *a3;
  if ( (unsigned int)v5 < 0x19C )
    return 0LL;
  v6 = *a1;
  if ( !(_DWORD)v6 )
    return 0LL;
  if ( v6 + 68 > v5 )
    return 0LL;
  if ( (int)v6 + 68 < (unsigned int)v6 )
    return 0LL;
  v7 = (char *)a1 + v6;
  if ( ((unsigned __int8)v7 & 1) != 0 )
    return 0LL;
  v9 = *((unsigned int *)v7 + 7);
  if ( !(_DWORD)v9 )
    return 0LL;
  if ( (v9 & 1) != 0 )
    return 0LL;
  v10 = v9 + *((unsigned __int16 *)v7 + 13);
  if ( v10 > (unsigned int)v5 )
    return 0LL;
  if ( v10 < (unsigned int)v9 )
    return 0LL;
  v11 = *((unsigned int *)v7 + 9);
  if ( (unsigned int)v11 > (unsigned int)v5 || (_DWORD)v11 && ((v11 & 1) != 0 || v11 + 8 > v5) )
    return 0LL;
  v12 = *((unsigned int *)v7 + 10);
  if ( (unsigned int)v12 > (unsigned int)v5 || (_DWORD)v12 && ((v12 & 1) != 0 || v12 + 8 > v5) )
    return 0LL;
  if ( *((_DWORD *)v7 + 13) + (unsigned int)*((unsigned __int16 *)v7 + 25) > (unsigned int)v5 )
    return 0LL;
  if ( (v7[52] & 1) != 0 )
    return 0LL;
  v13 = *((unsigned int *)v7 + 14);
  if ( (unsigned int)v13 > (unsigned int)v5 )
    return 0LL;
  if ( !(_DWORD)v13 )
    return 0LL;
  v14 = *(_DWORD *)v7;
  v15 = (char *)a1 + v13;
  if ( (((_BYTE)a1 + (_BYTE)v13) & 1) != 0 )
    return 0LL;
  v16 = (unsigned int *)((char *)a1 + v9);
  v17 = (unsigned int)(v5 - v13) >> 1;
  if ( !*(unsigned int *)((char *)a1 + v9) )
    return 0LL;
  if ( !*((_WORD *)v16 + 4) )
    return 0LL;
  if ( *((_WORD *)v16 + 4) == 127 )
    return 0LL;
  WindowsLocaleDataByName = (_WORD *)GetWindowsLocaleDataByName(a2, 0LL, 0LL);
  if ( WindowsLocaleDataByName )
  {
    if ( WindowsLocaleDataByName[55] != *((_WORD *)v16 + 55)
      || WindowsLocaleDataByName[56] != *((_WORD *)v16 + 56)
      || WindowsLocaleDataByName[57] != *((_WORD *)v16 + 57)
      || WindowsLocaleDataByName[58] != *((_WORD *)v16 + 58) )
    {
      return 0LL;
    }
  }
  v19 = *v16;
  if ( (int)v19 + 2 > v17 )
    return 0LL;
  if ( (int)v19 + 2 < (unsigned int)v19 )
    return 0LL;
  _mm_lfence();
  v20 = *(unsigned __int16 *)&v15[2 * v19];
  if ( v20 + (_DWORD)v19 + 2 > v17 )
    return 0LL;
  if ( *(_WORD *)&v15[2 * v20 + 2 + 2 * (_DWORD)v19] )
    return 0LL;
  v21 = (unsigned int)(v19 + 1);
  v22 = &v15[2 * v21];
  if ( !v22 )
    return 0LL;
  if ( !*(_WORD *)v22 )
    return 0LL;
  if ( !(_WORD)v20 )
    return 0LL;
  if ( (unsigned int)NlsCompareLocaleNames(&v15[2 * v21], a2, *(unsigned __int16 *)&v15[2 * v19], 1LL) )
    return 0LL;
  v23 = v16[46];
  if ( (int)v23 + 2 > v17 )
    return 0LL;
  if ( (int)v23 + 2 < (unsigned int)v23 )
    return 0LL;
  _mm_lfence();
  v24 = *(unsigned __int16 *)&v15[2 * v23];
  if ( v24 + (int)v23 + 2 > v17 )
    return 0LL;
  if ( *(_WORD *)&v15[2 * (unsigned int)(v24 + v23 + 1)] )
    return 0LL;
  v25 = &v15[2 * (unsigned int)(v23 + 1)];
  if ( !v25 || (_WORD)v24 == (_WORD)v20 && !(unsigned int)NlsCompareLocaleNames(v22, v25, v20, 1LL) )
    return 0LL;
  if ( (unsigned int)ValidateString(v15, v16[9], v17)
    && (unsigned int)ValidateString(v15, v16[10], v26)
    && (unsigned int)ValidateString(v15, v16[11], v27)
    && (unsigned int)ValidateString(v15, v16[12], v28)
    && (unsigned int)ValidateString(v15, v16[13], v29)
    && (unsigned int)ValidateString(v15, v16[14], v30)
    && (unsigned int)ValidateString(v15, v16[15], v31)
    && (unsigned int)ValidateString(v15, v16[16], v32)
    && (unsigned int)ValidateString(v15, v16[17], v33)
    && (unsigned int)ValidateString(v15, v16[18], v34)
    && (unsigned int)ValidateString(v15, v16[19], v35)
    && (unsigned int)ValidateString(v15, v16[20], v36)
    && (unsigned int)ValidateStringArray(v15, v16[21])
    && (unsigned int)ValidateStringArray(v15, v16[22])
    && (unsigned int)ValidateStringArray(v15, v16[23])
    && (unsigned int)ValidateStringArray(v15, v16[24])
    && (unsigned int)ValidateStringArray(v15, v16[25])
    && (unsigned int)ValidateStringArray(v15, v16[26])
    && (unsigned int)ValidateString(v15, v16[31], v37)
    && (unsigned int)ValidateString(v15, v16[32], v38)
    && (unsigned int)ValidateString(v15, v16[33], v39)
    && (unsigned int)ValidateString(v15, v16[34], v40)
    && (unsigned int)ValidateString(v15, v16[35], v41)
    && (unsigned int)ValidateString(v15, v16[36], v42)
    && (unsigned int)ValidateString(v15, v16[37], v43)
    && (unsigned int)ValidateString(v15, v16[39], v44)
    && (unsigned int)ValidateString(v15, v16[40], v45)
    && (unsigned int)ValidateString(v15, v16[41], v46)
    && (unsigned int)ValidateString(v15, v16[42], v47)
    && (unsigned int)ValidateString(v15, v16[43], v48)
    && (unsigned int)ValidateString(v15, v16[44], v49)
    && (unsigned int)ValidateString(v15, v16[45], v50)
    && (unsigned int)ValidateStringArray(v15, v16[47])
    && (unsigned int)ValidateStringArray(v15, v16[48])
    && (unsigned int)ValidateStringArray(v15, v16[49])
    && (unsigned int)ValidateStringArray(v15, v16[50])
    && (unsigned int)ValidateStringArray(v15, v16[51])
    && (unsigned int)ValidateStringArray(v15, v16[52])
    && (unsigned int)ValidateStringArray(v15, v16[53])
    && (unsigned int)ValidateStringArray(v15, v16[54])
    && (unsigned int)ValidateString(v15, v16[59], v51)
    && (unsigned int)ValidateString(v15, v16[60], v52)
    && (unsigned int)ValidateString(v15, v16[61], v53)
    && (unsigned int)ValidateString(v15, v16[62], v54)
    && (unsigned int)ValidateString(v15, v16[63], v55)
    && (unsigned int)ValidateString(v15, v16[64], v56)
    && (v14 < 6 ? (v58 = ValidateString(v15, v16[65], v57)) : (v58 = ValidateStringArray(v15, v16[80])),
        v58
     && (unsigned int)ValidateString(v15, v16[66], v17)
     && (unsigned int)ValidateString(v15, v16[67], v59)
     && (unsigned int)ValidateString(v15, v16[69], v60)
     && (unsigned int)ValidateStringArray(v15, v16[70])
     && (unsigned int)ValidateStringArray(v15, v16[71])
     && (unsigned int)ValidateString(v15, v16[73], v61)
     && (unsigned int)ValidateString(v15, v16[75], v62)) )
  {
    return 1LL;
  }
  else
  {
    return 0LL;
  }
}
