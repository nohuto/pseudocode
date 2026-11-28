/*
 * XREFs of ValidateLocaleFile @ 0x18008DD98
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     ValidateString @ 0x18008E4AC (ValidateString.c)
 *     ValidateStringArray @ 0x18008E4EC (ValidateStringArray.c)
 *     NlsCompareLocaleNames @ 0x18008E590 (NlsCompareLocaleNames.c)
 *     GetWindowsLocaleDataByName @ 0x18008E670 (GetWindowsLocaleDataByName.c)
 */

__int64 __fastcall ValidateLocaleFile(unsigned int *a1, __int64 a2, unsigned int *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  char *v7; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbp
  char *v14; // r14
  __int64 v15; // rsi
  __int16 v16; // ax
  _WORD *WindowsLocaleDataByName; // rcx
  __int64 v18; // rdx
  unsigned int v19; // ebx
  unsigned int v20; // r15d
  __int64 v21; // rax
  char *v22; // rbp
  __int64 v23; // rdx
  int v24; // r9d
  char *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rcx
  __int64 v87; // r8
  int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // r8
  unsigned int v96; // [rsp+80h] [rbp+18h]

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
  v14 = (char *)a1 + v13;
  if ( (((_BYTE)a1 + (_BYTE)v13) & 1) != 0 )
    return 0LL;
  v15 = *((unsigned int *)v7 + 7);
  if ( !*(unsigned int *)((char *)a1 + v9) )
    return 0LL;
  v16 = *(_WORD *)((char *)a1 + v9 + 8);
  if ( !v16 )
    return 0LL;
  if ( v16 == 127 )
    return 0LL;
  v96 = *(_DWORD *)v7;
  WindowsLocaleDataByName = (_WORD *)GetWindowsLocaleDataByName(a2, 0LL, 0LL);
  if ( WindowsLocaleDataByName )
  {
    if ( WindowsLocaleDataByName[55] != *(_WORD *)((char *)a1 + v15 + 110)
      || WindowsLocaleDataByName[56] != *(_WORD *)((char *)a1 + v15 + 112)
      || WindowsLocaleDataByName[57] != *(_WORD *)((char *)a1 + v15 + 114)
      || WindowsLocaleDataByName[58] != *(_WORD *)((char *)a1 + v15 + 116) )
    {
      return 0LL;
    }
  }
  v18 = *(unsigned int *)((char *)a1 + v15);
  v19 = (unsigned int)(v5 - v13) >> 1;
  if ( (int)v18 + 2 > v19 )
    return 0LL;
  if ( (int)v18 + 2 < (unsigned int)v18 )
    return 0LL;
  _mm_lfence();
  v20 = *(unsigned __int16 *)&v14[2 * v18];
  if ( v20 + (unsigned int)v18 + 2 > v19 )
    return 0LL;
  if ( *(_WORD *)&v14[2 * v20 + 2 + 2 * (unsigned int)v18] )
    return 0LL;
  v21 = (unsigned int)(v18 + 1);
  v22 = &v14[2 * v21];
  if ( !v22 )
    return 0LL;
  if ( !*(_WORD *)v22 )
    return 0LL;
  if ( !(_WORD)v20 )
    return 0LL;
  if ( (unsigned int)NlsCompareLocaleNames(&v14[2 * v21], a2, *(unsigned __int16 *)&v14[2 * v18]) )
    return 0LL;
  v23 = *(unsigned int *)((char *)a1 + v15 + 184);
  if ( (int)v23 + 2 > v19 )
    return 0LL;
  if ( (int)v23 + 2 < (unsigned int)v23 )
    return 0LL;
  _mm_lfence();
  v24 = *(unsigned __int16 *)&v14[2 * v23];
  if ( v24 + (int)v23 + 2 > v19 )
    return 0LL;
  if ( *(_WORD *)&v14[2 * (unsigned int)(v24 + v23 + 1)] )
    return 0LL;
  v25 = &v14[2 * (unsigned int)(v23 + 1)];
  if ( !v25 || (_WORD)v24 == (_WORD)v20 && !(unsigned int)NlsCompareLocaleNames(v22, v25, v20) )
    return 0LL;
  if ( (unsigned int)ValidateString(v14, *(unsigned int *)((char *)a1 + v15 + 36), v19)
    && (unsigned int)ValidateString(v26, *(unsigned int *)((char *)a1 + v15 + 40), v27)
    && (unsigned int)ValidateString(v28, *(unsigned int *)((char *)a1 + v15 + 44), v29)
    && (unsigned int)ValidateString(v30, *(unsigned int *)((char *)a1 + v15 + 48), v31)
    && (unsigned int)ValidateString(v32, *(unsigned int *)((char *)a1 + v15 + 52), v33)
    && (unsigned int)ValidateString(v34, *(unsigned int *)((char *)a1 + v15 + 56), v35)
    && (unsigned int)ValidateString(v36, *(unsigned int *)((char *)a1 + v15 + 60), v37)
    && (unsigned int)ValidateString(v38, *(unsigned int *)((char *)a1 + v15 + 64), v39)
    && (unsigned int)ValidateString(v40, *(unsigned int *)((char *)a1 + v15 + 68), v41)
    && (unsigned int)ValidateString(v42, *(unsigned int *)((char *)a1 + v15 + 72), v43)
    && (unsigned int)ValidateString(v44, *(unsigned int *)((char *)a1 + v15 + 76), v45)
    && (unsigned int)ValidateString(v46, *(unsigned int *)((char *)a1 + v15 + 80), v47)
    && (unsigned int)ValidateStringArray(v48, *(unsigned int *)((char *)a1 + v15 + 84))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 88))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 92))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 96))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 100))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 104))
    && (unsigned int)ValidateString(v14, *(unsigned int *)((char *)a1 + v15 + 124), v19)
    && (unsigned int)ValidateString(v49, *(unsigned int *)((char *)a1 + v15 + 128), v50)
    && (unsigned int)ValidateString(v51, *(unsigned int *)((char *)a1 + v15 + 132), v52)
    && (unsigned int)ValidateString(v53, *(unsigned int *)((char *)a1 + v15 + 136), v54)
    && (unsigned int)ValidateString(v55, *(unsigned int *)((char *)a1 + v15 + 140), v56)
    && (unsigned int)ValidateString(v57, *(unsigned int *)((char *)a1 + v15 + 144), v58)
    && (unsigned int)ValidateString(v59, *(unsigned int *)((char *)a1 + v15 + 148), v60)
    && (unsigned int)ValidateString(v61, *(unsigned int *)((char *)a1 + v15 + 156), v62)
    && (unsigned int)ValidateString(v63, *(unsigned int *)((char *)a1 + v15 + 160), v64)
    && (unsigned int)ValidateString(v65, *(unsigned int *)((char *)a1 + v15 + 164), v66)
    && (unsigned int)ValidateString(v67, *(unsigned int *)((char *)a1 + v15 + 168), v68)
    && (unsigned int)ValidateString(v69, *(unsigned int *)((char *)a1 + v15 + 172), v70)
    && (unsigned int)ValidateString(v71, *(unsigned int *)((char *)a1 + v15 + 176), v72)
    && (unsigned int)ValidateString(v73, *(unsigned int *)((char *)a1 + v15 + 180), v74)
    && (unsigned int)ValidateStringArray(v75, *(unsigned int *)((char *)a1 + v15 + 188))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 192))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 196))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 200))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 204))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 208))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 212))
    && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 216))
    && (unsigned int)ValidateString(v14, *(unsigned int *)((char *)a1 + v15 + 236), v19)
    && (unsigned int)ValidateString(v76, *(unsigned int *)((char *)a1 + v15 + 240), v77)
    && (unsigned int)ValidateString(v78, *(unsigned int *)((char *)a1 + v15 + 244), v79)
    && (unsigned int)ValidateString(v80, *(unsigned int *)((char *)a1 + v15 + 248), v81)
    && (unsigned int)ValidateString(v82, *(unsigned int *)((char *)a1 + v15 + 252), v83)
    && (unsigned int)ValidateString(v84, *(unsigned int *)((char *)a1 + v15 + 256), v85)
    && (v96 < 6
      ? (v88 = ValidateString(v86, *(unsigned int *)((char *)a1 + v15 + 260), v87))
      : (v88 = ValidateStringArray(v86, *(unsigned int *)((char *)a1 + v15 + 320))),
        v88
     && (unsigned int)ValidateString(v14, *(unsigned int *)((char *)a1 + v15 + 264), v19)
     && (unsigned int)ValidateString(v89, *(unsigned int *)((char *)a1 + v15 + 268), v90)
     && (unsigned int)ValidateString(v91, *(unsigned int *)((char *)a1 + v15 + 276), v92)
     && (unsigned int)ValidateStringArray(v93, *(unsigned int *)((char *)a1 + v15 + 280))
     && (unsigned int)ValidateStringArray(v14, *(unsigned int *)((char *)a1 + v15 + 284))
     && (unsigned int)ValidateString(v14, *(unsigned int *)((char *)a1 + v15 + 292), v19)
     && (unsigned int)ValidateString(v94, *(unsigned int *)((char *)a1 + v15 + 300), v95)) )
  {
    return 1LL;
  }
  else
  {
    return 0LL;
  }
}
