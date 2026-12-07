/*
 * XREFs of NtfsReadMftRecord
 * Callers:
 *     NtfsMountVolume
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsQueryMftRecord
 *     NtfsReadFileRecord
 *     NtfsRetrieveOtherFileName
 *     NtfsSetupUsnJournal
 *     NtfsTryOpenFcb
 * Callees:
 *     __security_check_cookie
 *     Feature_1486855481__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pddt_EtwWriteTransfer
 *     memmove
 *     NtfsAddToFileRecordCache
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftExceptionFilter
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsReadMftRecord(
        __int64 a1,
        __int64 a2,
        int *a3,
        LARGE_INTEGER a4,
        int a5,
        char a6,
        PVOID *Bcb,
        PVOID *Buffer)
{
  __int64 v8; // rbx
  __int64 v9; // r14
  char v10; // r13
  char v11; // r12
  LARGE_INTEGER v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // si
  __int64 *v20; // rdi
  int *v21; // rsi
  __int64 v22; // r8
  __int64 v23; // rsi
  unsigned int IsEnabledDeviceUsageNoInline; // eax
  __int64 v25; // rbx
  char v26; // al
  bool v27; // cf
  __int64 v28; // r13
  _OWORD *v29; // rax
  const GUID *v30; // r8
  LPCGUID ActivityIdThread; // rax
  PVOID v33; // [rsp+88h] [rbp-B8h] BYREF
  int *v34; // [rsp+90h] [rbp-B0h]
  __int64 v35; // [rsp+98h] [rbp-A8h] BYREF
  LARGE_INTEGER v36; // [rsp+A0h] [rbp-A0h]
  PVOID Src; // [rsp+A8h] [rbp-98h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-90h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-88h]
  LARGE_INTEGER Lsn; // [rsp+C0h] [rbp-80h] BYREF
  __int64 QuadPart; // [rsp+C8h] [rbp-78h]
  LARGE_INTEGER v42; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-68h]
  __int64 v44; // [rsp+E0h] [rbp-60h]
  _BYTE v45[24]; // [rsp+E8h] [rbp-58h] BYREF

  QuadPart = a4.QuadPart;
  v34 = a3;
  v8 = a2;
  v9 = a1;
  v39 = a1;
  v43 = a2;
  v44 = (__int64)a3;
  FileOffset = a4;
  Src = 0LL;
  v33 = 0LL;
  Lsn.QuadPart = 0LL;
  LODWORD(v35) = 0;
  v10 = 0;
  v11 = 0;
  *Bcb = 0LL;
  v36.QuadPart = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  v12 = v36;
  v13 = *(unsigned int *)(a2 + 360);
  v42 = v36;
  v14 = *(_QWORD *)(a2 + 48);
  if ( v36.QuadPart < 0 || v36.QuadPart + v13 > *(_QWORD *)(v14 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x620005051CLL,
      (__int64)Bcb,
      (_DWORD *)(*(_QWORD *)(v14 + 184) + 8LL),
      *(_QWORD *)(v14 + 184),
      0);
    NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v9, 0xC0000102, 0x5051Cu);
    }
    NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v14 + 184) + 8, *(_QWORD *)(v14 + 184), 328988LL);
    v9 = v39;
    if ( v39 )
    {
      *(_DWORD *)(v39 + 4) &= ~0x100u;
    }
    v10 = 1;
    v18 = 1LL;
    v12 = v36;
    v11 = 0;
    v8 = v43;
    v34 = (int *)v44;
    QuadPart = FileOffset.QuadPart;
  }
  else
  {
    if ( !CcMapData(*(PFILE_OBJECT *)(v14 + 280), &v42, v13, 1u, Bcb, Buffer) )
    {
      goto LABEL_12;
    }
    v16 = 16LL << *(_BYTE *)(v8 + 492);
    v17 = *(_QWORD *)(v8 + 56);
    if ( *(_QWORD *)(v17 + 32) < v16 )
    {
      v16 = *(_QWORD *)(v17 + 32);
    }
    if ( v36.QuadPart < v16 && *(_DWORD *)*Buffer != FileSignature )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v9, 0xC000003E, 0x170197u);
      }
      NtfsRaiseStatusInternal(v9, -1073741762, 0, 0, 1507735LL);
LABEL_12:
      NtfsRaiseStatusInternal(v9, -1073741608, 0, 0, 329015LL);
      __debugbreak();
    }
    v18 = 1LL;
  }
  if ( !v10 )
  {
    v19 = a6;
LABEL_20:
    v20 = (__int64 *)Buffer;
    goto LABEL_21;
  }
  v22 = *(unsigned int *)(v8 + 360);
  FileOffset = v12;
  v23 = *(_QWORD *)(v8 + 56);
  if ( v12.QuadPart < 0 || v12.QuadPart + v22 > *(_QWORD *)(v23 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      v9,
      2,
      0x620005051CLL,
      v15,
      (_DWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
      *(_QWORD *)(v23 + 184),
      0);
    NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v9, 0xC0000102, 0x5051Cu);
    }
    NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v23 + 184) + 8, *(_QWORD *)(v23 + 184), 328988LL);
    __debugbreak();
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v23 + 280), &FileOffset, v22, 1u, &v33, &Src) )
  {
    NtfsRaiseStatusInternal(v9, -1073741608, 0, 0, 329015LL);
    __debugbreak();
  }
  v19 = a6;
  if ( *(_DWORD *)Src != FileSignature )
  {
LABEL_43:
    v18 = (__int64)v33;
    if ( v33 )
    {
      CcUnpinData(v33);
      v33 = 0LL;
    }
    goto LABEL_20;
  }
  if ( (a6 & 2) != 0 )
  {
    NtfsPinMappedData(v9, *(_QWORD *)(v8 + 48), v12, *(unsigned int *)(v8 + 360), Bcb);
    memmove(*Buffer, Src, *(unsigned int *)(v8 + 360));
    Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
    CcSetDirtyPinnedData(*Bcb, &Lsn);
    goto LABEL_43;
  }
  if ( (a6 & 4) == 0 )
  {
    goto LABEL_43;
  }
  v20 = (__int64 *)Buffer;
  *Buffer = Src;
  if ( *Bcb )
  {
    CcUnpinData(*Bcb);
    *Bcb = 0LL;
  }
  v18 = (__int64)Bcb;
  *Bcb = v33;
  v33 = 0LL;
LABEL_21:
  if ( (v19 & 8) != 0 && (v16 = *v20, (*(_BYTE *)(*v20 + 22) & 1) != 0) && (!v10 || (v19 & 1) == 0) )
  {
    v21 = v34;
    NtfsCheckFileRecord(v9, v16, (__int64)v34, QuadPart, 1, (int *)&v35);
    if ( (unsigned int)Feature_1486855481__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = 1;
    }
  }
  else
  {
    v21 = v34;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
  {
    memset(v45, 0, sizeof(v45));
    v28 = *(_QWORD *)(*v20 + 32);
    if ( !v28 )
    {
      LODWORD(v28) = *v21;
    }
    if ( v9 && (v29 = *(_OWORD **)(v9 + 112)) != 0LL )
    {
      *(_OWORD *)&v45[8] = *v29;
      *(_QWORD *)v45 = &v45[8];
      v30 = (const GUID *)&v45[8];
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *(GUID *)&v45[8] = *ActivityIdThread;
        v30 = (const GUID *)&v45[8];
        *(_QWORD *)v45 = &v45[8];
      }
      else
      {
        v30 = 0LL;
        *(_QWORD *)v45 = 0LL;
      }
    }
    McTemplateK0pddt_EtwWriteTransfer(v18, v16, v30, v15, v28, *v21, 0);
  }
  IsEnabledDeviceUsageNoInline = Feature_1486855481__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( v11 )
    {
      IsEnabledDeviceUsageNoInline = *(_DWORD *)(v8 + 256);
      if ( IsEnabledDeviceUsageNoInline )
      {
        LOBYTE(IsEnabledDeviceUsageNoInline) = NtfsAddToFileRecordCache(v9, *v21, *Bcb, *v20);
      }
    }
  }
  else
  {
    IsEnabledDeviceUsageNoInline = *(_DWORD *)(v8 + 256);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v25 = *v20;
      v26 = *(_BYTE *)(v9 + 28);
      v27 = v26 == 3;
      LOBYTE(IsEnabledDeviceUsageNoInline) = v26 - 3;
      if ( !v27 && (_BYTE)IsEnabledDeviceUsageNoInline != 1 && *(_DWORD *)(v9 + 288) < 4u )
      {
        IsEnabledDeviceUsageNoInline = *(unsigned __int16 *)(v25 + 20);
        if ( IsEnabledDeviceUsageNoInline > ((2 * (*(_DWORD *)(*(_QWORD *)(v9 + 96) + 360LL) >> 9) + 51) & 0xFFFFFFF8)
          && *(_DWORD *)(v25 + 44) == *v21 )
        {
          *(_QWORD *)(v9 + 16 * (*(unsigned int *)(v9 + 288) + 19LL)) = CcRemapBcb(*Bcb);
          IsEnabledDeviceUsageNoInline = 2 * *(_DWORD *)(v9 + 288);
          *(_QWORD *)(v9 + 16LL * (unsigned int)(*(_DWORD *)(v9 + 288))++ + 296) = v25;
        }
      }
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
