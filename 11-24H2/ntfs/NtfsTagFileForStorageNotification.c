/*
 * XREFs of NtfsTagFileForStorageNotification @ 0x140252F30
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsSendFileTypeNotification @ 0x1402707E4 (NtfsSendFileTypeNotification.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, __int64 a2, __int64 *a3, int a4, unsigned __int64 a5)
{
  __int64 result; // rax
  _DWORD *v10; // rbx
  __int64 v11; // r12
  int v12; // esi
  __int64 *v13; // r14
  char v14; // al
  char v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rsi
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  NTSTATUS v23; // [rsp+54h] [rbp-A4h] BYREF
  int v24; // [rsp+58h] [rbp-A0h]
  int v25; // [rsp+5Ch] [rbp-9Ch]
  _DWORD *v26; // [rsp+60h] [rbp-98h]
  __int64 v27; // [rsp+68h] [rbp-90h]
  int v28[2]; // [rsp+70h] [rbp-88h] BYREF
  int v29[2]; // [rsp+78h] [rbp-80h] BYREF
  int v30; // [rsp+80h] [rbp-78h]
  __int64 v31; // [rsp+88h] [rbp-70h]
  struct _KEVENT Event; // [rsp+90h] [rbp-68h] BYREF
  _DWORD *v33; // [rsp+A8h] [rbp-50h]
  _DWORD *v34; // [rsp+B0h] [rbp-48h]
  __int64 v35; // [rsp+B8h] [rbp-40h]
  char v37; // [rsp+118h] [rbp+20h]

  v37 = a4;
  v25 = 0;
  v23 = 0;
  result = 0LL;
  memset(&Event, 0, sizeof(Event));
  v26 = 0LL;
  *(_QWORD *)v29 = 0LL;
  *(_QWORD *)v28 = 0LL;
  v27 = 0LL;
  if ( !a3[78] )
    return result;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb(a1, a3[23], (__int64)a3, 0);
  v10 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  v26 = v10;
  memset(v10, 0, 0x400uLL);
  *v10 = 28;
  v10[1] = -2147483646;
  v33 = v10 + 8;
  v10[3] = 32;
  v10[4] = 28;
  v10[8] = 28;
  v10[9] = a4;
  v10[10] = 1;
  *(_OWORD *)(v10 + 11) = *(_OWORD *)a3[78];
  v34 = v10 + 16;
  v10[5] = 64;
  v11 = 0LL;
  v31 = 0LL;
  v12 = 0;
  v24 = 0;
  v30 = 60;
  v13 = a3 + 24;
  while ( 1 )
  {
    v14 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (LONGLONG)(a3 + 50),
            v11,
            (LONGLONG *)v29,
            (LONGLONG *)v28,
            0LL,
            0LL,
            0LL,
            0LL);
    v15 = v14;
    if ( v12 >= 60 )
      goto LABEL_8;
    if ( v14 )
      goto LABEL_5;
    if ( v12 )
    {
LABEL_8:
      v10[6] = 16 * v12;
      v17 = *(_QWORD *)(a2 + 184) - 72LL;
      v35 = v17;
      *(_BYTE *)v17 = 14;
      v18 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v18 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v18 - 8) = &Event;
      *(_BYTE *)(v18 - 69) = 0;
      *(_BYTE *)(v18 - 69) = 64;
      *(_BYTE *)(v18 - 69) = -64;
      *(_BYTE *)(v18 - 69) = -32;
      v27 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 24) = v10;
      *(_DWORD *)(v17 + 8) = 0;
      *(_DWORD *)(v17 + 16) = v10[6] + 64;
      *(_DWORD *)(v17 + 24) = 2987012;
      *(_QWORD *)(v17 + 32) = 0LL;
      v13 = a3 + 24;
      v19 = a1;
      v25 = NtfsCallStorageDriver(
              a1,
              *(_DEVICE_OBJECT **)(a3[24] + 224),
              (_IRP *)a2,
              a3[24],
              (unsigned __int64)a3,
              0LL,
              &v23);
      if ( v25 < 0 )
        goto LABEL_27;
      if ( v23 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v23 = *(_DWORD *)(a2 + 48);
      }
      else
      {
        KeClearEvent(&Event);
      }
      *(_QWORD *)(a2 + 24) = v27;
      v27 = 0LL;
      v12 = 0;
      v24 = 0;
      memset(v10 + 16, 0, 0x3C0uLL);
    }
    if ( !v15 )
      break;
LABEL_5:
    if ( *(_QWORD *)v29 == -1LL )
    {
      v13 = a3 + 24;
    }
    else
    {
      v16 = 2LL * v12;
      *(_QWORD *)&v10[2 * v16 + 16] = *(_QWORD *)v29 << *(_BYTE *)(*v13 + 488);
      *(_QWORD *)&v10[2 * v16 + 18] = *(_QWORD *)v28 << *(_BYTE *)(*v13 + 488);
      v24 = ++v12;
    }
    v11 += *(_QWORD *)v28;
    v31 = v11;
  }
  v20 = (_QWORD *)a3[78];
  v21 = *v20 - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
  if ( *v20 == *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1 )
    v21 = v20[1] - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
  if ( v21 )
    goto LABEL_16;
  if ( (v37 & 1) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a3[24] + 1440), a5);
    v10 = v26;
    goto LABEL_16;
  }
  if ( (v37 & 2) == 0 )
  {
LABEL_16:
    v19 = a1;
  }
  else
  {
    _InterlockedAdd64((volatile signed __int64 *)(a3[24] + 1440), -(__int64)a5);
    v22 = a3[24];
    v19 = a1;
    if ( *(__int64 *)(v22 + 1440) < 0 )
      _InterlockedExchange64((volatile __int64 *)(v22 + 1440), 0LL);
    v10 = v26;
  }
LABEL_27:
  NtfsReleaseFcbEx(v19, a3[23], 0);
  if ( v10 == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v27;
  if ( v10 )
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v10);
  return (unsigned int)v25;
}
