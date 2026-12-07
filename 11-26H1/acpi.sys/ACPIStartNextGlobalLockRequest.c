/*
 * XREFs of ACPIStartNextGlobalLockRequest
 * Callers:
 *     ACPIHardwareGlobalLockReleased
 *     ACPIReleaseGlobalLock
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIReleaseHardwareGlobalLock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qq
 */

void ACPIStartNextGlobalLockRequest()
{
  KIRQL v0; // di
  _QWORD *v1; // rcx
  _QWORD *v2; // rbx
  __int64 v3; // rax
  _IRP **v4; // rdi
  _IRP *v5; // rcx

  v0 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AcpiInformation + 8);
  v1 = (_QWORD *)((char *)AcpiInformation + 48);
  v2 = (_QWORD *)*((_QWORD *)AcpiInformation + 6);
  if ( v2 == (_QWORD *)((char *)AcpiInformation + 48) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        3u,
        0x12u,
        (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids);
    }
    ACPIReleaseHardwareGlobalLock();
    KeReleaseSpinLock((PKSPIN_LOCK)AcpiInformation + 8, v0);
  }
  else
  {
    if ( (_QWORD *)v2[1] != v1 || (v3 = *v2, *(_QWORD **)(*v2 + 8LL) != v2) )
    {
      __fastfail(3u);
    }
    *v1 = v3;
    *(_QWORD *)(v3 + 8) = v1;
    KeReleaseSpinLock((PKSPIN_LOCK)AcpiInformation + 8, v0);
    v4 = (_IRP **)(v2 - 2);
    *((_QWORD *)AcpiInformation + 9) = v2 - 2;
    *((_DWORD *)AcpiInformation + 20) = *((unsigned __int16 *)v2 - 3);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        3u,
        0x13u,
        (LPGUID)&WPP_46fdfefd1e063d3591824ef1bcf3110e_Traceguids,
        v2 - 2,
        *v4);
    }
    if ( *((_WORD *)v2 - 4) == 1 )
    {
      v5 = *v4;
      v5->IoStatus.Status = 0;
      IofCompleteRequest(v5, 0);
    }
    else if ( *((_WORD *)v2 - 4) == 2 )
    {
      ((void (__fastcall *)(_QWORD *))*v4)(v2 - 2);
    }
  }
}
