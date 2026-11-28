/*
 * XREFs of NtfsLookupObjectId @ 0x140273E50
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     Feature_1207664952__private_IsEnabledDeviceUsageNoInline @ 0x14003F3B8 (Feature_1207664952__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsLookupObjectId(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  int Record; // ebx
  __int128 v11; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-D0h]
  int v13; // [rsp+60h] [rbp-C8h]
  __int128 v14; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+78h] [rbp-B0h]
  __int128 *v16; // [rsp+80h] [rbp-A8h]
  __int64 v17[2]; // [rsp+88h] [rbp-A0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-90h]
  __int128 v19; // [rsp+A8h] [rbp-80h]
  __int128 v20; // [rsp+B8h] [rbp-70h]
  __int128 v21; // [rsp+C8h] [rbp-60h]
  __int64 v22; // [rsp+D8h] [rbp-50h]
  __int128 v23; // [rsp+E0h] [rbp-48h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0LL;
  LODWORD(v16) = 0;
  *(_OWORD *)v17 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v7 = *(__int128 **)(a3 + 8);
  if ( *(_WORD *)a3 == 16 )
    v8 = *v7;
  else
    v8 = *(__int128 *)((char *)v7 + 2);
  v23 = v8;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 184LL), *(_QWORD *)(a2 + 160), 0);
  *((_QWORD *)&v11 + 1) = &v23;
  LODWORD(v11) = 16;
  v12 = 0LL;
  Bcb[1] = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)&v11, (__int64)&v14, (__int64)v17, 0LL);
  if ( Record >= 0 )
  {
    if ( !(unsigned int)Feature_1207664952__private_IsEnabledDeviceUsageNoInline() || (_DWORD)v15 == 56 )
    {
      v19 = *v16;
      v20 = v16[1];
      v21 = v16[2];
      v22 = *((_QWORD *)v16 + 6);
      *a4 = v19;
    }
    else
    {
      Record = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA5E45u);
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 184LL), 0);
  if ( Bcb[1] )
    CcUnpinData(Bcb[1]);
  return (unsigned int)Record;
}
