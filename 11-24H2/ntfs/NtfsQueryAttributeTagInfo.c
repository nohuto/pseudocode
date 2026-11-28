/*
 * XREFs of NtfsQueryAttributeTagInfo @ 0x140230B80
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     TxfCheckForDefaultReader @ 0x1401708C0 (TxfCheckForDefaultReader.c)
 *     TxfGetTransFileInfo @ 0x1401BDA14 (TxfGetTransFileInfo.c)
 */

void __fastcall NtfsQueryAttributeTagInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5, _DWORD *a6)
{
  __int64 v7; // rsi
  __int64 v9; // r14
  char v10; // r13
  __int64 v11; // rdi
  int *v12; // rbx
  char v13; // r12
  int v14; // eax
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // esi
  int v19; // r14d
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  volatile signed __int32 *v23; // rax
  __int64 v24; // rax
  volatile signed __int32 *v25; // [rsp+28h] [rbp-40h] BYREF
  __int64 v26; // [rsp+30h] [rbp-38h]
  __int64 v27; // [rsp+38h] [rbp-30h]
  __int64 v28; // [rsp+70h] [rbp+8h]
  int v29; // [rsp+80h] [rbp+18h] BYREF

  v28 = a1;
  v7 = a3;
  v9 = 0LL;
  v10 = 0;
  LOBYTE(a1) = 0;
  v29 = a1;
  v25 = 0LL;
  v26 = *(_QWORD *)(a3 + 184);
  v11 = v26;
  v12 = a5;
  *(_QWORD *)a5 = 0LL;
  *a6 -= 8;
  if ( !*(_QWORD *)(v11 + 328) )
  {
    v13 = 0;
    goto LABEL_3;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL) + 136LL), 1u);
  v10 = 1;
  if ( a4 )
  {
    v22 = *(_QWORD *)(a4 + 80);
    if ( v22 && *(_DWORD *)(v22 + 36) )
      v25 = *(volatile signed __int32 **)(v22 + 8);
  }
  else if ( a2 )
  {
    TxfCheckForDefaultReader(a2, v7, (__int64 *)&v25);
    v13 = v29;
    v23 = v25;
    if ( v25 )
      v13 = 1;
    goto LABEL_41;
  }
  v23 = v25;
  v13 = v29;
LABEL_41:
  if ( v23 )
  {
    v9 = *((_QWORD *)v23 + 13) + 16LL;
    v27 = v9;
    v24 = *((_QWORD *)v23 + 14);
    if ( v24 )
      v7 = v24;
  }
LABEL_3:
  if ( v9 )
    v14 = *(_DWORD *)(v9 + 48);
  else
    v14 = *(_DWORD *)(v11 + 176);
  *v12 = v14;
  v15 = v14 & 0x5ABCB7;
  *v12 = v15;
  if ( *(__int16 *)(v7 + 460) < 0 )
  {
    v15 |= 0x200u;
    *v12 = v15;
  }
  v16 = 0x4000LL;
  if ( (*(_WORD *)(v7 + 460) & 0x4000) != 0 )
  {
    v15 |= 0x4000u;
    *v12 = v15;
  }
  if ( a4 && (*(_DWORD *)(a4 + 4) & 2) == 0 )
  {
    if ( *(_BYTE *)(v7 + 460) )
      v15 |= 0x800u;
    else
      v15 &= ~0x800u;
  }
  else
  {
    if ( (*(_DWORD *)(v11 + 176) & 0x30000000) == 0 )
      goto LABEL_14;
    v15 |= 0x10u;
  }
  *v12 = v15;
LABEL_14:
  if ( (*(_DWORD *)(v7 + 512) & 0x100) != 0 )
  {
    v15 |= 0x100u;
    *v12 = v15;
  }
  if ( !v15 )
  {
    LOWORD(v15) = 128;
    *v12 = 128;
  }
  if ( (v15 & 0x400) != 0 )
  {
    v29 = 0;
    LODWORD(a6) = 0;
    v17 = *(_QWORD *)(v11 + 328);
    if ( !v17 )
      goto LABEL_21;
    v18 = 0;
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v17 + 136)) )
    {
      v19 = 1;
    }
    else
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
      v19 = 1;
      v18 = 1;
    }
    v20 = *(_QWORD *)(v11 + 328);
    if ( (*(_DWORD *)(v20 + 4) & 1) != 0 )
    {
      v21 = *(_QWORD *)(v20 + 24);
      if ( v21 )
      {
        if ( *(_QWORD *)(v28 + 392) != v21 )
          v19 = 0;
      }
    }
    if ( v18 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 136));
    if ( v19 )
    {
LABEL_21:
      v29 = *(_DWORD *)(v11 + 176);
      LODWORD(a6) = *(_DWORD *)(v11 + 180);
      v12[1] = (int)a6;
    }
    else
    {
      TxfGetTransFileInfo(v11, &v29, &a6);
      v12[1] = (int)a6;
    }
  }
  else
  {
    v12[1] = 0;
  }
  if ( v13 )
  {
    TxfDereferenceTxfVscb(v25, 0, v16, v10);
  }
  else if ( v10 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
  }
}
