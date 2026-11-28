/*
 * XREFs of NtfsReadMftRecord @ 0x140156D70
 * Callers:
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsRetrieveOtherFileName @ 0x140145440 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x140155E40 (NtfsReadFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1401564E0 (NtfsTryOpenFcb.c)
 *     NtfsQueryMftRecord @ 0x140156C90 (NtfsQueryMftRecord.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAddToFileRecordCache @ 0x14001C5A0 (NtfsAddToFileRecordCache.c)
 *     NtfsReadMftExceptionFilter @ 0x1400352D4 (NtfsReadMftExceptionFilter.c)
 *     Feature_1486855481__private_IsEnabledDeviceUsageNoInline @ 0x14003F150 (Feature_1486855481__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateK0pddt_EtwWriteTransfer @ 0x14004C89C (McTemplateK0pddt_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCheckFileRecord @ 0x1401573B0 (NtfsCheckFileRecord.c)
 *     NtfsPinMappedData @ 0x1401B06C0 (NtfsPinMappedData.c)
 */

char __fastcall NtfsReadMftRecord(
        __int64 a1,
        LARGE_INTEGER a2,
        int *a3,
        LARGE_INTEGER a4,
        int a5,
        char a6,
        PVOID *Bcb,
        PVOID *Buffer)
{
  char v10; // r12
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 v13; // r9
  PVOID v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  int *v17; // rsi
  unsigned int IsEnabledDeviceUsageNoInline; // eax
  _DWORD *v19; // rbx
  char v20; // al
  bool v21; // cf
  __int64 v22; // r13
  _OWORD *v23; // rax
  const GUID *v24; // r8
  _OWORD *ActivityIdThread; // rax
  __int64 v28; // [rsp+98h] [rbp-A8h] BYREF
  LARGE_INTEGER v29; // [rsp+A0h] [rbp-A0h]
  PVOID Src; // [rsp+A8h] [rbp-98h]
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-90h]
  __int64 v32; // [rsp+B8h] [rbp-88h]
  LARGE_INTEGER Lsn; // [rsp+C0h] [rbp-80h]
  LARGE_INTEGER v34; // [rsp+C8h] [rbp-78h]
  LARGE_INTEGER v35[6]; // [rsp+D0h] [rbp-70h] BYREF

  v34 = a4;
  v32 = a1;
  v35[1] = a2;
  v35[2].QuadPart = (LONGLONG)a3;
  FileOffset = a4;
  Src = 0LL;
  Lsn.QuadPart = 0LL;
  LODWORD(v28) = 0;
  v10 = 0;
  *Bcb = 0LL;
  v29.QuadPart = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2.QuadPart + 492);
  v11 = *(unsigned int *)(a2.QuadPart + 360);
  v35[0] = v29;
  v12 = *(_QWORD *)(a2.QuadPart + 48);
  if ( v29.QuadPart < 0 || v29.QuadPart + v11 > *(_QWORD *)(v12 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      328988,
      (_DWORD)Bcb,
      (_DWORD *)(*(_QWORD *)(v12 + 184) + 8LL),
      *(_QWORD *)(v12 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 184) + 8, *(_QWORD *)(v12 + 184), 328988LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v12 + 280), v35, v11, 1u, Bcb, Buffer) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
  v14 = (PVOID)(16LL << *(_BYTE *)(a2.QuadPart + 492));
  v15 = *(_QWORD *)(a2.QuadPart + 56);
  if ( *(_QWORD *)(v15 + 32) < (__int64)v14 )
    v14 = *(PVOID *)(v15 + 32);
  if ( v29.QuadPart < (__int64)v14 && *(_DWORD *)*Buffer != FileSignature )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000003E, 0x170197u);
    NtfsRaiseStatusInternal(a1, -1073741762, 0, 0, 1507735LL);
  }
  v16 = 1LL;
  if ( (a6 & 8) != 0 && (v14 = *Buffer, (*((_BYTE *)*Buffer + 22) & 1) != 0) )
  {
    v17 = a3;
    NtfsCheckFileRecord(a1, 1, (__int64)&v28);
    if ( (unsigned int)Feature_1486855481__private_IsEnabledDeviceUsageNoInline() )
      v10 = 1;
  }
  else
  {
    v17 = a3;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
  {
    memset(&v35[3], 0, 24);
    v22 = *((_QWORD *)*Buffer + 4);
    if ( !v22 )
      LODWORD(v22) = *v17;
    if ( a1 && (v23 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      *(_OWORD *)&v35[4].LowPart = *v23;
      v35[3].QuadPart = (LONGLONG)&v35[4];
      v24 = (const GUID *)&v35[4];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v16);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v35[4].LowPart = *ActivityIdThread;
        v24 = (const GUID *)&v35[4];
        v35[3].QuadPart = (LONGLONG)&v35[4];
      }
      else
      {
        v24 = 0LL;
        v35[3].QuadPart = 0LL;
      }
    }
    McTemplateK0pddt_EtwWriteTransfer(v16, (__int64)v14, v24, v13, v22, *v17, 0);
  }
  IsEnabledDeviceUsageNoInline = Feature_1486855481__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( v10 )
    {
      IsEnabledDeviceUsageNoInline = *(_DWORD *)(a2.QuadPart + 256);
      if ( IsEnabledDeviceUsageNoInline )
        LOBYTE(IsEnabledDeviceUsageNoInline) = NtfsAddToFileRecordCache(a1, *v17, *Bcb, (__int64)*Buffer);
    }
  }
  else
  {
    IsEnabledDeviceUsageNoInline = *(_DWORD *)(a2.QuadPart + 256);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v19 = *Buffer;
      v20 = *(_BYTE *)(a1 + 28);
      v21 = v20 == 3;
      LOBYTE(IsEnabledDeviceUsageNoInline) = v20 - 3;
      if ( !v21 && (_BYTE)IsEnabledDeviceUsageNoInline != 1 && *(_DWORD *)(a1 + 288) < 4u )
      {
        IsEnabledDeviceUsageNoInline = *((unsigned __int16 *)v19 + 10);
        if ( IsEnabledDeviceUsageNoInline > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL) >> 9) + 51) & 0xFFFFFFF8)
          && v19[11] == *v17 )
        {
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = CcRemapBcb(*Bcb);
          IsEnabledDeviceUsageNoInline = 2 * *(_DWORD *)(a1 + 288);
          *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 288))++ + 296) = v19;
        }
      }
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
