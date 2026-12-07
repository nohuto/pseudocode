/*
 * XREFs of OSNotifyDeviceCheck
 * Callers:
 *     NotifyHandler
 * Callees:
 *     ACPIBuildSynchronizationRequestInternal
 *     ACPIDockIsDockDevice
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     AMLIIterateParentNext
 *     OSNotifyDeviceEject
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qs
 */

__int64 __fastcall OSNotifyDeviceCheck(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  KIRQL v6; // si
  __int64 v7; // rdx
  __int64 v8; // rbx
  volatile signed __int32 *i; // rax
  __int64 v10; // rdx
  __int64 v11; // r9

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(dword_140088A40) = *(_DWORD *)(*a1 + 40);
    byte_140088A44 = 0;
    WPP_RECORDER_SF_qs(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x16u,
      (LPGUID)&WPP_537052fec54a3dab9555f154ee754e1c_Traceguids,
      (char)a1,
      (const char *)&dword_140088A40);
  }
  if ( ACPIDockIsDockDevice(a1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0x17u,
        (LPGUID)&WPP_537052fec54a3dab9555f154ee754e1c_Traceguids);
    }
    return OSNotifyDeviceEject((__int64)a1, v2, v3, v4);
  }
  else
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v7 = *(_QWORD *)(*a1 + 104);
    if ( v7 && _bittest64((const signed __int64 *)(v7 + 8), 0x25u) && (unsigned int)(*(_DWORD *)(v7 + 368) - 2) > 1 )
    {
      *(_BYTE *)(v7 + 185) = 0;
    }
    v8 = 0LL;
    for ( i = (volatile signed __int32 *)AMLIGetParent((__int64)a1);
          i;
          i = (volatile signed __int32 *)AMLIIterateParentNext(i) )
    {
      if ( v8 )
      {
        AMLIDereferenceHandleEx(i);
        break;
      }
      v10 = *(_QWORD *)(*(_QWORD *)i + 104LL);
      if ( v10 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)i + 104LL);
        if ( *(_DWORD *)(v10 + 16) != 1599293264 )
        {
          v8 = 0LL;
        }
      }
    }
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
    if ( v8 )
    {
      ACPIBuildSynchronizationRequestInternal(v8, (__int64)ACPIBuildIssueNotifyInvalidateRelations, v8, v11, 1);
    }
    return 0LL;
  }
}
