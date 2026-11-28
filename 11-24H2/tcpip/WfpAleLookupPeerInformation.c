/*
 * XREFs of WfpAleLookupPeerInformation @ 0x14013A388
 * Callers:
 *     WfpUpdateConnectionContext @ 0x14003C1F4 (WfpUpdateConnectionContext.c)
 *     WfpAlepDeletePeerTarget @ 0x140161E5C (WfpAlepDeletePeerTarget.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     WfpUpdateHash @ 0x1400E43D0 (WfpUpdateHash.c)
 *     WfpAlepLookupPeerInformation @ 0x14013A490 (WfpAlepLookupPeerInformation.c)
 *     Feature_4117992762__private_IsEnabledDeviceUsageNoInline @ 0x140169ED0 (Feature_4117992762__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAleLookupPeerInformation(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        unsigned __int16 a4,
        _QWORD *a5)
{
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v8; // rbx
  unsigned int v9; // edx
  unsigned int v10; // r10d
  __int64 v11; // r10
  __int64 v12; // rbx
  _QWORD v14[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int16 v17; // [rsp+88h] [rbp+48h] BYREF

  v17 = a4;
  v15 = a1;
  v14[0] = 0LL;
  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  if ( (Feature_4117992762__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_4117992762__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_4117992762__private_IsEnabledDeviceUsageNoInline();
  v8 = a5;
  if ( IsEnabledDeviceUsageNoInline )
    *a5 = 0LL;
  WfpUpdateHash((unsigned __int8 *)&v15, 8u, v14);
  v9 = 4;
  if ( a2 != 2 )
    v9 = 16;
  WfpUpdateHash(a3, v9, v14);
  WfpUpdateHash((unsigned __int8 *)&v17, v10, v14);
  v14[0] = v11 | (v14[0] << gAleNumHashEntryBits);
  WfpAcquireFastReadLock(&gAleHashtableLock, &v16);
  v12 = WfpAlepLookupPeerInformation(v15, a2, a3, v17, v14, v8);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v16);
  return v12;
}
