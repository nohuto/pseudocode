/*
 * XREFs of NtfsConstructFilePath @ 0x14004D664
 * Callers:
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 * Callees:
 *     NtfsFileNameViaLcb @ 0x140051714 (NtfsFileNameViaLcb.c)
 *     NtfsLookupNameLengthViaLcb @ 0x140051AF4 (NtfsLookupNameLengthViaLcb.c)
 *     NtfsReleaseFcbTable @ 0x140213BF0 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x140216D20 (NtfsAcquireFcbTableShared.c)
 */

char __fastcall NtfsConstructFilePath(__int64 a1, _UNICODE_STRING *a2, unsigned int *a3, __int64 a4, WCHAR *a5)
{
  __int64 v6; // r14
  int Length; // esi
  const UNICODE_STRING *v8; // rbx
  const UNICODE_STRING *v9; // r12
  char v10; // r9
  char v11; // r10
  WCHAR *v12; // rcx
  _WORD *v13; // rax
  char v14; // di
  __int64 v15; // rdx
  __int64 v16; // r15
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  char v19; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  __int64 v23; // rax
  char v24; // r8
  __int16 v25; // dx
  bool v26; // zf
  __int64 v27; // rax
  const UNICODE_STRING *v28; // rax
  unsigned int v29; // esi
  unsigned int v30; // eax
  WCHAR *PoolWithTag; // rax
  unsigned int v32; // esi
  __int64 v33; // rcx
  char v35; // [rsp+20h] [rbp-A8h]
  char v36; // [rsp+21h] [rbp-A7h]
  char v37; // [rsp+23h] [rbp-A5h] BYREF
  char v38[4]; // [rsp+24h] [rbp-A4h] BYREF
  int v39; // [rsp+28h] [rbp-A0h]
  const UNICODE_STRING *v40; // [rsp+30h] [rbp-98h]
  __int64 v41; // [rsp+38h] [rbp-90h]
  __int64 v42; // [rsp+40h] [rbp-88h]
  WCHAR *v43; // [rsp+48h] [rbp-80h]
  _QWORD *v44; // [rsp+50h] [rbp-78h]
  const UNICODE_STRING *v45; // [rsp+58h] [rbp-70h]
  __int64 v46; // [rsp+60h] [rbp-68h]
  __int64 v47; // [rsp+68h] [rbp-60h]
  __int64 v48; // [rsp+70h] [rbp-58h]
  unsigned __int64 v49; // [rsp+78h] [rbp-50h]
  unsigned __int64 v50; // [rsp+80h] [rbp-48h]
  unsigned int *v52; // [rsp+E0h] [rbp+18h]
  char v53; // [rsp+E8h] [rbp+20h]

  v52 = a3;
  v6 = 0LL;
  v42 = 0LL;
  Length = 0;
  v39 = 0;
  v8 = 0LL;
  v40 = 0LL;
  v9 = 0LL;
  v45 = 0LL;
  v10 = 0;
  v53 = 0;
  v37 = 0;
  v11 = 0;
  v35 = 0;
  v12 = (WCHAR *)&v37;
  if ( a5 )
    v12 = a5;
  v43 = v12;
  a2->Buffer = 0LL;
  *(_DWORD *)&a2->Length = 0;
  v13 = *(_WORD **)(a1 + 104);
  if ( !v13 || *v13 != 6 )
  {
    *(_BYTE *)v12 = 0;
LABEL_65:
    v36 = 0;
    v14 = 0;
    goto LABEL_66;
  }
  v14 = 1;
  *(_BYTE *)v12 = 1;
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  v41 = v15;
  v47 = v15;
  v16 = *(_QWORD *)(v15 + 48);
  v48 = v16;
  if ( !a3 )
    goto LABEL_16;
  NtfsAcquireFcbTableShared(v12, *(_QWORD *)(a1 + 96));
  v18 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 1344LL);
  v44 = v18;
  v19 = 0;
  if ( !v18 )
    goto LABEL_13;
  v46 = 0xFFFFFFFFFFFFLL;
  while ( 1 )
  {
    v20 = *(_QWORD *)v52;
    v49 = v20;
    v21 = *(v18 - 2);
    v50 = v21;
    if ( (v46 & v20) >= (v21 & 0xFFFFFFFFFFFFLL) )
    {
      if ( (v46 & v20) > (v21 & 0xFFFFFFFFFFFFLL) )
        goto LABEL_22;
      v17 = (_QWORD *)HIWORD(v20);
      v22 = HIWORD(v21);
      if ( (unsigned __int16)v17 >= (unsigned __int16)v22 )
        break;
    }
    v17 = (_QWORD *)*v18;
LABEL_24:
    if ( !v17 )
      goto LABEL_13;
    v18 = v17;
    v44 = v17;
  }
  if ( (unsigned __int16)v17 > (unsigned __int16)v22 )
  {
LABEL_22:
    v17 = (_QWORD *)v18[1];
    goto LABEL_24;
  }
  v19 = 1;
LABEL_13:
  if ( v19 )
  {
    v42 = *(v18 - 1);
    _InterlockedAdd((volatile signed __int32 *)(v42 + 28), 1u);
    v35 = 1;
    v6 = v42;
    v41 = v47;
    v16 = v48;
    Length = v39;
    v8 = v40;
    v9 = v45;
  }
  NtfsReleaseFcbTable(v17, *(_QWORD *)(a1 + 96));
  v12 = v43;
  v10 = 0;
  v15 = v41;
  a3 = v52;
LABEL_16:
  if ( v6 )
  {
    if ( *(_QWORD *)(v6 + 48) != v6 + 48 )
    {
      v10 = 1;
      v53 = 1;
      goto LABEL_46;
    }
    v23 = *(unsigned int *)(v6 + 8);
    if ( (unsigned int)v23 < 0x10 )
    {
LABEL_19:
      if ( (unsigned int)v23 >= 0xC )
      {
        v8 = (const UNICODE_STRING *)&NtfsSystemFiles;
        v40 = (const UNICODE_STRING *)&NtfsSystemFiles;
        *(_BYTE *)v12 = 0;
        goto LABEL_46;
      }
      v8 = (const UNICODE_STRING *)((char *)&NtfsSystemFiles + 16 * v23);
    }
    else
    {
      if ( v16 )
      {
        v24 = *(_BYTE *)(a1 + 28);
        if ( v24 || (*(_DWORD *)(v15 + 16) & 0x2000) == 0 )
        {
          v12 = (WCHAR *)(v16 + 88);
          v25 = *(_WORD *)(v16 + 88);
          if ( v25 )
          {
            if ( **(_WORD **)(v16 + 96) == 92 )
            {
              v8 = (const UNICODE_STRING *)(v16 + 88);
              v40 = (const UNICODE_STRING *)(v16 + 88);
              goto LABEL_46;
            }
            v26 = v25 == 0;
            goto LABEL_39;
          }
          if ( *(_QWORD *)(v16 + 64) && !v24 )
          {
            v26 = 1;
LABEL_39:
            if ( !v26 )
              v8 = (const UNICODE_STRING *)(v16 + 88);
            v40 = v8;
            v27 = *(_QWORD *)(v16 + 64);
            if ( v27 )
            {
              v28 = (const UNICODE_STRING *)(v27 + 88);
              if ( v28->Length )
              {
                v9 = v28;
                v45 = v28;
              }
            }
            goto LABEL_46;
          }
        }
      }
      v8 = 0LL;
    }
    v40 = v8;
    goto LABEL_46;
  }
  if ( a3 )
  {
    v23 = *a3;
    goto LABEL_19;
  }
LABEL_46:
  if ( v8 )
  {
    Length = v8->Length;
    v39 = Length;
  }
  if ( v9 )
  {
    Length += v9->Length;
    v39 = Length;
  }
  if ( v10 )
  {
    v38[0] = 0;
    Length += NtfsLookupNameLengthViaLcb(v6, v38);
    v39 = Length;
  }
  if ( Length )
  {
    v29 = Length + 2;
    v39 = v29;
    v30 = v29;
    LODWORD(v41) = v29;
    if ( v29 > 0xFFFF )
    {
      LOWORD(v29) = -2;
      v39 = 65534;
      v30 = 65534;
      LODWORD(v41) = 65534;
    }
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, v30, 0x4E46744Eu);
    v43 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v11 = v35;
      goto LABEL_65;
    }
    a2->Buffer = PoolWithTag;
    a2->MaximumLength = v29;
    a2->Length = 0;
    v32 = v41 - 2;
    v39 = v41 - 2;
    if ( v9 )
      RtlAppendUnicodeStringToString(a2, v9);
    if ( v8 )
      RtlAppendUnicodeStringToString(a2, v8);
    if ( v53 )
    {
      NtfsFileNameViaLcb(v6, v43, v32, v32);
      a2->Length = v32;
    }
  }
  v36 = 1;
  v11 = v35;
LABEL_66:
  if ( v11 )
  {
    NtfsAcquireFcbTableShared(v12, *(_QWORD *)(a1 + 96));
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 28));
    NtfsReleaseFcbTable(v33, *(_QWORD *)(a1 + 96));
    return v36;
  }
  return v14;
}
