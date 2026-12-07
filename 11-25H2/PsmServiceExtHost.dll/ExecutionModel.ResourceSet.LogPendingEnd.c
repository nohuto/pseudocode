/*
 * XREFs of ?LogPendingEnd@ResourceSet@ExecutionModel@@AEAAXXZ
 * Callers:
 *     ?CompleteAcquire@ResourceSet@ExecutionModel@@QEAAXK@Z
 * Callees:
 *     __security_check_cookie
 *     CempQueryUnbiasedInterruptTimeMs64
 *     memset_0
 */

void __fastcall ExecutionModel::ResourceSet::LogPendingEnd(ExecutionModel::ResourceSet *this)
{
  unsigned __int64 *v2; // rax
  char *v3; // rcx
  __int64 v4; // rdx
  unsigned int v5; // edi
  unsigned int v6; // ebx
  int UnbiasedInterruptTimeMs64; // eax
  int v8; // ecx
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  int v12; // eax
  __int64 v13; // rbx
  void *v14; // rcx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r14
  __int64 PageCount64; // rax
  __int64 v18; // r15
  unsigned __int64 v19; // r15
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v23[3]; // [rsp+44h] [rbp-C4h] BYREF
  unsigned __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD PartitionInformation[6]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  char v34[64]; // [rsp+D0h] [rbp-38h] BYREF
  char v35; // [rsp+110h] [rbp+8h] BYREF
  __int64 v36; // [rsp+150h] [rbp+48h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v38; // [rsp+178h] [rbp+70h]
  __int64 v39; // [rsp+180h] [rbp+78h]
  __int64 *v40; // [rsp+188h] [rbp+80h]
  unsigned __int64 v41; // [rsp+190h] [rbp+88h]
  _DWORD *v42; // [rsp+198h] [rbp+90h]
  __int64 v43; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 *v44; // [rsp+1A8h] [rbp+A0h]
  int v45; // [rsp+1B0h] [rbp+A8h]
  int v46; // [rsp+1B4h] [rbp+ACh]
  unsigned __int64 *v47; // [rsp+1B8h] [rbp+B0h]
  int v48; // [rsp+1C0h] [rbp+B8h]
  int v49; // [rsp+1C4h] [rbp+BCh]
  int *v50; // [rsp+1C8h] [rbp+C0h]
  int v51; // [rsp+1D0h] [rbp+C8h]
  int v52; // [rsp+1D4h] [rbp+CCh]
  int *v53; // [rsp+1D8h] [rbp+D0h]
  int v54; // [rsp+1E0h] [rbp+D8h]
  int v55; // [rsp+1E4h] [rbp+DCh]
  int *v56; // [rsp+1E8h] [rbp+E0h]
  int v57; // [rsp+1F0h] [rbp+E8h]
  int v58; // [rsp+1F4h] [rbp+ECh]

  if ( dword_1800E8278 )
  {
    v13 = *(_QWORD *)(*((_QWORD *)this + 165) + 56LL);
    memset_0(PartitionInformation, 0, 0xF0uLL);
    v14 = *(void **)(v13 + 32);
    PartitionInformation[1] = -1;
    PartitionInformation[2] = -1;
    NtManagePartition(v14, 0LL, SystemMemoryPartitionInformation, PartitionInformation, 0xF0u);
    memset_0(&UserData, 0, 0x50uLL);
    v15 = RmpPageSize * v31;
    UserData.Ptr = RmpPageSize * v36;
    *(_QWORD *)&UserData.Size = RmpPageSize * v30;
    v16 = RmpPageSize * v30 - RmpPageSize * v29;
    v38 = RmpPageSize * v29;
    v39 = v16;
    v41 = RmpPageSize * v31;
    PageCount64 = SwGetPageCount64((__int64)v34, 0LL, 5LL);
    v3 = &v35;
    v4 = 8LL;
    v18 = PageCount64 + v33 + v32;
    v2 = v44;
    v19 = RmpPageSize * v18;
    v42 = (_DWORD *)v19;
    v43 = v15 - v19;
    do
    {
      v2 = (unsigned __int64 *)((char *)v2 + *(_QWORD *)v3);
      v3 += 8;
      --v4;
    }
    while ( v4 );
    v5 = *((_DWORD *)this + 433);
    v6 = *((_DWORD *)this + 434);
    v44 = v2;
    UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
    v8 = *((_DWORD *)this + 432);
    if ( v5 <= v6 )
    {
      v5 = v6;
    }
    v9 = UnbiasedInterruptTimeMs64 - v5;
    v10 = *((_DWORD *)this + 433) - v8;
    v11 = *((_DWORD *)this + 434) - v8;
    if ( (unsigned int)dword_1800E8278 > 4 && (byte_1800E8288 & 1) != 0 && (qword_1800E8290 & 1) == qword_1800E8290 )
    {
      v12 = *((_DWORD *)this + 334);
      v58 = 0;
      v55 = 0;
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v23[0] = v12;
      v26 = *((_QWORD *)this + 215);
      v56 = &v20;
      v53 = &v21;
      v50 = &v22;
      v47 = &v24;
      v44 = &v25;
      v42 = v23;
      v40 = &v26;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1800E8280;
      v20 = v11;
      v21 = v9;
      v22 = v10;
      v24 = v16;
      v25 = v19;
      v57 = 4;
      v54 = 4;
      v51 = 4;
      v48 = 8;
      v45 = 8;
      v43 = 4LL;
      v41 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 1LL;
      UserData.Size = *(unsigned __int16 *)off_1800E8280;
      v38 = (unsigned __int64)&unk_1800D9150;
      UserData.Reserved = 2;
      v39 = 0x1000000A0LL;
      v23[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(qword_1800E8298, &EventDescriptor, 0LL, 0LL, 9u, &UserData);
    }
  }
}
