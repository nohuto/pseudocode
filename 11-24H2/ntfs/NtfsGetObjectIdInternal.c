/*
 * XREFs of NtfsGetObjectIdInternal @ 0x140161180
 * Callers:
 *     NtfsGetObjectId @ 0x140160BF4 (NtfsGetObjectId.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x140160F20 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x14016139C (NtfsDeleteObjectIdInternal.c)
 *     NtfsCreateOrGetObjectId @ 0x140161F84 (NtfsCreateOrGetObjectId.c)
 *     NtfsInitializeObjectIdIndex @ 0x140227F84 (NtfsInitializeObjectIdIndex.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x140280C10 (NtfsSetObjectIdExtendedInfoInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     Feature_2079555898__private_IsEnabledDeviceUsageNoInline @ 0x14003F3F0 (Feature_2079555898__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x14019542C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsGetObjectIdInternal(__int64 a1, __int64 a2, char a3, _OWORD *a4)
{
  unsigned int ObjectIdExtendedInfo; // ebx
  __int64 v9; // rcx
  unsigned int v10; // r8d
  char v12; // [rsp+50h] [rbp-88h]
  _QWORD v13[12]; // [rsp+60h] [rbp-78h] BYREF

  ObjectIdExtendedInfo = 0;
  memset(v13, 0, 0x58uLL);
  v12 = 0;
  if ( a4 )
  {
    NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
    v9 = *(_QWORD *)(a2 + 64);
    if ( v9 != a2 + 64 && (*(_DWORD *)(v9 + 344) & 0x10000) != 0 )
    {
      ObjectIdExtendedInfo = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v10 = 3474700;
      goto LABEL_7;
    }
    v12 = 1;
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
    {
      if ( !(unsigned int)Feature_2079555898__private_IsEnabledDeviceUsageNoInline() || *(_DWORD *)(v13[0] + 16LL) == 16 )
      {
        *a4 = *(_OWORD *)(v13[0] + *(unsigned __int16 *)(v13[0] + 20LL));
        if ( a3 )
          ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1);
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
    NtfsReleaseFcbEx(a1, a2, 0);
    if ( v12 )
    {
      if ( v13[2] )
      {
        CcUnpinData((PVOID)v13[2]);
        v13[2] = 0LL;
      }
      if ( v13[5] )
      {
        CcUnpinData((PVOID)v13[5]);
        v13[5] = 0LL;
      }
      if ( v13[9] )
        CcUnpinData((PVOID)v13[9]);
    }
    return ObjectIdExtendedInfo;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3504F9u);
  return 3221225485LL;
}
