/*
 * XREFs of HUBPDO_RecordFailure
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBPDO_RecordFailure(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  unsigned int v3; // ebx
  _IO_SECURITY_CONTEXT *SecurityContext; // r15
  USHORT v6; // r9
  SIZE_T SecurityQos_low; // r12
  PVOID Pool2; // rax

  v2 = a1 + 56;
  v3 = 0;
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( *(_QWORD *)(a1 + 56) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v6 = 14;
LABEL_4:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
      3u,
      5u,
      v6,
      &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
    return (unsigned int)-1073741811;
  }
  if ( !SecurityContext )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v6 = 15;
    goto LABEL_4;
  }
  SecurityQos_low = 4096LL;
  if ( LODWORD(SecurityContext->SecurityQos) > 0x1000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
        3u,
        5u,
        0x10u,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
      v2 = a1 + 56;
    }
    goto LABEL_12;
  }
  SecurityQos_low = LODWORD(SecurityContext->SecurityQos);
  if ( LODWORD(SecurityContext->SecurityQos) >= 0x14 )
  {
LABEL_12:
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, SecurityQos_low, 'd3HU');
    *(_QWORD *)v2 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, SecurityContext, SecurityQos_low);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1424LL) = *(_DWORD *)(*(_QWORD *)v2 + 12LL);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
          2u,
          5u,
          0x12u,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
      }
      return (unsigned int)-1073741670;
    }
    return v3;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
      2u,
      5u,
      0x11u,
      &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
      LODWORD(SecurityContext->SecurityQos),
      20);
  }
  return (unsigned int)-1073741789;
}
