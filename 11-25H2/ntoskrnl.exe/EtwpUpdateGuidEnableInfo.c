/*
 * XREFs of EtwpUpdateGuidEnableInfo
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateGuidFilterData
 */

__int64 __fastcall EtwpUpdateGuidEnableInfo(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5)
{
  int v5; // eax
  char v8; // dl
  unsigned int v9; // edx
  __int64 v10; // r8
  unsigned int i; // edx
  __int64 v12; // rax
  __int64 v13; // r11
  char *v14; // r10
  int v15; // r15d
  unsigned __int8 v16; // si
  __int64 v17; // r14
  unsigned __int8 v18; // al
  __int64 v19; // rax
  __int64 v20; // r11
  char *v21; // r10
  int v22; // r15d
  unsigned __int8 v23; // si
  __int64 v24; // r14
  unsigned __int8 v26; // al
  __int64 v27; // r8
  __int64 v28; // r9
  __int128 v29; // [rsp+30h] [rbp-91h]
  __int128 v30; // [rsp+30h] [rbp-91h]
  __int128 v31; // [rsp+40h] [rbp-81h]
  __int128 v32; // [rsp+40h] [rbp-81h]
  int v33; // [rsp+50h] [rbp-71h] BYREF
  __int64 v34; // [rsp+58h] [rbp-69h] BYREF
  __int64 v35; // [rsp+60h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v36; // [rsp+70h] [rbp-51h] BYREF
  __int64 *v37; // [rsp+90h] [rbp-31h]
  __int64 v38; // [rsp+98h] [rbp-29h]
  __int64 *v39; // [rsp+A0h] [rbp-21h]
  __int64 v40; // [rsp+A8h] [rbp-19h]
  ULONG_PTR v41; // [rsp+B0h] [rbp-11h]
  __int64 v42; // [rsp+B8h] [rbp-9h]
  int *v43; // [rsp+C0h] [rbp-1h]
  __int64 v44; // [rsp+C8h] [rbp+7h]

  v5 = *(_DWORD *)(a2 + 72);
  if ( v5 == 1 )
  {
    v8 = *(_BYTE *)(a2 + 112);
    *(_BYTE *)(BugCheckParameter2 + 91) ^= (*(_BYTE *)(BugCheckParameter2 + 91) ^ v8) & 1;
    *(_BYTE *)(BugCheckParameter2 + 91) = v8 & 1 | (2 * *(_BYTE *)(a2 + 107));
    *(_WORD *)(BugCheckParameter2 + 88) = *(_WORD *)(a2 + 104);
    *(_BYTE *)(BugCheckParameter2 + 90) = *(_BYTE *)(a2 + 106);
    *(_QWORD *)(BugCheckParameter2 + 80) = a3;
  }
  else if ( !v5 && *(_WORD *)(BugCheckParameter2 + 88) == *(_WORD *)(a2 + 104) )
  {
    *(_BYTE *)(BugCheckParameter2 + 91) &= ~1u;
  }
  v9 = 0;
  v10 = 16LL;
  while ( v9 < 0x10 )
  {
    if ( *(_WORD *)(32LL * v9 + BugCheckParameter2 + 134) == *(_WORD *)(a2 + 78) )
    {
      v19 = 32 * (v9 + 4LL);
      if ( *(_DWORD *)(v19 + BugCheckParameter2) )
      {
        v20 = -1LL;
        v21 = (char *)(BugCheckParameter2 + 132);
        *(_OWORD *)(v19 + BugCheckParameter2) = *(_OWORD *)(a2 + 72);
        v30 = 0LL;
        v22 = 0;
        v23 = 0;
        v24 = 0LL;
        *(_OWORD *)(v19 + BugCheckParameter2 + 16) = *(_OWORD *)(a2 + 88);
        *((_QWORD *)&v32 + 1) = -1LL;
        do
        {
          if ( *((_DWORD *)v21 - 1) )
          {
            v26 = v23;
            LODWORD(v30) = 1;
            if ( v23 <= (unsigned __int8)*v21 )
            {
              v26 = *v21;
            }
            v20 &= *(_QWORD *)(v21 + 20);
            v24 |= *(_QWORD *)(v21 + 12);
            v23 = v26;
            v22 |= *((_DWORD *)v21 + 1);
            *((_QWORD *)&v32 + 1) = v20;
          }
          v21 += 32;
          --v10;
        }
        while ( v10 );
        BYTE4(v30) = v23;
        DWORD2(v30) = v22;
        *(_QWORD *)&v32 = v24;
        *(_OWORD *)(BugCheckParameter2 + 96) = v30;
        *(_OWORD *)(BugCheckParameter2 + 112) = v32;
        *a5 = 1 << v9;
        EtwpUpdateGuidFilterData(BugCheckParameter2, v9, *(_DWORD *)(a2 + 72) == 0, a4);
        if ( !*(_DWORD *)(a2 + 72) )
        {
          EtwpUnreferenceGuidEntry((_QWORD *)BugCheckParameter2);
        }
        return 0LL;
      }
    }
    ++v9;
  }
  if ( !*(_DWORD *)(a2 + 72) )
  {
    return 3221226021LL;
  }
  for ( i = 0; i < 0x10; ++i )
  {
    v12 = 32 * (i + 4LL);
    if ( !*(_DWORD *)(v12 + BugCheckParameter2) )
    {
      v13 = -1LL;
      v14 = (char *)(BugCheckParameter2 + 132);
      *(_OWORD *)(v12 + BugCheckParameter2) = *(_OWORD *)(a2 + 72);
      v29 = 0LL;
      v15 = 0;
      v16 = 0;
      v17 = 0LL;
      *(_OWORD *)(v12 + BugCheckParameter2 + 16) = *(_OWORD *)(a2 + 88);
      *((_QWORD *)&v31 + 1) = -1LL;
      do
      {
        if ( *((_DWORD *)v14 - 1) )
        {
          v18 = v16;
          LODWORD(v29) = 1;
          if ( v16 <= (unsigned __int8)*v14 )
          {
            v18 = *v14;
          }
          v13 &= *(_QWORD *)(v14 + 20);
          v17 |= *(_QWORD *)(v14 + 12);
          v16 = v18;
          v15 |= *((_DWORD *)v14 + 1);
          *((_QWORD *)&v31 + 1) = v13;
        }
        v14 += 32;
        --v10;
      }
      while ( v10 );
      BYTE4(v29) = v16;
      DWORD2(v29) = v15;
      *(_QWORD *)&v31 = v17;
      *(_OWORD *)(BugCheckParameter2 + 96) = v29;
      *(_OWORD *)(BugCheckParameter2 + 112) = v31;
      *a5 = 1 << i;
      EtwpUpdateGuidFilterData(BugCheckParameter2, i, *(_DWORD *)(a2 + 72) == 0, a4);
      EtwpReferenceGuidEntry(BugCheckParameter2);
      return 0LL;
    }
  }
  if ( (unsigned int)dword_140E091E0 > 5 && tlgKeywordOn((__int64)&dword_140E091E0, 0x200000000000LL) )
  {
    v34 = v28;
    v37 = &v34;
    v38 = 8LL;
    v35 = 2164260864LL;
    v40 = 8LL;
    v39 = &v35;
    v42 = v27;
    v41 = BugCheckParameter2 + 40;
    v43 = &v33;
    v33 = v27;
    v44 = 4LL;
    tlgWriteAgg((__int64)&dword_140E091E0, (unsigned __int8 *)byte_140054EE9, v27, 6u, &v36);
  }
  return 3221225626LL;
}
