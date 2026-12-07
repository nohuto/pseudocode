/*
 * XREFs of WfpAleProcessSocketOption
 * Callers:
 *     InetInspectSocketOption
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     AleAcquireEndpointLockEx
 *     AleBfeEngineAccessCheck
 *     AleCalculateRedirectRecordsBufferSize
 *     AleRedirectRecordsDeserializeFromBuffer
 *     AleRedirectRecordsSerializeToBuffer
 *     AleReleaseEndpointLock
 *     memmove
 *     memset
 *     WfpAleCreateSecondaryAppMetaData
 *     WfpAlepDeletePeerTarget
 *     WfpAlepQuerySecurity
 *     WfpAlepSetPeerTarget
 *     WfpAlepSetSecurity
 *     WfpAleSecondaryAppMetaDataSoAccessCheck
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleProcessSocketOption(
        __int64 SpinLock,
        int a2,
        __int16 *a3,
        SIZE_T a4,
        void *a5,
        __int64 a6,
        size_t *a7)
{
  unsigned int v10; // ebx
  size_t v12; // r13
  __int64 v13; // rcx
  __int64 v14; // r9
  _DWORD *v15; // rdx
  int v16; // r8d
  unsigned int v18; // eax
  __int64 Security; // rax
  __int64 v20; // rcx
  unsigned int SecondaryAppMetaData; // eax
  __int64 v22; // rax
  KSPIN_LOCK v23; // rdx
  size_t v24; // r8
  __int64 v25; // rax
  __int64 v27; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+30h] [rbp-D0h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  void *v31; // [rsp+60h] [rbp-A0h] BYREF
  size_t v32; // [rsp+68h] [rbp-98h]
  size_t v33; // [rsp+70h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _BYTE Src[64]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v36[40]; // [rsp+D0h] [rbp-30h] BYREF

  v31 = a5;
  v10 = 0;
  v32 = a6;
  v12 = 64LL;
  memset(Src, 0, sizeof(Src));
  memset(v36, 0, 0x98uLL);
  v15 = 0LL;
  switch ( a2 )
  {
    case -1744830264:
      if ( a4 >= 8 )
      {
        if ( a3 )
        {
          return (unsigned int)WfpAlepSetSecurity(SpinLock, a3, a4);
        }
      }
      else if ( a3 || a4 )
      {
        goto LABEL_12;
      }
      a3 = (__int16 *)&defaultSecuritySettings;
      a4 = 8LL;
      return (unsigned int)WfpAlepSetSecurity(SpinLock, a3, a4);
    case -1744830262:
      if ( a4 >= 0x90 )
      {
        return (unsigned int)WfpAlepSetPeerTarget(SpinLock, a4, (__int64)a3);
      }
      goto LABEL_12;
    case -1744830261:
      if ( a4 >= 0x10 && (*a3 != 23 || a4 >= 0x1C) )
      {
        return (unsigned int)WfpAlepDeletePeerTarget((PKSPIN_LOCK)SpinLock, a3);
      }
      goto LABEL_12;
    case -1744830260:
      LODWORD(v30) = 0;
      LODWORD(v29) = 0;
      LODWORD(v28) = 0;
      LODWORD(v27) = 0;
      if ( (int)NsiGetAllParameters(4LL, 0LL, 0LL, 0LL, v27, 0LL, v28, 0LL, v29, 0LL, v30) >= 0
        && a4 == 4
        && !ExGetPreviousMode()
        && *(_DWORD *)(SpinLock + 40) == 6
        && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
      {
        *(_DWORD *)(SpinLock + 680) = *(_DWORD *)a3;
        return v10;
      }
      goto LABEL_30;
    case -1744830244:
      v13 = *(_QWORD *)(SpinLock + 448);
      v33 = 0LL;
      if ( !v13 )
      {
        goto LABEL_39;
      }
      v25 = AleCalculateRedirectRecordsBufferSize(v13, &v33);
      v10 = v25;
      if ( v25 )
      {
        return v10;
      }
      if ( v32 >= v33 )
      {
        return (unsigned int)AleRedirectRecordsSerializeToBuffer(*(_QWORD *)(SpinLock + 448), v31, v32, a7);
      }
      *a7 = v33;
      goto LABEL_42;
    case -1744830243:
      v23 = *(_QWORD *)(SpinLock + 448);
      if ( !v23 )
      {
LABEL_39:
        v16 = -1073741275;
        return (unsigned int)WfpReportSysErrorAsNtStatus(v13, "WfpAleProcessSocketOption", v16);
      }
      v24 = *(_QWORD *)(v23 + 488);
      if ( v32 >= v24 )
      {
        memmove(v31, *(const void **)(v23 + 480), v24);
        *a7 = *(_QWORD *)(*(_QWORD *)(SpinLock + 448) + 488LL);
        return v10;
      }
      *a7 = v24;
LABEL_42:
      v16 = -1073741789;
      return (unsigned int)WfpReportSysErrorAsNtStatus(v13, "WfpAleProcessSocketOption", v16);
    case -1744830242:
      v31 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (unsigned int)AleBfeEngineAccessCheck(SpinLock, 0LL, 0LL, v14) )
      {
        goto LABEL_23;
      }
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleProcessSocketOption");
      if ( *(_QWORD *)(SpinLock + 448) )
      {
        v10 = -1073741811;
      }
      else
      {
        v22 = AleRedirectRecordsDeserializeFromBuffer(a3, a4, &v31);
        v10 = v22;
        if ( !v22 )
        {
          *(_QWORD *)(SpinLock + 448) = v31;
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 0x10000u);
          if ( (unsigned int)dword_140229510 > 4 && tlgKeywordOn((__int64)&dword_140229510, 4LL) )
          {
            WfpCalloutDiagTraceSetRedirectRecords(SpinLock);
          }
        }
      }
LABEL_29:
      AleReleaseEndpointLock(SpinLock, &LockHandle);
      return v10;
    case -1744830233:
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (int)WfpAleSecondaryAppMetaDataSoAccessCheck(SpinLock, 0LL, 0LL, v14) < 0 )
      {
LABEL_23:
        v16 = -1073741790;
        return (unsigned int)WfpReportSysErrorAsNtStatus(v13, "WfpAleProcessSocketOption", v16);
      }
      if ( a4 - 1 <= 0xFFFF )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleProcessSocketOption");
        if ( *(_QWORD *)(SpinLock + 712) )
        {
          SecondaryAppMetaData = WfpReportSysErrorAsNtStatus(v20, "WfpAleProcessSocketOption", -1073741637);
        }
        else
        {
          *(_QWORD *)(SpinLock + 720) = a4;
          SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(a3, a4, (_QWORD *)(SpinLock + 712));
        }
        v10 = SecondaryAppMetaData;
        goto LABEL_29;
      }
LABEL_30:
      v16 = -1073741811;
      return (unsigned int)WfpReportSysErrorAsNtStatus(v13, "WfpAleProcessSocketOption", v16);
  }
  if ( a4 >= 0x90 )
  {
    v18 = 152;
    if ( a4 < 0x98 )
    {
      v18 = a4;
    }
    memmove(v36, a3, v18);
    v15 = v36;
    if ( v36[0] == 2 )
    {
      goto LABEL_18;
    }
  }
  else if ( *(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
  {
    goto LABEL_12;
  }
  v12 = 24LL;
LABEL_18:
  if ( v32 < v12 )
  {
    *a7 = v12;
LABEL_12:
    v16 = -2147483643;
    return (unsigned int)WfpReportSysErrorAsNtStatus(v13, "WfpAleProcessSocketOption", v16);
  }
  Security = WfpAlepQuerySecurity((KSPIN_LOCK *)SpinLock, (__int64)v15, (__int64)Src);
  v10 = Security;
  if ( !Security )
  {
    memmove(v31, Src, v12);
    *a7 = v12;
  }
  return v10;
}
