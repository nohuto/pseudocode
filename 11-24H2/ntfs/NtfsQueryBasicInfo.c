/*
 * XREFs of NtfsQueryBasicInfo @ 0x140204970
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     TxfCheckForDefaultReader @ 0x1401708C0 (TxfCheckForDefaultReader.c)
 */

void __fastcall NtfsQueryBasicInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 v6; // rsi
  __int64 v8; // rbx
  volatile signed __int32 *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // r9d
  int v13; // eax
  __int64 v14; // r8
  char v15; // [rsp+20h] [rbp-48h]
  bool v16; // [rsp+21h] [rbp-47h]
  __int64 v17; // [rsp+28h] [rbp-40h]
  volatile signed __int32 *v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h]

  v6 = a2;
  v8 = *(_QWORD *)(a2 + 184);
  v19 = a2;
  v15 = 0;
  v16 = 0;
  v9 = 0LL;
  v18 = 0LL;
  *a4 -= 40;
  v10 = *(_QWORD *)(a2 + 184);
  v17 = v10 + 128;
  if ( *(_QWORD *)(v8 + 328) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL), 1u);
    v15 = 1;
    if ( a5 )
    {
      v11 = *(_QWORD *)(a5 + 80);
      if ( v11 && *(_DWORD *)(v11 + 36) )
      {
        v9 = *(volatile signed __int32 **)(v11 + 8);
        v18 = v9;
      }
    }
    else if ( a1 )
    {
      TxfCheckForDefaultReader(a1, v6, (__int64 *)&v18);
      v9 = v18;
      v16 = v18 != 0LL;
    }
    if ( v9 )
    {
      v17 = *((_QWORD *)v9 + 13) + 16LL;
      if ( *((_QWORD *)v9 + 14) )
        v6 = *((_QWORD *)v9 + 14);
      v19 = v6;
    }
  }
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)(v8 + 192);
  *(_QWORD *)a3 = *(_QWORD *)v17;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(v17 + 8);
  *(_QWORD *)(a3 + 24) = *(_QWORD *)(v17 + 16);
  v12 = *(_DWORD *)(v17 + 48);
  v13 = v12 & 0x5AB4B7;
  v14 = *(unsigned __int16 *)(v19 + 460);
  if ( (v14 & 0x8000u) != 0LL )
    v13 |= 0x200u;
  if ( (v14 & 0x4000) != 0 )
    v13 |= 0x4000u;
  if ( (*(_DWORD *)(v19 + 512) & 0x100) != 0 )
    v13 |= 0x100u;
  if ( *(_DWORD *)(v19 + 256) == 160 && (v12 & 0x30000000) != 0 )
  {
    v13 |= v12 & 0x800 | 0x10;
  }
  else if ( (_BYTE)v14 )
  {
    v13 |= 0x800u;
  }
  if ( !v13 )
    v13 = 128;
  *(_DWORD *)(a3 + 32) = v13;
  if ( v16 )
  {
    TxfDereferenceTxfVscb(v18, 0, v14, v15);
  }
  else if ( v15 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 328) + 136LL));
  }
}
