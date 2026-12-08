/*
 * XREFs of NtfsMarkUserLimit
 * Callers:
 *     <none>
 * Callees:
 *     Feature_591108408__private_IsEnabledDeviceUsageNoInline
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsExceptionFilter
 *     NtfsLogEvent
 *     NtfsMarkQuotaCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 */

void __fastcall NtfsMarkUserLimit(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  int Record; // ebx
  _QWORD *v6; // rax
  ULONG v7; // eax
  int v8; // [rsp+20h] [rbp-D8h]
  char v9; // [rsp+40h] [rbp-B8h]
  signed int v10; // [rsp+44h] [rbp-B4h]
  __int128 v11; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A0h]
  _QWORD *v13; // [rsp+60h] [rbp-98h]
  __int64 v14; // [rsp+68h] [rbp-90h]
  __int64 v15; // [rsp+70h] [rbp-88h] BYREF
  __int128 v16; // [rsp+78h] [rbp-80h] BYREF
  __int64 v17; // [rsp+88h] [rbp-70h]
  int v18; // [rsp+90h] [rbp-68h]
  __int64 v19; // [rsp+98h] [rbp-60h] BYREF
  __int128 v20; // [rsp+A0h] [rbp-58h]
  PVOID Bcb; // [rsp+B0h] [rbp-48h]

  v15 = a2;
  v14 = *(_QWORD *)(a1 + 96);
  v4 = v14;
  v11 = 0LL;
  v12 = 0LL;
  LODWORD(v13) = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v9 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedVcb(a1, v14, 1);
  if ( (*(_DWORD *)(v14 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A0C43u);
    }
    v10 = -1073741202;
    goto LABEL_17;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v14 + 136), 0);
  v9 = 1;
  LODWORD(v16) = 4;
  *((_QWORD *)&v16 + 1) = a2 + 4;
  v17 = 0LL;
  Record = NtOfsFindRecord(
             (_LIST_ENTRY *)a1,
             *(_QWORD *)(v14 + 136),
             (__int64)&v16,
             (__int64)&v11,
             (__int64)&v19,
             a2 + 16);
  v10 = Record;
  if ( (unsigned int)Feature_591108408__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( Record < 0
      || (unsigned int)v12 < 0x38
      || 4 * *((unsigned __int8 *)v13 + 49) + 56 != (_DWORD)v12
      || !RtlValidSid(v13 + 6) )
    {
LABEL_16:
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
      goto LABEL_17;
    }
  }
  else if ( Record < 0 || (unsigned int)v12 < 0x38 || 4 * *((unsigned __int8 *)v13 + 49) + 56 != (_DWORD)v12 )
  {
    goto LABEL_16;
  }
  v6 = v13;
  *(_OWORD *)(a2 + 56) = *(_OWORD *)v13;
  *(_OWORD *)(a2 + 72) = *((_OWORD *)v6 + 1);
  *(_OWORD *)(a2 + 88) = *((_OWORD *)v6 + 2);
  *(_QWORD *)(a2 + 72) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_QWORD *)(a2 + 96) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(a2 + 60) |= 2u;
  v7 = RtlLengthSid(v13 + 6);
  if ( NtfsLogEvent(a1, v13, v7 + 48, 1, 1074004005, -1073741697) )
  {
    *((_QWORD *)&v11 + 1) = a2 + 4;
    v13 = (_QWORD *)(a2 + 56);
    LODWORD(v12) = 48;
    LOBYTE(v8) = 0;
    NtOfsUpdateRecord((_LIST_ENTRY *)a1, *(_QWORD *)(v4 + 136), 1LL, (__int64)&v11, v8, a2 + 16, (__int64)&v19);
  }
LABEL_17:
  if ( v10 != -1073741608 && v10 != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
    *(_DWORD *)(a2 + 8) &= ~1u;
    NtfsDereferenceQuotaControlBlock(v4, (PVOID *)&v15, 1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v9 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 184LL), 0);
  }
  NtfsReleaseVcb(a1, v4);
  if ( v10 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v10 < 0xFFFFFFED
      && v10 != -1073741802
      && v10 != -1073741807
      && (unsigned int)(v10 + 2147483643) > 1
      && v10 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v10, 0x2A0CD8u);
    }
    NtfsRaiseStatusInternal(a1, v10, 0LL, 0LL, 2755800LL);
  }
}
