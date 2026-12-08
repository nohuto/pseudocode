/*
 * XREFs of NtfsParseNameForCreate
 * Callers:
 *     NtfsFindStartingNode
 * Callees:
 *     memmove
 *     memset
 *     NtfsParseName
 */

char __fastcall NtfsParseNameForCreate(
        __int64 a1,
        UNICODE_STRING *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6,
        _WORD *a7,
        _DWORD *a8)
{
  __int16 *v9; // rsi
  _WORD *v11; // r12
  __int64 v12; // rcx
  int Length; // edx
  unsigned __int16 v14; // r14
  int v15; // r15d
  PWCH Buffer; // rcx
  __m128i v17; // xmm1
  unsigned __int16 v18; // bx
  char v19; // r14
  unsigned __int16 v20; // ax
  char v21; // r8
  USHORT v22; // si
  __int64 v23; // rdx
  char v24; // al
  __int64 v25; // rcx
  _WORD *v26; // rax
  int v27; // r10d
  bool v29; // zf
  __int16 v30; // r8
  __int64 v31; // r9
  __int16 v32; // dx
  __int16 v33; // ax
  unsigned int v34; // edi
  __int64 v35; // rsi
  __int64 v36; // rbx
  const UNICODE_STRING *v37; // rbx
  const UNICODE_STRING *v38; // r14
  __int64 v39; // rsi
  int v40; // ebx
  __int64 v41; // r15
  UNICODE_STRING FirstName; // [rsp+20h] [rbp-81h] BYREF
  __int64 v43; // [rsp+30h] [rbp-71h]
  __int64 v44; // [rsp+38h] [rbp-69h]
  PWCH v45; // [rsp+40h] [rbp-61h]
  UNICODE_STRING Path; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v47[16]; // [rsp+60h] [rbp-41h] BYREF
  char v49; // [rsp+F8h] [rbp+57h]
  int v51; // [rsp+108h] [rbp+67h]
  int v52; // [rsp+108h] [rbp+67h]

  v9 = (__int16 *)a3;
  memset(v47, 0, 0x40uLL);
  v11 = a7;
  v44 = *(_QWORD *)(a4 + 8);
  v49 = 0;
  v12 = *((_QWORD *)a5 + 1);
  *a7 = 0;
  v43 = v12;
  *a8 = 0;
  Length = a2->Length;
  v14 = *a5 - Length;
  v15 = (unsigned __int16)*v9 - Length;
  v51 = *a5 - Length;
  if ( a2->Buffer[((unsigned __int64)a2->Length >> 1) - 1] == 58 )
  {
    return 0;
  }
  if ( !(_WORD)Length )
  {
    goto LABEL_23;
  }
  while ( 1 )
  {
    Buffer = a2->Buffer;
    v17 = *(__m128i *)a2;
    LODWORD(v47[0]) = 0;
    v18 = 2;
    LOBYTE(a7) = 0;
    FirstName = 0LL;
    v19 = 1;
    v20 = _mm_cvtsi128_si32(v17);
    v21 = 0;
    if ( *Buffer != 92 )
    {
      v18 = 0;
    }
    v45 = Buffer;
    if ( v18 == v20 )
    {
      a2->Length = 0;
      a2->Buffer = &Buffer[(unsigned __int64)v20 >> 1];
      goto LABEL_19;
    }
    while ( 1 )
    {
      Path = (UNICODE_STRING)v17;
      FsRtlDissectName(&Path, &FirstName, a2);
      v22 = a2->Length;
      Path = FirstName;
      v24 = NtfsParseName(&Path.Length, v23, &a7, (__int64)v47);
      v21 = v47[0];
      if ( !v24 )
      {
        LODWORD(v25) = 3 - ((_BYTE)a7 != 0);
        goto LABEL_8;
      }
      if ( LODWORD(v47[0]) != 1 )
      {
        break;
      }
      if ( LOWORD(v47[1]) == WORD1(v47[1]) )
      {
        if ( v19 )
        {
          v18 += FirstName.Length;
          v19 = 0;
        }
        else
        {
          v18 += FirstName.Length + 2;
        }
        v17 = *(__m128i *)a2;
        if ( v22 )
        {
          continue;
        }
      }
      v25 = LOWORD(v47[1]) != WORD1(v47[1]);
      goto LABEL_8;
    }
    if ( (v47[0] & 8) != 0 )
    {
      LODWORD(v25) = 5;
    }
    else
    {
      LODWORD(v25) = 1;
      if ( (v47[0] & 1) == 0 )
      {
        LODWORD(v25) = 4;
      }
    }
LABEL_8:
    if ( (_DWORD)v25 == 4 )
    {
      if ( a2->Length || v49 )
      {
        return 0;
      }
      v9 = (__int16 *)a3;
      v26 = *(_WORD **)(a3 + 8);
      if ( *v26 == 92 )
      {
        if ( v26[1] != 58 )
        {
          return 0;
        }
      }
      else if ( *v26 != 58 )
      {
        return 0;
      }
LABEL_18:
      if ( (v47[0] & 1) != 0 )
      {
        if ( v18 > 2u || v18 == 2 && *v45 != 92 )
        {
          v18 += 2;
        }
        v18 += LOWORD(v47[1]);
      }
      goto LABEL_19;
    }
    if ( (_DWORD)v25 == 2 || (_DWORD)v25 == 3 || (_DWORD)v25 == 5 )
    {
      return 0;
    }
    v9 = (__int16 *)a3;
    if ( (_DWORD)v25 )
    {
      goto LABEL_18;
    }
LABEL_19:
    v15 += v18;
    v14 = v18 + v51;
    v29 = a2->Length == 0;
    LODWORD(a7) = v15;
    v52 = v18 + v51;
    if ( v29 )
    {
      break;
    }
    v37 = (const UNICODE_STRING *)&v47[5];
    if ( (v21 & 4) == 0 )
    {
      v37 = &NtfsEmptyString;
    }
    if ( (v21 & 2) != 0 )
    {
      v38 = (const UNICODE_STRING *)&v47[3];
      if ( LOWORD(v47[3]) )
      {
        v39 = a1 + 96;
        if ( !FsRtlAreNamesEqual(
                (PCUNICODE_STRING)&v47[3],
                &NtfsIndexAllocation,
                1u,
                *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL)) )
        {
          goto LABEL_72;
        }
        goto LABEL_54;
      }
    }
    else
    {
      v38 = &NtfsEmptyString;
    }
    v39 = a1 + 96;
LABEL_54:
    if ( !v37->Length || FsRtlAreNamesEqual(v37, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)v39 + 784LL)) )
    {
      goto LABEL_55;
    }
LABEL_72:
    if ( !v38->Length )
    {
      goto LABEL_73;
    }
    v41 = v39;
    if ( FsRtlAreNamesEqual(v38, &NtfsBitmapString, 1u, *(PCWCH *)(*(_QWORD *)v39 + 784LL)) )
    {
      v15 = (int)a7;
LABEL_73:
      if ( !v37->Length || FsRtlAreNamesEqual(v37, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)v39 + 784LL)) )
      {
        goto LABEL_55;
      }
      v41 = a1 + 96;
    }
    if ( !v38->Length
      || !FsRtlAreNamesEqual(v38, &NtfsAttrListString, 1u, *(PCWCH *)(*(_QWORD *)v39 + 784LL))
      && (!v38->Length || !FsRtlAreNamesEqual(v38, &NtfsReparsePointString, 1u, *(PCWCH *)(*(_QWORD *)v41 + 784LL))) )
    {
      return 0;
    }
    v15 = (int)a7;
LABEL_55:
    v9 = (__int16 *)a3;
    v49 = 1;
    *(_WORD *)(*(_QWORD *)(a3 + 8) + 2 * ((unsigned __int64)v15 >> 1)) = 92;
    if ( v44 != v43 )
    {
      *(_WORD *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v52 >> 1)) = 92;
    }
    v15 += 2;
    v40 = v52 + 2;
    v51 = v52 + 2;
    memmove((void *)(*(_QWORD *)(a3 + 8) + 2 * ((unsigned __int64)v15 >> 1)), a2->Buffer, a2->Length);
    if ( v44 != v43 )
    {
      memmove((void *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v40 >> 1)), a2->Buffer, a2->Length);
    }
    a2->Buffer = (PWCH)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v40 >> 1));
  }
  if ( (v21 & 4) != 0 )
  {
    *(_OWORD *)v11 = *(_OWORD *)&v47[5];
  }
  if ( (v21 & 2) != 0 )
  {
    v34 = 0;
    FirstName = 0LL;
    *(_DWORD *)(a6 + 156) |= 0x8000u;
    v35 = *(_QWORD *)(a1 + 96);
    v36 = *(_QWORD *)(v35 + 4704);
    while ( v34 < *(_DWORD *)(v35 + 4712) )
    {
      if ( *(_WORD *)v36 )
      {
        RtlInitUnicodeString(&FirstName, (PCWSTR)v36);
        if ( FsRtlAreNamesEqual(&FirstName, (PCUNICODE_STRING)&v47[3], 1u, *(PCWCH *)(v35 + 784)) )
        {
          v27 = *(_DWORD *)(v36 + 128);
          goto LABEL_15;
        }
      }
      ++v34;
      v36 += 160LL;
    }
    v27 = 0;
LABEL_15:
    *a8 = v27;
    if ( v27 )
    {
      v31 = a6;
      v30 = v47[3];
      v9 = (__int16 *)a3;
      *(_WORD *)(a6 + 66) = v47[3];
      goto LABEL_24;
    }
    return 0;
  }
LABEL_23:
  v30 = v47[3];
  v31 = a6;
LABEL_24:
  *v9 = v15;
  *a5 = v14;
  v32 = *v9;
  *(_WORD *)a4 = *v9;
  if ( *v11 || (*(_DWORD *)(v31 + 156) & 0x8000) != 0 )
  {
    v33 = v32 + *v11 + 2;
    *(_WORD *)a4 = v33;
    if ( (*(_DWORD *)(v31 + 156) & 0x8000) != 0 )
    {
      *(_WORD *)a4 = v30 + v33 + 2;
    }
  }
  *(_WORD *)(v31 + 64) = *v11;
  return 1;
}
