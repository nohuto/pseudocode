/*
 * XREFs of TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x14028F250
 * Callers:
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x14004B0A0 (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfReadTopsMetadataStream @ 0x14028E8A0 (TxfReadTopsMetadataStream.c)
 */

__int64 __fastcall TxfMergeTopsDefaultSettingsWithSpecifiedSettings(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // edx
  int v14; // eax
  char v15; // r8
  __int64 v16; // rax
  unsigned int v17; // ecx
  int v18; // ecx
  _QWORD *v20; // [rsp+20h] [rbp-39h]
  __int64 v21; // [rsp+28h] [rbp-31h]
  __int64 v22; // [rsp+30h] [rbp-29h]
  __int64 v23; // [rsp+38h] [rbp-21h]
  int v24; // [rsp+80h] [rbp+27h] BYREF
  int v25; // [rsp+84h] [rbp+2Bh] BYREF
  int v26; // [rsp+88h] [rbp+2Fh] BYREF
  _DWORD v27[9]; // [rsp+8Ch] [rbp+33h] BYREF
  __int16 v28; // [rsp+C8h] [rbp+6Fh] BYREF
  unsigned __int16 v29; // [rsp+D8h] [rbp+7Fh] BYREF

  LOBYTE(v29) = a4;
  v4 = 0;
  if ( a2 )
  {
    v8 = *(_QWORD *)(a2 + 288);
    if ( v8 )
    {
      v9 = v8;
      v24 = 0;
      v10 = *(_QWORD *)(v8 + 184);
      v25 = 0;
      v26 = 0;
      v29 = 0;
      v28 = 0;
      v27[0] = 0;
      NtfsAcquireSharedFcb(a1, v10, v9, 0);
      TxfReadTopsMetadataStream(
        a1,
        *(_QWORD *)(a2 + 288),
        v11,
        v12,
        v20,
        v21,
        v22,
        v23,
        0LL,
        0LL,
        &v24,
        &v25,
        &v26,
        &v29,
        &v28,
        v27);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), 0);
      v13 = *(_DWORD *)a3;
      if ( (*(_DWORD *)a3 & 0x41) == 0 && v24 != -1 )
      {
        if ( v24 )
        {
          *(_DWORD *)(a3 + 20) = v24;
          v13 = v13 & 0xFFFFFFBE | 1;
        }
        else
        {
          *(_DWORD *)(a3 + 20) = 0;
          v13 = v13 & 0xFFFFFFBE | 0x40;
        }
        *(_DWORD *)a3 = v13;
      }
      if ( (v13 & 0x82) == 0 && v25 != -1 )
      {
        if ( v25 )
        {
          *(_DWORD *)(a3 + 16) = v25;
          v13 = v13 & 0xFFFFFF7D | 2;
        }
        else
        {
          *(_DWORD *)(a3 + 16) = 0;
          v13 = v13 & 0xFFFFFF7D | 0x80;
        }
        *(_DWORD *)a3 = v13;
      }
      if ( (v13 & 0x18) == 0 )
      {
        v14 = v26;
        if ( v26 != -1 )
        {
          if ( v26 >= 0 )
          {
            v13 = v13 & 0xFFFFFFE7 | 8;
          }
          else
          {
            v14 = v26 & 0x7FFFFFFF;
            v13 = v13 & 0xFFFFFFE7 | 0x10;
          }
          *(_DWORD *)(a3 + 24) = v14;
          *(_DWORD *)a3 = v13;
        }
      }
      if ( (v13 & 0x20) == 0 && v29 != 0xFFFF )
      {
        if ( v29 )
        {
          v13 |= 0x20u;
          *(_DWORD *)(a3 + 28) = v29;
        }
        else
        {
          v13 &= ~0x20u;
          *(_DWORD *)(a3 + 28) = 0;
        }
        *(_DWORD *)a3 = v13;
      }
      if ( (v13 & 0x400) == 0 && v28 != -1 )
      {
        v13 |= 0x400u;
        *(_WORD *)(a3 + 38) = v28;
        *(_DWORD *)a3 = v13;
      }
      if ( (v13 & 0x3000) == 0 )
      {
        v15 = v27[0];
        if ( (v27[0] & 0xC) == 0xC )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
          {
            McTemplateU0spj_EtwWriteTransfer(
              0xFFFFLL,
              &txfcallbacks_c27185,
              "TxfMergeTopsDefaultSettingsWithSpecifiedSettings",
              a2,
              a2 + 672);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x286A3Au);
          return (unsigned int)-1072103418;
        }
        v16 = *(_QWORD *)(a2 + 16);
        if ( a2 == *(_QWORD *)(v16 + 6248)
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 248) + 16LL) + 48LL) & 0x100) != 0 )
        {
          goto LABEL_44;
        }
        if ( (v27[0] & 4) != 0 )
        {
          v13 |= 0x1000u;
          *(_DWORD *)a3 = v13;
        }
        if ( (v15 & 8) != 0 )
LABEL_44:
          *(_DWORD *)a3 = v13 | 0x2000;
      }
    }
  }
  v17 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 0x400) == 0 )
  {
    v17 |= 0x400u;
    *(_WORD *)(a3 + 38) = 1;
    *(_DWORD *)a3 = v17;
  }
  if ( (v17 & 0x3000) == 0 )
  {
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
      v18 = v17 | 0x2000;
    else
      v18 = v17 | 0x1000;
    *(_DWORD *)a3 = v18;
  }
  return v4;
}
