/*
 * XREFs of NtfsFillNetworkOpenInfo @ 0x1401BE1E0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401BDAF0 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1401BDF90 (NtfsFastQueryNetworkOpenInfo.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     TxfCheckForDefaultReader @ 0x1401708C0 (TxfCheckForDefaultReader.c)
 *     TxfUseCurrentFileInfo @ 0x1401BFBC0 (TxfUseCurrentFileInfo.c)
 *     TxfGetFcbInfo @ 0x140268410 (TxfGetFcbInfo.c)
 */

void __fastcall NtfsFillNetworkOpenInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r15
  __int64 v10; // rdi
  __int64 v11; // r14
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 FcbInfo; // rax
  __int64 v22; // rax
  char i; // bl
  char v24; // [rsp+20h] [rbp-48h]
  char v25; // [rsp+21h] [rbp-47h]
  char v26; // [rsp+22h] [rbp-46h]
  _QWORD *v27; // [rsp+28h] [rbp-40h]
  __int64 v28; // [rsp+30h] [rbp-38h]

  v9 = a5;
  v10 = *(_QWORD *)(a5 + 184);
  v11 = 0LL;
  a5 = 0LL;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v28 = v9;
  v12 = (_QWORD *)(v10 + 128);
  v27 = (_QWORD *)(v10 + 128);
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_OWORD *)(a4 + 32) = 0LL;
  *(_QWORD *)(a4 + 48) = 0LL;
  v13 = *(_QWORD *)(v10 + 328);
  if ( v13 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v24 = 1;
    if ( a6 )
    {
      v14 = *(_QWORD *)(a6 + 80);
      if ( v14 && *(_DWORD *)(v14 + 36) )
      {
        v11 = *(_QWORD *)(v14 + 8);
        a5 = v11;
      }
    }
    else if ( a3 )
    {
      TxfCheckForDefaultReader(a3, v9, &a5);
      v11 = a5;
      if ( !a5 )
        goto LABEL_5;
      v25 = 1;
    }
    else if ( !(unsigned int)TxfUseCurrentFileInfo(a1, v10, 1LL, *(_QWORD *)(a2 + 184)) )
    {
      LOBYTE(v20) = 1;
      FcbInfo = TxfGetFcbInfo(v10, v20, 0LL);
      if ( FcbInfo )
      {
        v12 = (_QWORD *)(FcbInfo + 16);
        v27 = (_QWORD *)(FcbInfo + 16);
        v26 = 1;
        v24 = 2;
      }
    }
    if ( v11 )
    {
      v12 = (_QWORD *)(*(_QWORD *)(v11 + 104) + 16LL);
      v27 = v12;
      v22 = v9;
      if ( *(_QWORD *)(v11 + 112) )
        v22 = *(_QWORD *)(v11 + 112);
      v28 = v22;
    }
  }
LABEL_5:
  *(_QWORD *)a4 = *v12;
  *(_QWORD *)(a4 + 16) = v12[1];
  *(_QWORD *)(a4 + 24) = v27[2];
  *(_QWORD *)(a4 + 8) = *(_QWORD *)(v10 + 192);
  v15 = (__int64)v27;
  v16 = *((_DWORD *)v27 + 12);
  *(_DWORD *)(a4 + 48) = v16;
  v17 = v16 & 0x5AB4B7;
  *(_DWORD *)(a4 + 48) = v17;
  if ( *(__int16 *)(v28 + 460) < 0 )
  {
    v17 |= 0x200u;
    *(_DWORD *)(a4 + 48) = v17;
  }
  if ( (*(_WORD *)(v28 + 460) & 0x4000) != 0 )
  {
    v17 |= 0x4000u;
    *(_DWORD *)(a4 + 48) = v17;
  }
  if ( (*(_DWORD *)(v28 + 512) & 0x100) != 0 )
  {
    v17 |= 0x100u;
    *(_DWORD *)(a4 + 48) = v17;
  }
  if ( *(_DWORD *)(v28 + 256) == 160 && (*(_DWORD *)(v10 + 176) & 0x30000000) != 0 )
  {
    *(_DWORD *)(a4 + 48) = v17 | 0x10;
    v17 |= 0x10 | *(_DWORD *)(v10 + 176) & 0x800;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(v28 + 460) )
  {
    v17 |= 0x800u;
LABEL_14:
    *(_DWORD *)(a4 + 48) = v17;
  }
  v18 = a5;
  if ( a5 && *(_DWORD *)(*(_QWORD *)(v9 + 528) + 4LL) == 128 )
  {
    *(_QWORD *)(a4 + 32) = *(_QWORD *)(a5 + 272);
    *(_QWORD *)(a4 + 40) = *(_QWORD *)(*(_QWORD *)(v18 + 264) + 8LL);
  }
  else
  {
    if ( v26 )
    {
      *(_QWORD *)(a4 + 32) = v27[4];
      v19 = v27[5];
    }
    else
    {
      *(_QWORD *)(a4 + 32) = *(_QWORD *)(v28 + 472);
      v19 = *(_QWORD *)(v28 + 32);
    }
    *(_QWORD *)(a4 + 40) = v19;
  }
  if ( !v17 )
    *(_DWORD *)(a4 + 48) = 128;
  for ( i = v24; i; --i )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL));
  if ( v25 )
    TxfDereferenceTxfVscb((volatile signed __int32 *)v18, 0, v15, 0);
}
