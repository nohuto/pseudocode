/*
 * XREFs of NtfsFillStandardLinkInfo @ 0x14014B240
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C060 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x14016FF3C (TxfReferenceTxfVscbForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 */

char __fastcall NtfsFillStandardLinkInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r10
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // r13
  __int64 v14; // rdi
  __int64 v15; // r12
  __int64 v16; // rax
  BOOL v17; // ecx
  int v18; // r8d
  __int64 v19; // r9
  int v20; // eax
  int v21; // eax
  __int64 v22; // r12
  BOOL v23; // ecx
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r11
  __int64 v31; // rcx
  __int16 v33; // ax
  bool v34; // [rsp+31h] [rbp-77h]
  void *v35; // [rsp+40h] [rbp-68h]
  BOOL v36; // [rsp+48h] [rbp-60h]
  BOOL v37; // [rsp+4Ch] [rbp-5Ch]
  __int64 v38; // [rsp+60h] [rbp-48h]
  int v39; // [rsp+60h] [rbp-48h]
  __int64 v40; // [rsp+70h] [rbp-38h]
  __int64 v41; // [rsp+78h] [rbp-30h]

  v8 = a1;
  v9 = 0;
  v34 = 0;
  v10 = *(_QWORD *)(a4 + 184);
  if ( (*(_DWORD *)(v10 + 4) & 8) == 0 )
  {
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 184) + 112LL))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 104LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 216495LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, *(_QWORD *)(a4 + 184));
    v8 = a1;
  }
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  if ( ((*(_DWORD *)(a4 + 256) - 144) & 0xFFFFFFEF) == 0 )
  {
    v33 = *(_WORD *)(a4 + 264);
    if ( !v33 || v33 == 8 && **(_QWORD **)(a4 + 272) == 0x30003300490024LL )
      *(_BYTE *)(a3 + 9) = 1;
  }
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL)
        || (v11 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 8) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 8) = (*(_DWORD *)(a4 + 200) & 2) != 0;
    }
  }
  v12 = *(_QWORD *)(v10 + 328);
  if ( !v12 )
  {
    v13 = 0;
    v35 = 0LL;
    v14 = 0LL;
    goto LABEL_10;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
  v13 = 1;
  if ( a5 )
  {
    v29 = *(_QWORD *)(a5 + 80);
    if ( v29 )
    {
      v14 = *(_QWORD *)(v29 + 56);
      if ( *(_DWORD *)(v29 + 36) )
      {
        v30 = *(_QWORD *)(v29 + 8);
        v35 = (void *)v30;
      }
      else
      {
        v30 = 0LL;
        v35 = 0LL;
      }
      goto LABEL_45;
    }
    v30 = 0LL;
    v35 = 0LL;
  }
  else
  {
    v30 = 0LL;
    v35 = 0LL;
    v31 = *(_QWORD *)(a4 + 528);
    if ( v31 )
    {
      v30 = TxfReferenceTxfVscbForDefaultReader(v31, a2, 0LL);
      v35 = (void *)v30;
    }
    v34 = v30 != 0;
  }
  v14 = 0LL;
LABEL_45:
  if ( v30 )
    *(_BYTE *)(a3 + 8) = 0;
  v8 = a1;
LABEL_10:
  v15 = v14;
  if ( !v14 )
    v15 = 1LL;
  v16 = *(_QWORD *)(v10 + 328);
  v38 = v16;
  v17 = 0;
  v36 = 0;
  v18 = 0;
  v19 = 0LL;
  v40 = 0LL;
  if ( v16 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
    v26 = v38;
    if ( (*(_DWORD *)(v38 + 4) & 0x200000) != 0 )
      v36 = *(_WORD *)(v10 + 188) != 0;
    v39 = *(_DWORD *)(v38 + 20);
    v27 = *(_QWORD *)(v26 + 24);
    if ( v27 )
      v40 = *(_QWORD *)(v27 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
    v17 = v36;
    v18 = v39;
    v19 = v40;
    v8 = a1;
  }
  if ( v8 && (*(_DWORD *)(v8 + 428) & 0x80008) != 0 )
  {
    v21 = *(unsigned __int16 *)(v10 + 188);
  }
  else
  {
    if ( v15 == 1 || v15 != v19 )
      v20 = *(unsigned __int16 *)(v10 + 188) - v18;
    else
      v20 = *(unsigned __int16 *)(v10 + 188);
    v21 = v20 - v17;
  }
  *(_DWORD *)a3 = v21;
  if ( !v21 )
    *(_BYTE *)(a3 + 8) = 1;
  if ( !v14 )
    v14 = 1LL;
  v22 = *(_QWORD *)(v10 + 328);
  v23 = 0;
  v24 = 0LL;
  v41 = 0LL;
  if ( v22 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
    v37 = (*(_DWORD *)(v22 + 4) & 0x200000) != 0;
    v9 = *(_DWORD *)(v22 + 20);
    v28 = *(_QWORD *)(v22 + 24);
    if ( v28 )
      v41 = *(_QWORD *)(v28 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
    v23 = v37;
    v24 = v41;
    v8 = a1;
  }
  if ( v8 && (*(_DWORD *)(v8 + 428) & 0x80008) != 0 )
  {
    v25 = *(unsigned __int16 *)(v10 + 190);
  }
  else if ( v14 == 1 || v14 != v24 )
  {
    v25 = *(unsigned __int16 *)(v10 + 190) - v9 - v23;
  }
  else
  {
    v25 = *(unsigned __int16 *)(v10 + 190) - v23;
  }
  *(_DWORD *)(a3 + 4) = v25;
  if ( v34 )
  {
    TxfDereferenceTxfVscb(v35);
  }
  else if ( v13 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL));
  }
  return 1;
}
