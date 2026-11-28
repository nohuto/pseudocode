/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x14019534C
 * Callers:
 *     NtfsGetObjectIdInternal @ 0x1401610A0 (NtfsGetObjectIdInternal.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194670 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     Feature_925335864__private_IsEnabledDeviceUsageNoInline @ 0x14003F188 (Feature_925335864__private_IsEnabledDeviceUsageNoInline.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(_DWORD *a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rax
  _DWORD v11[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v12; // [rsp+40h] [rbp-78h]
  __int64 v13; // [rsp+48h] [rbp-70h]
  int v14; // [rsp+50h] [rbp-68h]
  __int128 v15; // [rsp+58h] [rbp-60h] BYREF
  __int64 v16; // [rsp+68h] [rbp-50h]
  __int64 v17; // [rsp+70h] [rbp-48h]
  __int64 v18[2]; // [rsp+78h] [rbp-40h] BYREF
  __int64 v19; // [rsp+88h] [rbp-30h]
  PVOID Bcb; // [rsp+90h] [rbp-28h]

  v7 = 0;
  v11[1] = 0;
  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  LODWORD(v17) = 0;
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v12 = a3;
  v11[0] = 16;
  v13 = 0LL;
  Bcb = 0LL;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 184LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)v11, (__int64)&v15, (__int64)v18, 0LL) )
  {
    *(_DWORD *)(a2 + 4692) |= 1u;
    v7 = -1073741772;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_10;
    v8 = 3474860;
    goto LABEL_4;
  }
  if ( (unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline() && (_DWORD)v16 != 56 )
  {
    *(_DWORD *)(a2 + 4692) |= 1u;
    v7 = -1073741772;
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3474874;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, v8);
    }
  }
  else
  {
    v9 = v17;
    *a4 = *(_OWORD *)(v17 + 8);
    a4[1] = *(_OWORD *)(v9 + 24);
    a4[2] = *(_OWORD *)(v9 + 40);
  }
LABEL_10:
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 184LL), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
