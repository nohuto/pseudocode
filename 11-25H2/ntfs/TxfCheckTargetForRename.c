/*
 * XREFs of TxfCheckTargetForRename @ 0x1401CFA1C
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMatchIsoNames @ 0x1401CF450 (TxfMatchIsoNames.c)
 */

__int64 __fastcall TxfCheckTargetForRename(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v8; // r14
  int v9; // eax
  unsigned int v10; // r8d
  _RTL_AVL_TABLE *v11; // r12
  int v12; // esi
  __int16 *v13; // rax
  __int16 *v14; // rdi
  __int16 *v15; // rax
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 *v18; // rax
  int matched; // eax
  __int16 v20; // ax
  char v22; // [rsp+20h] [rbp-58h]
  __int64 Buffer; // [rsp+28h] [rbp-50h] BYREF
  __int64 v24; // [rsp+30h] [rbp-48h]
  PVOID RestartKey; // [rsp+80h] [rbp+8h] BYREF
  __int64 v26; // [rsp+90h] [rbp+18h]
  __int64 v27; // [rsp+98h] [rbp+20h]

  v26 = a3;
  v5 = 0;
  v22 = 0;
  LODWORD(v24) = 0;
  Buffer = 0LL;
  RestartKey = 0LL;
  v6 = *(_QWORD *)(a1 + 392);
  v7 = *(_QWORD *)(a3 + 528);
  if ( !v7 )
    goto LABEL_37;
  v8 = *(_QWORD *)(v7 + 64);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
  v22 = 1;
  v9 = *(_DWORD *)(v8 + 4);
  if ( (v9 & 0x200000) != 0 )
  {
    v5 = -1072103423;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_37;
    v10 = 2623263;
    goto LABEL_5;
  }
  if ( (v9 & 0x104) == 0 || v6 == *(_QWORD *)(v8 + 24) )
  {
    LOWORD(Buffer) = 4;
    WORD1(Buffer) = (unsigned __int8)(*(_WORD *)a2 >> 1);
    v24 = *(_QWORD *)(a2 + 8);
    v11 = (_RTL_AVL_TABLE *)(v7 + 120);
    v12 = 0;
    v27 = 0LL;
    v13 = (__int16 *)RtlLookupFirstMatchingElementGenericTableAvl((PRTL_AVL_TABLE)(v7 + 120), &Buffer, &RestartKey);
    v14 = v13;
    if ( v13 && (v16 = *v13, v16 < 0) )
    {
      v17 = v16 & 3;
      if ( v17 == 2 )
      {
        v15 = v14;
        goto LABEL_10;
      }
      if ( v17 == 1 )
      {
        v15 = (__int16 *)*((_QWORD *)v14 + 1);
        while ( 1 )
        {
LABEL_10:
          if ( !v14 )
          {
LABEL_11:
            ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
            v22 = 0;
            goto LABEL_37;
          }
          if ( !v6 || v6 != *((_QWORD *)v15 + 3) )
          {
            v5 = -1072103423;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280752u);
            goto LABEL_11;
          }
          do
          {
            v18 = (__int16 *)RtlEnumerateGenericTableWithoutSplayingAvl(v11, &RestartKey);
            v14 = v18;
            if ( !v18 )
              break;
            matched = TxfMatchIsoNames(v11, v18, &Buffer);
            v12 = matched;
            if ( !matched )
              break;
          }
          while ( matched != -1073741197 );
          if ( v12 )
            break;
          v12 = 0;
          if ( !v14 || *v14 >= 0 )
            goto LABEL_25;
          v20 = *v14 & 3;
          if ( v20 == 2 )
          {
            v15 = v14;
          }
          else if ( v20 == 1 )
          {
            v15 = (__int16 *)*((_QWORD *)v14 + 1);
          }
          else
          {
LABEL_26:
            v15 = 0LL;
          }
        }
        v12 = 0;
LABEL_25:
        v14 = 0LL;
        goto LABEL_26;
      }
    }
    else
    {
      v14 = 0LL;
    }
    v15 = 0LL;
    goto LABEL_10;
  }
  v5 = -1072103423;
  if ( NtfsStatusDebugFlags )
  {
    v10 = 2623279;
LABEL_5:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, v10);
  }
LABEL_37:
  if ( v22 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
  return v5;
}
