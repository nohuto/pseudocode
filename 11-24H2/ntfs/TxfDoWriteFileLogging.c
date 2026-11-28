/*
 * XREFs of TxfDoWriteFileLogging @ 0x14028B634
 * Callers:
 *     TxfLogPriorToWrite @ 0x140036D50 (TxfLogPriorToWrite.c)
 *     TxfLogOldStreamData @ 0x140110938 (TxfLogOldStreamData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x140037CD0 (TxfMakeRmRelativeNormalizedName.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1401D9E24 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall TxfDoWriteFileLogging(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        int a8,
        int a9)
{
  __int64 v9; // rdi
  char v11; // bl
  char v12; // cl
  int v13; // eax
  unsigned __int64 v14; // r13
  ULONG v15; // r10d
  unsigned int v16; // edx
  _QWORD *v17; // rcx
  unsigned __int16 *v18; // r8
  __int64 v19; // rdx
  unsigned int v20; // r10d
  unsigned __int16 v21; // r11
  ULONG v22; // r8d
  unsigned int v23; // eax
  unsigned int v24; // r8d
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // ebx
  unsigned __int16 v28; // di
  __int64 v29; // rdx
  unsigned __int16 v30; // di
  BOOLEAN v31; // al
  struct _ERESOURCE *v32; // rcx
  CLFS_LSN v33; // rbx
  char v34; // al
  __int64 v35; // rax
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  __int64 *v38; // rax
  __int64 v39; // rcx
  __int64 **v40; // rdx
  __int64 result; // rax
  char v42; // [rsp+50h] [rbp-278h]
  char v43; // [rsp+51h] [rbp-277h]
  _WORD v44[2]; // [rsp+54h] [rbp-274h] BYREF
  ULONG v45; // [rsp+58h] [rbp-270h] BYREF
  unsigned int v46; // [rsp+5Ch] [rbp-26Ch]
  __int64 v47; // [rsp+60h] [rbp-268h]
  __int64 v48; // [rsp+68h] [rbp-260h]
  __int64 v49; // [rsp+70h] [rbp-258h]
  _QWORD *v50; // [rsp+78h] [rbp-250h]
  __int128 v51; // [rsp+80h] [rbp-248h] BYREF
  _QWORD v52[54]; // [rsp+90h] [rbp-238h] BYREF
  CLFS_WRITE_ENTRY v53; // [rsp+240h] [rbp-88h] BYREF
  const char *v54; // [rsp+250h] [rbp-78h]
  unsigned int v55; // [rsp+258h] [rbp-70h]

  v9 = a4;
  v47 = a4;
  v48 = a2;
  v49 = a1;
  v50 = a3;
  v42 = 0;
  v11 = 1;
  v43 = 1;
  v46 = 0;
  memset(v52, 0, 0x1A4uLL);
  v52[2] = a3[1];
  LODWORD(v52[15]) = 0;
  HIDWORD(v52[0]) = 6;
  if ( v9 )
  {
    v13 = 0;
    if ( a7 )
    {
      LOWORD(v52[0]) = 3;
      v12 = 3;
    }
    else
    {
      LOWORD(v52[0]) = 1;
      v12 = 1;
    }
    v14 = a6;
  }
  else
  {
    if ( a8 && (*(_BYTE *)(a7 + 30) & 2) != 0 )
    {
      LOWORD(v52[0]) = 3;
      LODWORD(v52[15]) = 1;
      v12 = 3;
      v13 = 1;
    }
    else
    {
      LOWORD(v52[0]) = 2;
      v12 = 2;
      v13 = 0;
    }
    v14 = 0LL;
  }
  if ( a9 && (v12 & 2) != 0 )
    LODWORD(v52[15]) = v13 | 2;
  v52[1] = a3[39];
  do
  {
    if ( a7 && v11 )
    {
      WORD2(v52[19]) = *(_WORD *)(a7 + 28);
      v52[18] = CLFS_LSN_INVALID_EXT.ullOffset;
      v52[16] = *(_QWORD *)a7;
      LODWORD(v52[19]) = *(_DWORD *)(a7 + 24);
      LODWORD(v52[20]) = *(_DWORD *)(a7 + 32);
      BYTE6(v52[19]) = *(_BYTE *)(a7 + 30);
      v52[17] = *(_QWORD *)(a7 + 8);
      v15 = 16 * LODWORD(v52[19]) + 164;
      v45 = v15;
      v16 = 0;
      if ( 8 * LODWORD(v52[19]) )
      {
        do
        {
          *((_WORD *)&v52[20] + v16 + 2) = *(_WORD *)(a7 + 2LL * v16 + 36);
          ++v16;
        }
        while ( v16 < 8 * LODWORD(v52[19]) );
        v9 = v47;
      }
    }
    else
    {
      v15 = 180;
      v45 = 180;
      LOWORD(v52[0]) = 1;
    }
    v53.Buffer = v52;
    v53.ByteLength = v15;
    v44[0] = 1;
    v51 = 0LL;
    if ( *(_WORD *)a3 == 1794 )
    {
      v17 = a3;
      v18 = 0LL;
    }
    else
    {
      v18 = (unsigned __int16 *)a3;
      v17 = (_QWORD *)a3[23];
    }
    v52[10] = v17[39];
    if ( v17[39] )
    {
      v19 = v17[41];
      if ( (*(_DWORD *)(v19 + 4) & 0x200000) != 0 )
      {
        LOWORD(v52[11]) = 0;
      }
      else if ( v18 )
      {
        TxfMakeRmRelativeNormalizedName(v17[40], v18 + 328, (__int64)&v51);
        v22 = (unsigned __int16)v51;
        if ( (_WORD)v51 )
        {
          if ( v20 + 1 < v20 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v24 = 3222520;
LABEL_45:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v24);
            }
LABEL_46:
            ExRaiseStatus(-1073741437);
          }
          v23 = ((v20 + 1) & 0xFFFFFFFE) - v20;
          if ( v23 )
          {
            if ( ((v20 + 1) & 0xFFFFFFFE) < v20 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v24 = 3222534;
                goto LABEL_45;
              }
              goto LABEL_46;
            }
            v20 = (v20 + 1) & 0xFFFFFFFE;
            v54 = "        ";
            v55 = v23;
            v21 = 2;
          }
          if ( v20 > 0xFFFF )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 0x312C50u);
            ExRaiseStatus(-1073741675);
          }
          LOWORD(v52[11]) = (unsigned __int16)v51 >> 1;
          WORD1(v52[11]) = v20;
          if ( (unsigned __int16)v51 + v20 < v20 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v24 = 3222616;
              goto LABEL_45;
            }
            goto LABEL_46;
          }
          v45 = (unsigned __int16)v51 + v20;
          v25 = 2LL * v21;
          *((_QWORD *)&v53.Buffer + v25) = *((_QWORD *)&v51 + 1);
          *(&v53.ByteLength + 2 * v25) = v22;
          v44[0] = v21 + 1;
        }
        else
        {
          LODWORD(v52[11]) = 0;
        }
      }
      else if ( *(_QWORD *)(v19 + 152) )
      {
        TxfAddUnicodeStringToLogRec((__int64)&v53, v44, &v45, &v52[11], *(unsigned __int16 **)(v19 + 152));
      }
      else
      {
        TxfHardErrorFcn(0LL, *(_QWORD *)(v19 + 40), -1073741595, 0x312D45u);
      }
    }
    v26 = *(_QWORD *)(v48 + 16);
    HIDWORD(v52[12]) = *(_DWORD *)(v26 + 4);
    TxfAddUnicodeStringToLogRec((__int64)&v53, v44, &v45, &v52[12], (unsigned __int16 *)(v26 + 8));
    v27 = (v52[0] & 2) != 0 ? v45 : 0;
    HIDWORD(v52[14]) = v45;
    LODWORD(v52[14]) = 0;
    if ( v9 )
    {
      v28 = v44[0];
      if ( v14 <= 0x2000 )
        *(&v53.ByteLength + 4 * v44[0]) = v14;
      else
        *(&v53.ByteLength + 4 * v44[0]) = 0x2000;
      v29 = *(&v53.ByteLength + 4 * v28);
      v14 -= v29;
      v52[13] = v46 + a5;
      LODWORD(v52[14]) = v29;
      *((_QWORD *)&v53.Buffer + 2 * v28) = v46 + v47;
      v30 = v28 + 1;
    }
    else
    {
      v30 = v44[0];
    }
    if ( (v52[0] & 1) != 0 && v43 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a3[41] + 136LL), 1u);
      v31 = ClfsLsnInvalid((const CLFS_LSN *)(a3[41] + 120LL));
      v32 = *(struct _ERESOURCE **)(a3[41] + 136LL);
      if ( v31 )
      {
        ExReleaseResourceLite(v32);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a3[40] + 24LL) + 856LL), Executive, 0, 0, 0LL);
        v42 = 1;
      }
      else
      {
        ExReleaseResourceLite(v32);
      }
    }
    v33 = TxfTransWriteLogArray(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 16) + 64LL) + 24LL),
            &v53,
            v30,
            0,
            v49,
            0,
            0,
            v27,
            0LL);
    v34 = v42;
    if ( v42 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a3[41] + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(a3[41] + 120LL)) )
      {
        *(CLFS_LSN *)(a3[41] + 120LL) = v33;
        v35 = a3[41] + 104LL;
        v36 = *(_QWORD *)v35;
        v37 = *(_QWORD **)(a3[41] + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v35 + 8LL) != v35
          || *v37 != v35
          || (*v37 = v36,
              *(_QWORD *)(v36 + 8) = v37,
              v38 = (__int64 *)(a3[41] + 104LL),
              v39 = a3[40] + 632LL,
              v40 = *(__int64 ***)(a3[40] + 640LL),
              *v40 != (__int64 *)v39) )
        {
          __fastfail(3u);
        }
        *v38 = v39;
        v38[1] = (__int64)v40;
        *v40 = v38;
        *(_QWORD *)(v39 + 8) = v38;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a3[40] + 24LL) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(a3[41] + 136LL));
      v34 = 0;
      v42 = 0;
    }
    if ( v34 )
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a3[40] + 24LL) + 856LL), 0);
    if ( a7 )
    {
      if ( v43 )
        *(CLFS_LSN *)(a7 + 16) = v33;
    }
    result = 2LL * v30;
    v46 += LODWORD(v52[2 * v30 + 53]);
    v11 = 0;
    v43 = 0;
    v9 = v47;
  }
  while ( v14 );
  return result;
}
