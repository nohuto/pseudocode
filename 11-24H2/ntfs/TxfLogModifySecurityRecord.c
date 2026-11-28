/*
 * XREFs of TxfLogModifySecurityRecord @ 0x1401DA18C
 * Callers:
 *     TxfModifySecurity @ 0x1401DA858 (TxfModifySecurity.c)
 *     TxfUndoModifySecurityFile @ 0x1401EE03C (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1401D9E24 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddFileIdentityToLogRec @ 0x1401D9F68 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLogRecAlignment @ 0x14026CD9C (TxfAddLogRecAlignment.c)
 */

CLFS_LSN __fastcall TxfLogModifySecurityRecord(
        __int64 a1,
        LONGLONG a2,
        __int16 a3,
        _QWORD *a4,
        _QWORD *a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  ULONG v12; // esi
  ULONG v13; // r14d
  __int64 v14; // rbx
  unsigned int v15; // edx
  ULONG v16; // ecx
  unsigned __int16 v17; // r9
  __int64 v18; // rcx
  unsigned __int16 v19; // r9
  unsigned int v20; // r8d
  unsigned int v21; // edx
  unsigned __int16 v22; // r10
  unsigned int v23; // ecx
  ULONG v24; // edx
  ULONG v25; // ecx
  unsigned __int16 v26; // r9
  unsigned int v27; // ecx
  unsigned int v28; // eax
  __int16 v30; // ax
  __int16 v31; // ax
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // r8d
  ULONG v35; // edx
  unsigned int v36; // r8d
  __int64 v37; // rax
  __int64 v38; // rcx
  _WORD v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v40; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h]
  _QWORD *v43; // [rsp+70h] [rbp-90h]
  LONGLONG v44; // [rsp+78h] [rbp-88h]
  _QWORD v45[20]; // [rsp+80h] [rbp-80h] BYREF
  CLFS_WRITE_ENTRY v46[8]; // [rsp+120h] [rbp+20h] BYREF

  v12 = 0;
  v44 = a2;
  v13 = 0;
  v42 = a1;
  v43 = a4;
  v40 = 148;
  memset(v45, 0, 0x94uLL);
  v46[0].Buffer = v45;
  v39[0] = 1;
  LOWORD(v45[0]) = a3;
  v45[1] = v43[39];
  v45[2] = v43[1];
  HIDWORD(v45[0]) = 10;
  v46[0].ByteLength = 148;
  if ( a11 )
  {
    v45[10] = *(_QWORD *)(a11 + 80);
    v30 = *(_WORD *)(a11 + 88);
    v41 = 0LL;
    WORD1(v41) = 2 * v30;
    LOWORD(v41) = 2 * v30;
    if ( 2 * v30 )
      *((_QWORD *)&v41 + 1) = a11 + *(unsigned __int16 *)(a11 + 90);
    else
      *((_QWORD *)&v41 + 1) = 0LL;
    TxfAddUnicodeStringToLogRec((__int64)v46, v39, &v40, &v45[11], (unsigned __int16 *)&v41);
    v14 = v42;
    v12 = ~(unsigned __int8)(*(_DWORD *)(v44 + 16) >> 3) & 4;
  }
  else
  {
    v14 = v42;
    TxfAddFileIdentityToLogRec(v42, (__int64)v46, v39, &v40, (__int64)&v45[10], v43);
  }
  if ( a5 )
  {
    TxfAddFileIdentityToLogRec(v14, (__int64)v46, v39, &v40, (__int64)&v45[12], a5);
  }
  else if ( !a11 || (*(_BYTE *)(a11 + 112) & 2) != 0 )
  {
    LOWORD(v45[14]) |= 2u;
  }
  else
  {
    v45[12] = *(_QWORD *)(a11 + 96);
    v31 = *(_WORD *)(a11 + 104);
    v41 = 0LL;
    WORD1(v41) = 2 * v31;
    LOWORD(v41) = 2 * v31;
    if ( 2 * v31 )
      *((_QWORD *)&v41 + 1) = a11 + *(unsigned __int16 *)(a11 + 106);
    else
      *((_QWORD *)&v41 + 1) = 0LL;
    TxfAddUnicodeStringToLogRec((__int64)v46, v39, &v40, &v45[13], (unsigned __int16 *)&v41);
  }
  if ( a8 || a9 )
  {
    v15 = v40;
    if ( v40 + 7 >= v40 )
    {
      v16 = ((v40 + 7) & 0xFFFFFFF8) - v40;
      if ( v16 )
      {
        if ( ((v40 + 7) & 0xFFFFFFF8) < v40 )
        {
LABEL_35:
          if ( !NtfsStatusDebugFlags )
            goto LABEL_38;
          v34 = 3222534;
LABEL_37:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v34);
LABEL_38:
          ExRaiseStatus(-1073741437);
        }
        v15 = (v40 + 7) & 0xFFFFFFF8;
        v32 = v39[0];
        v17 = v39[0] + 1;
        v46[v32].Buffer = "        ";
        v46[v32].ByteLength = v16;
      }
      else
      {
        v17 = v39[0];
      }
      v18 = v17;
      LODWORD(v45[16]) = *(_DWORD *)(a8 + 24) - 20;
      v19 = v17 + 1;
      HIDWORD(v45[15]) = v15;
      v20 = LODWORD(v45[16]) + v15;
      v46[v18].ByteLength = v45[16];
      v21 = v20;
      v46[v18].Buffer = (PVOID)(a8 + 28);
      if ( v20 + 7 >= v20 )
      {
        v22 = v19;
        v23 = (v20 + 7) & 0xFFFFFFF8;
        v13 = v23 - v20;
        if ( v23 == v20 )
        {
LABEL_11:
          HIDWORD(v45[16]) = v21;
          v24 = *(_DWORD *)(a9 + 24) - 20;
          LODWORD(v45[17]) = v24;
          v46[v19].ByteLength = v24;
          v46[v22].Buffer = (PVOID)(a9 + 28);
          v25 = v24 + v20;
          goto LABEL_12;
        }
        if ( v23 >= v20 )
        {
          v21 = (v20 + 7) & 0xFFFFFFF8;
          v20 = v21;
          v33 = v19++;
          v22 = v19;
          v46[v33].Buffer = "        ";
          v46[v33].ByteLength = v13;
          goto LABEL_11;
        }
        goto LABEL_35;
      }
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_38;
    v34 = 3222520;
    goto LABEL_37;
  }
  TxfAddLogRecAlignment(v46, v39, &v40, 8LL);
  v35 = *(_DWORD *)(a11 + 128);
  v36 = v40;
  v19 = v39[0];
  v37 = *(unsigned int *)(a11 + 124);
  v38 = v39[0];
  LODWORD(v45[16]) = v35;
  HIDWORD(v45[15]) = v40;
  v46[v38].ByteLength = v35;
  v46[v38].Buffer = (PVOID)(a11 + v37);
  v25 = v35 + v36;
  v24 = v45[17];
LABEL_12:
  v26 = v19 + 1;
  HIDWORD(v45[17]) = a6;
  LODWORD(v45[18]) = a7;
  *(_QWORD *)((char *)&v45[14] + 4) = a10;
  LOWORD(v45[14]) |= (v43[22] & 0x10000000) != 0;
  if ( (v45[0] & 2) != 0 )
    v27 = v25 - v24 - v13;
  else
    v27 = 0;
  v28 = LOWORD(v45[0]);
  LOWORD(v28) = ~LOWORD(v45[0]);
  return TxfTransWriteLogArray(v44, v46, v26, v12, v14, (v28 >> 6) & 1, (v45[0] & 0x42) != 0, v27, 0LL);
}
