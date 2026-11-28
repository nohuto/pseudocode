/*
 * XREFs of NtOfsPutData @ 0x140152A50
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsResetStreamTransition @ 0x1400576D0 (EfsResetStreamTransition.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1400F0234 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     EfsSetStreamTransition @ 0x14012AC00 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x14012C30C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14012C458 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14012CBF8 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 *     NtfsSetDesiredStorageClass @ 0x14014F974 (NtfsSetDesiredStorageClass.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401533D0 (NtfsWriteFcbUsnRecordToJournal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8634 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1401B06C0 (NtfsPinMappedData.c)
 *     NtfsRestartChangeValue @ 0x14022E4C0 (NtfsRestartChangeValue.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4, __int64 a5)
{
  signed __int64 v5; // rdi
  char v8; // si
  PVOID v9; // r15
  PVOID v10; // rcx
  __int64 v11; // rax
  signed __int64 v12; // rsi
  ULONG v13; // r13d
  signed __int64 v14; // r9
  __int64 v15; // rcx
  signed __int64 v16; // r10
  signed __int64 v17; // rdx
  bool v18; // zf
  signed __int64 v19; // rcx
  __int64 v20; // rdx
  signed __int64 v21; // rax
  signed __int64 v22; // rdx
  int v23; // ecx
  PVOID v24; // r8
  ULONG v25; // r9d
  signed __int64 v26; // r8
  LARGE_INTEGER v27; // rsi
  int v28; // r9d
  __int64 v29; // rax
  __int64 v30; // r8
  unsigned int v31; // r15d
  ULONG v32; // r13d
  __int64 v33; // r8
  char v34; // cl
  __int64 v35; // r8
  __int64 v36; // rsi
  __int64 v37; // rax
  signed __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rcx
  signed __int64 v41; // rcx
  int v42; // edx
  signed __int64 v43; // r8
  PVOID *Buffer; // [rsp+28h] [rbp-130h]
  int Buffera; // [rsp+28h] [rbp-130h]
  int v46; // [rsp+60h] [rbp-F8h]
  char v47; // [rsp+70h] [rbp-E8h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  ULONG v49; // [rsp+80h] [rbp-D8h]
  PVOID v50; // [rsp+88h] [rbp-D0h] BYREF
  signed __int64 v51; // [rsp+90h] [rbp-C8h]
  signed __int64 v52; // [rsp+98h] [rbp-C0h]
  LARGE_INTEGER FileOffset; // [rsp+A0h] [rbp-B8h] BYREF
  PVOID v54; // [rsp+A8h] [rbp-B0h]
  signed __int64 v55; // [rsp+B0h] [rbp-A8h]
  _QWORD v56[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned __int8 v57; // [rsp+168h] [rbp+10h]
  __int64 v58; // [rsp+170h] [rbp+18h] BYREF
  int v59; // [rsp+178h] [rbp+20h]

  v59 = a4;
  v58 = a3;
  v5 = (unsigned int)a4;
  v57 = 0;
  v8 = 1;
  v47 = 1;
  a4 = (unsigned int)a4;
  v51 = (unsigned int)a4;
  if ( a3 < 0 )
  {
    v57 = 1;
    v58 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1, a2, v58 + (unsigned int)a4);
    a3 = v58;
    a4 = (unsigned int)v5;
  }
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
  {
    v27 = *(LARGE_INTEGER *)(a2 + 192);
    FileOffset = v27;
    memset(v56, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v56)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2885357,
        v28,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06EDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2C06EDu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2885357LL);
    }
    v29 = *(_QWORD *)(a2 + 184);
    if ( v56[6] )
      v30 = *(unsigned int *)(v56[4] + 16LL);
    else
      v30 = *(unsigned int *)(v29 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v29 + 96) + 48LL),
      v30 << *(_BYTE *)(*(_QWORD *)(v29 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v29 + 96) + 360LL),
      &v56[2]);
    v52 = v56[1];
    v31 = LODWORD(v56[0]) - LODWORD(v56[1]);
    v32 = v58 + *(unsigned __int16 *)(v56[0] + 20LL);
    v49 = v32;
    v33 = *(_QWORD *)(a2 + 184);
    v34 = *(_BYTE *)(*(_QWORD *)(v33 + 96) + 492LL);
    if ( v56[6] )
      v35 = *(unsigned int *)(v56[4] + 16LL);
    else
      v35 = *(unsigned int *)(v33 + 8);
    v50 = (PVOID)(v56[0] + v32);
    v46 = *(_DWORD *)(v27.QuadPart + 360);
    v36 = a5;
    v37 = NtfsWriteLog(
            a1,
            *(_QWORD *)(FileOffset.QuadPart + 48),
            v56[2],
            7,
            a5,
            v5,
            7,
            (__int64)v50,
            v5,
            v35 << v34,
            LOWORD(v56[0]) - LOWORD(v56[1]),
            v32,
            v46);
    v38 = v52;
    *(_QWORD *)(v52 + 8) = v37;
    LOBYTE(Buffera) = 0;
    NtfsRestartChangeValue(v38, v31, v32, v36, v5, Buffera);
    v40 = *(_QWORD *)(a2 + 280);
    if ( v40 )
    {
      LOBYTE(v39) = 1;
      CcCopyWriteEx(v40, &v58, (unsigned int)v5, v39, v50, 0LL);
    }
    v41 = v58 + v51;
    v58 = v41;
    if ( v41 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_97;
    if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
      v41 = v58;
    v42 = *(_DWORD *)(a2 + 200);
    if ( (v42 & 0x20000) != 0 )
    {
      v43 = *(_QWORD *)(a2 + 464);
      if ( v43 < v41 )
      {
        if ( (v42 & 0x200) == 0 )
          goto LABEL_95;
        goto LABEL_94;
      }
      if ( *(_QWORD *)(a2 + 40) > v41 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v41 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)((v41 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v43 )
            {
              if ( (v42 & 0x200) != 0 )
                v41 = v58;
              *(_QWORD *)(a2 + 464) = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_96;
          }
          if ( (v42 & 0x200) == 0 || v43 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_95;
        }
        else if ( (v42 & 0x200) == 0 || v43 == v41 )
        {
          goto LABEL_95;
        }
LABEL_94:
        v41 = v58;
LABEL_95:
        *(_QWORD *)(a2 + 464) = v41;
      }
    }
LABEL_96:
    *(_QWORD *)(a2 + 40) = v41;
LABEL_97:
    NtfsCleanupAttributeContext(v41, v56);
    return;
  }
  v50 = 0LL;
  v9 = 0LL;
  v54 = 0LL;
  v55 = a4 + a3;
  v10 = 0LL;
  Bcb = 0LL;
  v52 = 0LL;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Scb->FileObject != NULL");
    a3 = v58;
    v10 = Bcb;
    a4 = v5;
  }
  v11 = *(_QWORD *)(a2 + 32);
  if ( a3 > v11 )
  {
    NtOfsPutData(a1, a2, v11, a3 - v11, 0LL);
    a3 = v58;
    v10 = Bcb;
    a4 = v5;
  }
  while ( (_DWORD)v5 )
  {
    if ( v8 )
    {
      v12 = (a3 + v5 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v12 )
        v12 = a3;
      v52 = v12;
      v13 = v5 + a3 - v12;
      v49 = v13;
      v14 = v12;
      v15 = v12;
      v16 = v12;
      v17 = v12;
    }
    else
    {
      v12 = a3 + a4 - (unsigned int)v5;
      v17 = v12;
      v16 = v12;
      v15 = v12;
      v14 = v12;
      v52 = v12;
      v13 = 4096 - (v12 & 0xFFF);
      if ( v13 < (unsigned int)v5 )
      {
        v49 = 4096 - (v12 & 0xFFF);
      }
      else
      {
        v13 = v5;
        v49 = v5;
      }
    }
    v18 = a5 == 0;
    if ( a5 )
    {
      v9 = (PVOID)(a5 + v12 - a3);
      v54 = v9;
      v18 = a5 == 0;
    }
    if ( v18 )
      v17 = v16;
    if ( !a5 )
      v15 = v14;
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
        329193,
        v14,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 329193LL);
    }
    if ( (*(_DWORD *)(a2 + 512) & 1) != 0 )
      FileOffset.QuadPart = v12 - *(_QWORD *)(v20 + 1952);
    if ( !CcPinRead(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v13, *(_DWORD *)(a1 + 12) & 1, &Bcb, &v50) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329219LL);
    v24 = v50;
    if ( v50 < v9 && v47 && a5 )
    {
      v8 = 0;
      v47 = 0;
      v10 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v10 = 0LL;
        Bcb = 0LL;
      }
      a3 = v58;
      a4 = v51;
    }
    else
    {
      v25 = v13;
      if ( v57 )
      {
        v25 = 0;
        v24 = 0LL;
      }
      NtfsWriteLog(
        a1,
        a2,
        (_DWORD)Bcb,
        8,
        (__int64)v9,
        v13,
        8 * (v57 ^ 1),
        (__int64)v24,
        v25,
        v12 & 0xFFFFFFFFFFFFF000uLL,
        v12 & 0xFFF,
        0,
        (v12 & 0xFFF) + v13);
      if ( a5 )
        memmove(v50, v9, v13);
      else
        memset(v50, 0, v13);
      v10 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v10 = 0LL;
        Bcb = 0LL;
      }
      v5 = (unsigned int)v5 - v13;
      v59 = v5;
      a3 = v58;
      v8 = v47;
      a4 = v51;
    }
  }
  v22 = v55;
  if ( v55 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_60;
  v23 = *(_DWORD *)(a2 + 200);
  if ( (v23 & 0x20000) != 0 )
  {
    v26 = *(_QWORD *)(a2 + 464);
    if ( v26 >= v55 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v55 )
        goto LABEL_30;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v55 != 0x7FFFFFFFFFFFFFFFLL )
      {
        a4 = (v55 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( a4 < v26 )
          *(_QWORD *)(a2 + 464) = a4;
        goto LABEL_30;
      }
    }
    *(_QWORD *)(a2 + 464) = v55;
  }
LABEL_30:
  *(_QWORD *)(a2 + 40) = v22;
  LOBYTE(Buffer) = 1;
  LOBYTE(a4) = 1;
  NtfsWriteFileSizes(a1, a2, 0, a4, 1, Buffer);
  if ( *(_QWORD *)(a2 + 592) != a2 + 592 )
    *(_DWORD *)(a1 + 12) |= 0x20000000u;
  v10 = Bcb;
LABEL_60:
  if ( v10 )
    CcUnpinData(v10);
}
