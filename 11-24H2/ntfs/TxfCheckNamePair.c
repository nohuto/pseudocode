/*
 * XREFs of TxfCheckNamePair @ 0x140143330
 * Callers:
 *     NtfsAddNameToParent @ 0x140140260 (NtfsAddNameToParent.c)
 *     NtfsGenerateDosName @ 0x140143630 (NtfsGenerateDosName.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x1401467D0 (NtfsCollateNames.c)
 *     TxfMatchIsoNames @ 0x1401CF530 (TxfMatchIsoNames.c)
 */

__int64 __fastcall TxfCheckNamePair(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax
  unsigned int v9; // ebx
  _WORD *v10; // r14
  char v11; // r12
  __int64 v12; // rdx
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // rax
  _WORD *v16; // rax
  _WORD *v17; // rdi
  _WORD *v18; // rcx
  _RTL_AVL_TABLE *v19; // r15
  NTSTATUS v20; // esi
  _WORD *v21; // rax
  NTSTATUS matched; // eax
  __int16 v23; // ax
  __int16 v24; // ax
  __int16 v25; // ax
  _WORD *v26; // rax
  bool v27; // zf
  __int64 v28; // [rsp+28h] [rbp-90h]
  __int64 v29; // [rsp+30h] [rbp-88h]
  PVOID RestartKey; // [rsp+38h] [rbp-80h] BYREF
  __int64 v31; // [rsp+40h] [rbp-78h]
  __int64 v32; // [rsp+48h] [rbp-70h]
  _WORD *v33; // [rsp+50h] [rbp-68h]
  __int64 Buffer; // [rsp+58h] [rbp-60h] BYREF
  __int64 v35; // [rsp+60h] [rbp-58h]
  __int128 v36; // [rsp+68h] [rbp-50h] BYREF

  v5 = a4;
  v6 = a3;
  result = 0LL;
  LODWORD(v35) = 0;
  Buffer = 0LL;
  v9 = 0;
  v10 = 0LL;
  RestartKey = 0LL;
  v36 = 0LL;
  v11 = 1;
  v12 = *(_QWORD *)(a2 + 528);
  if ( !v12 || (*(_DWORD *)(a1 + 428) & 0x80000) != 0 )
    return result;
  v13 = *(_QWORD *)(a1 + 392);
  v31 = v13;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
  while ( 1 )
  {
    LOWORD(Buffer) = 4;
    if ( v11 )
    {
      WORD1(Buffer) = (unsigned __int8)(*(_WORD *)v6 >> 1);
      v14 = *(_QWORD *)(v6 + 8);
    }
    else
    {
      WORD1(Buffer) = (unsigned __int8)(*(_WORD *)v5 >> 1);
      v14 = *(_QWORD *)(v5 + 8);
    }
    v35 = v14;
    v15 = *(_QWORD *)(a2 + 528);
    if ( RestartKey )
    {
      v19 = (_RTL_AVL_TABLE *)(v15 + 120);
      v20 = 0;
      HIDWORD(v29) = 0;
      do
      {
        v21 = RtlEnumerateGenericTableWithoutSplayingAvl(v19, &RestartKey);
        v17 = v21;
        if ( !v21 )
          break;
        matched = TxfMatchIsoNames(v19, v21, &Buffer);
        v20 = matched;
        HIDWORD(v29) = matched;
        if ( !matched )
          break;
      }
      while ( matched != -1073741197 );
      if ( v20 || !v17 )
      {
        v17 = 0LL;
      }
      else
      {
        v24 = *v17 & 3;
        if ( v24 == 2 )
        {
          v18 = v17;
          goto LABEL_21;
        }
        if ( v24 == 1 )
        {
          v18 = (_WORD *)*((_QWORD *)v17 + 1);
          goto LABEL_21;
        }
      }
      v18 = 0LL;
LABEL_21:
      v6 = a3;
      v13 = v31;
      goto LABEL_10;
    }
    v32 = 0LL;
    v16 = RtlLookupFirstMatchingElementGenericTableAvl((PRTL_AVL_TABLE)(v15 + 120), &Buffer, &RestartKey);
    v17 = v16;
    if ( v16 )
    {
      v23 = *v16 & 3;
      if ( v23 == 2 )
        v18 = v17;
      else
        v18 = v23 == 1 ? (_WORD *)*((_QWORD *)v17 + 1) : 0LL;
    }
    else
    {
      v18 = 0LL;
      v17 = 0LL;
    }
LABEL_10:
    if ( !v17 )
    {
      if ( !v11 )
        goto LABEL_52;
      v11 = 0;
      LOBYTE(v29) = 0;
      RestartKey = 0LL;
      goto LABEL_13;
    }
    if ( *((_QWORD *)v18 + 3) != v13 )
    {
      v9 = -33;
      goto LABEL_52;
    }
    if ( (*(_BYTE *)v17 & 0x10) != 0 && !a5 )
    {
      v9 = -34;
      goto LABEL_52;
    }
    if ( v11 )
    {
      if ( v10 )
      {
        v9 = -35;
        goto LABEL_52;
      }
      v10 = v18;
      v33 = v18;
      goto LABEL_13;
    }
    if ( v10 != v18 )
    {
      v9 = -36;
      goto LABEL_52;
    }
    WORD1(v36) = 2 * *((unsigned __int8 *)v10 + 2);
    LOWORD(v36) = WORD1(v36);
    v25 = *v10 & 3;
    if ( v25 )
    {
      if ( v25 == 1 )
      {
        v26 = v10 + 8;
      }
      else
      {
        v27 = v25 == 2;
        v26 = v10 + 51;
        if ( !v27 )
          v26 = 0LL;
      }
    }
    else
    {
      v26 = (_WORD *)*((_QWORD *)v10 + 1);
    }
    *((_QWORD *)&v36 + 1) = v26;
    LOBYTE(v28) = 0;
    if ( (unsigned int)NtfsCollateNames(
                         *(_QWORD *)(*(_QWORD *)(a2 + 192) + 784LL),
                         *(_DWORD *)(*(_QWORD *)(a2 + 192) + 780LL),
                         (unsigned int)&v36,
                         v6,
                         -1,
                         v28,
                         v29) )
      break;
LABEL_13:
    v5 = a4;
  }
  v9 = -37;
LABEL_52:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
  return v9;
}
