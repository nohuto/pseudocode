/*
 * XREFs of ?HamSrvOpenPackageHandle@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGKPEAEKPEA_K@Z
 * Callers:
 *     HamRpcSrvDebugOpenPackageHandle
 *     HamRpcSrvServicingOpenPackageHandle
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampClientPkgInitialize@@YAXPEAU_HAM_CLIENT_CONTEXT@@PEAU_HAM_PACKAGE@@PEAU_HAM_CLIENT_PACKAGE_CONTEXT@@@Z
 *     ?HampClientPkgInsert@@YAXPEAU_HAM_CLIENT_CONTEXT@@PEAU_HAM_CLIENT_PACKAGE_CONTEXT@@@Z
 *     ?HampPkgFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@PEAPEAU_HAM_PACKAGE@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CempUtilValidateAndCapturePackageInfo
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvOpenPackageHandle(
        struct _HAM_CLIENT_CONTEXT *a1,
        PCWSTR packageFullName,
        int a3,
        unsigned __int8 *a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  int v6; // edi
  unsigned __int64 v10; // r13
  char *v11; // r12
  int v12; // ebx
  __int64 v13; // rax
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v14; // rdi
  int v15; // eax
  struct _HAM_PACKAGE *v16; // r14
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  struct _HAM_CLIENT_PACKAGE_CONTEXT *Heap; // rax
  struct _HAM_CLIENT_PACKAGE_CONTEXT *v22; // r8
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  struct _HAM_PACKAGE *v24; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 *v25; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28[16]; // [rsp+60h] [rbp-A0h] BYREF
  char v29; // [rsp+E4h] [rbp-1Ch] BYREF
  _BYTE v30[144]; // [rsp+130h] [rbp+30h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v32; // [rsp+1D0h] [rbp+D0h]
  int v33; // [rsp+1D8h] [rbp+D8h]
  int v34; // [rsp+1DCh] [rbp+DCh]
  unsigned __int64 **v35; // [rsp+1E0h] [rbp+E0h]
  __int64 v36; // [rsp+1E8h] [rbp+E8h]
  unsigned __int64 *v37; // [rsp+1F0h] [rbp+F0h]
  __int64 v38; // [rsp+1F8h] [rbp+F8h]
  PCWSTR v39; // [rsp+200h] [rbp+100h]
  int v40; // [rsp+208h] [rbp+108h]
  int v41; // [rsp+20Ch] [rbp+10Ch]
  int *v42; // [rsp+210h] [rbp+110h]
  __int64 v43; // [rsp+218h] [rbp+118h]
  char *v44; // [rsp+220h] [rbp+120h]
  int v45; // [rsp+228h] [rbp+128h]
  int v46; // [rsp+22Ch] [rbp+12Ch]

  v6 = a3;
  v23 = a3;
  v25 = a6;
  memset_0(v28, 0, 0xCCuLL);
  memset_0(v30, 0, 0x88uLL);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E22B0,
      byte_1800D0058);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v30);
  v10 = 0LL;
  v11 = (char *)((*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *((unsigned __int8 *)a1 + 164) + 1092);
  v12 = CempUtilValidateAndCapturePackageInfo(packageFullName, a4, a5, v6, (__int64)v28);
  if ( v12 >= 0 )
  {
    v13 = *((unsigned __int8 *)a1 + 164);
    v24 = 0LL;
    v11 = &v29;
    v14 = 0LL;
    v15 = HampPkgFindOrCreate(
            (struct _HOST_ACTIVITY_MANAGER *)((*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL) - 48 * v13 - 16),
            (struct _HAM_PACKAGE_INFO *)v28,
            &v24);
    v16 = v24;
    v12 = v15;
    if ( v15 >= 0 )
    {
      Heap = (struct _HAM_CLIENT_PACKAGE_CONTEXT *)HampAllocateHeap(0x48uLL);
      v14 = Heap;
      if ( Heap )
      {
        HampClientPkgInitialize(a1, v16, Heap);
        HampClientPkgInsert(a1, v22);
        v10 = *((_QWORD *)v14 + 6);
        v12 = 0;
      }
      else
      {
        v12 = -1073741801;
      }
    }
    if ( v16 )
    {
      CemRcObjectDereference(v16);
    }
    if ( v14 )
    {
      CemRcObjectDereference(v14);
    }
    v6 = v23;
    if ( v12 >= 0 )
    {
      v12 = 0;
      *v25 = v10;
    }
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E22B0 > 4 && (qword_1800E22C0 & 0x40) != 0 && (qword_1800E22C8 & 0x40) == qword_1800E22C8 )
  {
    v23 = v6;
    v26 = v10;
    LODWORD(v25) = v12;
    v17 = (unsigned __int8)v11[1];
    v44 = v11;
    v46 = 0;
    v43 = 4LL;
    v45 = 4 * v17 + 8;
    v42 = &v23;
    if ( packageFullName )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( packageFullName[v18] );
      v19 = 2 * v18 + 2;
    }
    else
    {
      packageFullName = &word_1800BC508;
      v19 = 2;
    }
    v40 = v19;
    v36 = 4LL;
    v37 = &v26;
    v39 = packageFullName;
    v35 = &v25;
    *(_DWORD *)&EventDescriptor.Level = 516;
    UserData.Ptr = (ULONGLONG)off_1800E22B8;
    v41 = 0;
    v38 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800E22B8;
    v32 = &unk_1800CEE56;
    UserData.Reserved = 2;
    v33 = 79;
    v34 = 1;
    LODWORD(v24) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E22D0, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
  return (unsigned int)v12;
}
