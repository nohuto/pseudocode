/*
 * XREFs of NtOfsPutData
 * Callers:
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsSetDesiredStorageClass
 *     NtfsSetupUsnJournal
 *     NtfsWalkAndUpdateSecurityStream
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtOfsPutData
 *     SetEfsData
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 * Callees:
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartChangeValue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtOfsPutData
 *     NtOfsSetLength
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 QuadPart, __int64 a4, char *a5)
{
  __int64 v5; // rdi
  char v8; // si
  char *v9; // r15
  PVOID v10; // rcx
  __int64 v11; // rax
  signed __int64 v12; // rsi
  ULONG v13; // r13d
  __int64 v14; // r9
  __int64 v15; // rcx
  signed __int64 v16; // r10
  signed __int64 v17; // rdx
  bool v18; // zf
  signed __int64 v19; // rcx
  __int64 v20; // rdx
  signed __int64 v21; // rax
  signed __int64 v22; // rdx
  PVOID v23; // r8
  ULONG v24; // r9d
  signed __int64 v25; // r8
  signed __int64 v26; // r9
  LARGE_INTEGER v27; // rsi
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // r8
  unsigned int v31; // r15d
  ULONG v32; // r13d
  __int64 v33; // r8
  char v34; // cl
  __int64 v35; // r8
  const void *v36; // rsi
  __int64 v37; // rax
  __int64 v38; // rcx
  _FILE_OBJECT *v39; // rcx
  LARGE_INTEGER v40; // rcx
  int v41; // edx
  signed __int64 v42; // r8
  int v43; // [rsp+60h] [rbp-F8h]
  char v44; // [rsp+70h] [rbp-E8h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  ULONG v46; // [rsp+80h] [rbp-D8h]
  PVOID Buffer; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+90h] [rbp-C8h]
  signed __int64 v49; // [rsp+98h] [rbp-C0h]
  LARGE_INTEGER FileOffset; // [rsp+A0h] [rbp-B8h] BYREF
  char *v51; // [rsp+A8h] [rbp-B0h]
  signed __int64 v52; // [rsp+B0h] [rbp-A8h]
  _QWORD v53[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned __int8 v54; // [rsp+168h] [rbp+10h]
  LARGE_INTEGER v55; // [rsp+170h] [rbp+18h] BYREF
  int v56; // [rsp+178h] [rbp+20h]

  v56 = a4;
  v55.QuadPart = QuadPart;
  v5 = (unsigned int)a4;
  v54 = 0;
  v8 = 1;
  v44 = 1;
  a4 = (unsigned int)a4;
  v48 = (unsigned int)a4;
  if ( QuadPart < 0 )
  {
    v54 = 1;
    v55 = *(LARGE_INTEGER *)(a2 + 32);
    NtOfsSetLength((_LIST_ENTRY *)a1, a2, v55.QuadPart + (unsigned int)a4);
    QuadPart = v55.QuadPart;
    a4 = (unsigned int)v5;
  }
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
  {
    v27 = *(LARGE_INTEGER *)(a2 + 192);
    FileOffset = v27;
    memset(v53, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(a2 + 184),
                            (PCUNICODE_STRING)(a2 + 264),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v53)
      || (*(_DWORD *)(a2 + 512) & 4) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 184);
      if ( v53[6] )
      {
        v30 = *(unsigned int *)(v53[4] + 16LL);
      }
      else
      {
        v30 = *(unsigned int *)(v29 + 8);
      }
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v29 + 96) + 48LL),
        (LARGE_INTEGER)(v30 << *(_BYTE *)(*(_QWORD *)(v29 + 96) + 492LL)),
        *(unsigned int *)(*(_QWORD *)(v29 + 96) + 360LL),
        (PVOID *)&v53[2]);
      v49 = v53[1];
      v31 = LODWORD(v53[0]) - LODWORD(v53[1]);
      v32 = v55.LowPart + *(unsigned __int16 *)(v53[0] + 20LL);
      v46 = v32;
      v33 = *(_QWORD *)(a2 + 184);
      v34 = *(_BYTE *)(*(_QWORD *)(v33 + 96) + 492LL);
      if ( v53[6] )
      {
        v35 = *(unsigned int *)(v53[4] + 16LL);
      }
      else
      {
        v35 = *(unsigned int *)(v33 + 8);
      }
      Buffer = (PVOID)(v53[0] + v32);
      v43 = *(_DWORD *)(v27.QuadPart + 360);
      v36 = a5;
      v37 = NtfsWriteLog(
              a1,
              *(_QWORD *)(FileOffset.QuadPart + 48),
              v53[2],
              7,
              (__int64)a5,
              v5,
              7,
              (__int64)Buffer,
              v5,
              v35 << v34,
              LOWORD(v53[0]) - LOWORD(v53[1]),
              v32,
              v43);
      v38 = v49;
      *(_QWORD *)(v49 + 8) = v37;
      NtfsRestartChangeValue(v38, v31, v32, v36, v5, 0);
      v39 = *(_FILE_OBJECT **)(a2 + 280);
      if ( v39 )
      {
        CcCopyWriteEx(v39, &v55, v5, 1u, Buffer, 0LL);
      }
      v40.QuadPart = v55.QuadPart + v48;
      v55 = v40;
      if ( v40.QuadPart <= *(_QWORD *)(a2 + 40) )
      {
        goto LABEL_97;
      }
      if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
      {
        v40 = v55;
      }
      v41 = *(_DWORD *)(a2 + 200);
      if ( (v41 & 0x20000) == 0 )
      {
        goto LABEL_96;
      }
      v42 = *(_QWORD *)(a2 + 464);
      if ( v42 < v40.QuadPart )
      {
        if ( (v41 & 0x200) == 0 )
        {
          goto LABEL_95;
        }
        goto LABEL_94;
      }
    }
    else
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9002C06EDLL,
        v28,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06EDLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2C06EDu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2885357LL);
    }
    if ( *(_QWORD *)(a2 + 40) > v40.QuadPart )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
      {
        if ( v40.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v40.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v42 )
          {
            if ( (v41 & 0x200) != 0 )
            {
              v40 = v55;
            }
            *(_QWORD *)(a2 + 464) = (v40.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_96;
        }
        if ( (v41 & 0x200) == 0 || v42 == 0x7FFFFFFFFFFFFFFFLL )
        {
          goto LABEL_95;
        }
      }
      else if ( (v41 & 0x200) == 0 || v42 == v40.QuadPart )
      {
        goto LABEL_95;
      }
LABEL_94:
      v40 = v55;
LABEL_95:
      *(LARGE_INTEGER *)(a2 + 464) = v40;
    }
LABEL_96:
    *(LARGE_INTEGER *)(a2 + 40) = v40;
LABEL_97:
    NtfsCleanupAttributeContext(v40.QuadPart, v53);
    return;
  }
  Buffer = 0LL;
  v9 = 0LL;
  v51 = 0LL;
  v52 = a4 + QuadPart;
  v10 = 0LL;
  Bcb = 0LL;
  v49 = 0LL;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Scb->FileObject != NULL");
    QuadPart = v55.QuadPart;
    v10 = Bcb;
    a4 = v5;
  }
  v11 = *(_QWORD *)(a2 + 32);
  if ( QuadPart > v11 )
  {
    NtOfsPutData(a1, a2, v11, QuadPart - v11, 0LL);
    QuadPart = v55.QuadPart;
    v10 = Bcb;
    a4 = v5;
  }
  while ( (_DWORD)v5 )
  {
    if ( v8 )
    {
      v12 = (QuadPart + v5 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( QuadPart > v12 )
      {
        v12 = QuadPart;
      }
      v49 = v12;
      v13 = v5 + QuadPart - v12;
      v46 = v13;
      v14 = v12;
      v15 = v12;
      v16 = v12;
      v17 = v12;
    }
    else
    {
      v12 = QuadPart + a4 - (unsigned int)v5;
      v17 = v12;
      v16 = v12;
      v15 = v12;
      v14 = v12;
      v49 = v12;
      v13 = 4096 - (v12 & 0xFFF);
      if ( v13 < (unsigned int)v5 )
      {
        v46 = 4096 - (v12 & 0xFFF);
      }
      else
      {
        v13 = v5;
        v46 = v5;
      }
    }
    v18 = a5 == 0LL;
    if ( a5 )
    {
      v9 = &a5[v12 - QuadPart];
      v51 = v9;
      v18 = a5 == 0LL;
    }
    if ( v18 )
    {
      v17 = v16;
    }
    if ( !a5 )
    {
      v15 = v14;
    }
    FileOffset.QuadPart = v12;
    if ( v15 < 0
      || (v19 = *(_QWORD *)(a2 + 24), v17 > v19)
      || (v20 = *(_QWORD *)(a2 + 192), v21 = *(_QWORD *)(v20 + 7776), v12 > v21)
      || v13 > v19 - v12
      || v13 > v21 - v12 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x64000505E9LL,
        v14,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505E9u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329193LL);
      __debugbreak();
    }
    if ( (*(_DWORD *)(a2 + 512) & 1) != 0 )
    {
      FileOffset.QuadPart = v12 - *(_QWORD *)(v20 + 1952);
    }
    if ( !CcPinRead(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v13, *(_DWORD *)(a1 + 12) & 1, &Bcb, &Buffer) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329219LL);
      __debugbreak();
    }
    v23 = Buffer;
    if ( Buffer < v9 && v44 && a5 )
    {
      v8 = 0;
      v44 = 0;
      v10 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v10 = 0LL;
        Bcb = 0LL;
      }
      QuadPart = v55.QuadPart;
      a4 = v48;
    }
    else
    {
      v24 = v13;
      if ( v54 )
      {
        v24 = 0;
        v23 = 0LL;
      }
      NtfsWriteLog(
        a1,
        a2,
        (_DWORD)Bcb,
        8,
        (__int64)v9,
        v13,
        8 * (v54 ^ 1),
        (__int64)v23,
        v24,
        v12 & 0xFFFFFFFFFFFFF000uLL,
        v12 & 0xFFF,
        0,
        (v12 & 0xFFF) + v13);
      if ( a5 )
      {
        memmove(Buffer, v9, v13);
      }
      else
      {
        memset(Buffer, 0, v13);
      }
      v10 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v10 = 0LL;
        Bcb = 0LL;
      }
      v5 = (unsigned int)v5 - v13;
      v56 = v5;
      QuadPart = v55.QuadPart;
      v8 = v44;
      a4 = v48;
    }
  }
  v22 = v52;
  if ( v52 <= *(_QWORD *)(a2 + 40) )
  {
    goto LABEL_60;
  }
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v25 = *(_QWORD *)(a2 + 464);
    if ( v25 >= v52 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v52 )
      {
        goto LABEL_30;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v52 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v26 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v26 < v25 )
        {
          *(_QWORD *)(a2 + 464) = v26;
        }
        goto LABEL_30;
      }
    }
    *(_QWORD *)(a2 + 464) = v52;
  }
LABEL_30:
  *(_QWORD *)(a2 + 40) = v22;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  if ( *(_QWORD *)(a2 + 592) != a2 + 592 )
  {
    *(_DWORD *)(a1 + 12) |= 0x20000000u;
  }
  v10 = Bcb;
LABEL_60:
  if ( v10 )
  {
    CcUnpinData(v10);
  }
}
