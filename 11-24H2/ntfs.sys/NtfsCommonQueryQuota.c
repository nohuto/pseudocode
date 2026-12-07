/*
 * XREFs of NtfsCommonQueryQuota
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFsQuotaQueryInfo
 *     NtfsGetOwnerId
 *     NtfsMapUserBuffer
 *     NtfsQueryQuotaUserSidList
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtfsCommonQueryQuota(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  __int64 FileObject; // rdx
  SIZE_T Length; // rdi
  unsigned int *QuadPart; // r15
  ULONG EaLength; // r13d
  int v9; // eax
  __int64 v10; // r13
  __int64 v11; // r15
  unsigned int v12; // edi
  PVOID v14; // r12
  UCHAR Flags; // al
  unsigned int *PoolWithTag; // rax
  int v17; // r13d
  int OwnerId; // eax
  KPROCESSOR_MODE RequestorMode; // cl
  size_t v20; // r8
  __int64 v21; // [rsp+28h] [rbp-A0h]
  char v22; // [rsp+40h] [rbp-88h]
  char v23; // [rsp+41h] [rbp-87h]
  char v24; // [rsp+42h] [rbp-86h]
  unsigned int v25; // [rsp+44h] [rbp-84h]
  ULONG v26; // [rsp+48h] [rbp-80h] BYREF
  __int64 v27; // [rsp+50h] [rbp-78h] BYREF
  PVOID P; // [rsp+58h] [rbp-70h]
  unsigned int *v29; // [rsp+60h] [rbp-68h]
  unsigned int *v30; // [rsp+68h] [rbp-60h] BYREF
  volatile void *Destination; // [rsp+70h] [rbp-58h]
  PSID Sid; // [rsp+78h] [rbp-50h] BYREF
  unsigned int *v33; // [rsp+80h] [rbp-48h]
  __int64 v34; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+E8h] [rbp+20h] BYREF

  v27 = 0LL;
  v34 = 0LL;
  Destination = 0LL;
  P = 0LL;
  v22 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v26 = CurrentStackLocation->Parameters.Read.Length;
  QuadPart = (unsigned int *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  v33 = QuadPart;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  v9 = NtfsDecodeFileObject((__int64)a1, FileObject, &v27, &Sid, &v35, &v34, 1);
  if ( ((unsigned int)(v9 - 2) <= 2 || v9 == 6) && (_DWORD)Length && (!QuadPart || EaLength) )
  {
    v10 = v34;
    if ( v34 )
    {
      if ( (*(_DWORD *)(v34 + 4) & 2) != 0 )
      {
        v11 = v27;
        if ( !*(_QWORD *)(v27 + 136) )
        {
          v12 = -1073741808;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x3E008Fu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741808, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x3E0090u);
          }
          return v12;
        }
        NtfsAcquireSharedVcb((__int64)a1, v27, 1);
        if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3E00A1u);
          }
          v25 = -1073741202;
LABEL_18:
          v11 = v27;
          v14 = P;
LABEL_45:
          NtfsReleaseVcb((__int64)a1, v11);
          if ( v22 )
          {
            ExFreePoolWithTag(v14, 0);
          }
          v12 = v25;
          if ( NtfsStatusDebugFlags
            && v25 != 294
            && v25
            && v25 - 298 > 1
            && v25 < 0xFFFFFFED
            && v25 != -1073741608
            && v25 != -1073741802
            && v25 != -1073741807
            && v25 + 2147483643 > 1
            && v25 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v25, 0x3E0148u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v25, a2 != 0LL, (v25 & 0x80000000) == 0);
          return v12;
        }
        Sid = CurrentStackLocation->Parameters.QueryDirectory.FileName;
        Flags = CurrentStackLocation->Flags;
        v23 = Flags & 1;
        v24 = Flags & 2;
        LOBYTE(v34) = (Flags & 2) != 0;
        LOBYTE(v35) = Flags & 4;
        PoolWithTag = (unsigned int *)NtfsMapUserBuffer((__int64)a2, 16);
        v29 = PoolWithTag;
        v14 = PoolWithTag;
        v30 = PoolWithTag;
        if ( a2->RequestorMode )
        {
          PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'QFtN');
          v14 = PoolWithTag;
          v30 = PoolWithTag;
          v22 = 1;
          Destination = v29;
        }
        LODWORD(v29) = Length;
        P = v14;
        memset(PoolWithTag, 0, Length);
        if ( v33 )
        {
          LOBYTE(v21) = v34;
          v17 = NtfsQueryQuotaUserSidList(a1, v11, v33, v14, &v26, v21);
          v25 = v17;
        }
        else
        {
          if ( (_BYTE)v35 )
          {
            OwnerId = NtfsGetOwnerId(a1, Sid, 0, 0LL);
            if ( !OwnerId )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E00F4u);
              }
              v25 = -1073741811;
              goto LABEL_18;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v23 )
            {
              OwnerId = *(_DWORD *)(v10 + 96);
            }
          }
          v17 = NtfsFsQuotaQueryInfo(a1, v11, OwnerId, v34, &v30, &v26, v10);
          v25 = v17;
          if ( v17 >= 0 && v24 )
          {
            *v30 = 0;
          }
        }
        if ( v22 && v26 < (unsigned int)Length )
        {
          if ( a2->MdlAddress )
          {
            RequestorMode = 0;
            LODWORD(v34) = 0;
          }
          else
          {
            RequestorMode = a2->RequestorMode;
            LODWORD(v34) = RequestorMode;
          }
          v20 = (unsigned int)Length - v26;
          if ( RequestorMode )
          {
            RtlCopyToUser(Destination, v14, v20);
          }
          else
          {
            RtlCopyVolatileMemory(Destination, v14, v20);
          }
        }
        if ( v17 >= 0 )
        {
          if ( v26 > (unsigned int)Length )
          {
            a2->IoStatus.Information = 0LL;
          }
          else
          {
            a2->IoStatus.Information = (unsigned int)Length - v26;
          }
        }
        goto LABEL_45;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3E0085u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E0086u);
  }
  return 3221225485LL;
}
