/*
 * XREFs of NtfsGetObjectIdInternal
 * Callers:
 *     NtfsCreateOrGetObjectId
 *     NtfsDeleteObjectIdInternal
 *     NtfsGetObjectId
 *     NtfsInitializeObjectIdIndex
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 * Callees:
 *     Feature_2079555898__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetObjectIdInternal(_LIST_ENTRY *a1, __int64 a2, char a3, _IRP *a4)
{
  unsigned int ObjectIdExtendedInfo; // ebx
  __int64 v9; // rcx
  unsigned int v10; // r8d
  _OWORD *v11; // r8
  char v13; // [rsp+50h] [rbp-88h]
  _QWORD v14[12]; // [rsp+60h] [rbp-78h] BYREF

  ObjectIdExtendedInfo = 0;
  memset(v14, 0, 0x58uLL);
  v13 = 0;
  if ( a4 )
  {
    NtfsAcquireSharedFcb((__int64)a1, a2, 0LL, 0);
    v9 = *(_QWORD *)(a2 + 64);
    if ( v9 != a2 + 64 && (*(_DWORD *)(v9 + 344) & 0x10000) != 0 )
    {
      ObjectIdExtendedInfo = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_16;
      }
      v10 = 3474700;
      goto LABEL_7;
    }
    v13 = 1;
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
    {
      if ( !(unsigned int)Feature_2079555898__private_IsEnabledDeviceUsageNoInline() || *(_DWORD *)(v14[0] + 16LL) == 16 )
      {
        v11 = (_OWORD *)(v14[0] + *(unsigned __int16 *)(v14[0] + 20LL));
        *(_OWORD *)&a4->Type = *v11;
        if ( a3 )
        {
          ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v11, &a4->Flags);
        }
        goto LABEL_16;
      }
      *(_DWORD *)(*(_QWORD *)(a2 + 96) + 4692LL) |= 1u;
      ObjectIdExtendedInfo = -1073741566;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3474731;
        goto LABEL_7;
      }
    }
    else
    {
      ObjectIdExtendedInfo = -1073741072;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3474756;
LABEL_7:
        NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v10);
      }
    }
LABEL_16:
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
    if ( v13 )
    {
      if ( v14[2] )
      {
        CcUnpinData((PVOID)v14[2]);
        v14[2] = 0LL;
      }
      if ( v14[5] )
      {
        CcUnpinData((PVOID)v14[5]);
        v14[5] = 0LL;
      }
      if ( v14[9] )
      {
        CcUnpinData((PVOID)v14[9]);
      }
    }
    return ObjectIdExtendedInfo;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3504F9u);
  }
  return 3221225485LL;
}
