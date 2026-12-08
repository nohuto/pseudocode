/*
 * XREFs of HUBPDO_GetHubName
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 * Callees:
 *     HUBMISC_StripSymbolicNamePrefix
 *     HUBPDO_GetHubSymbolicLinkName
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBPDO_GetHubName(__int64 a1, _IRP *a2)
{
  _IRP *MasterIrp; // rdi
  unsigned int v3; // ebx
  size_t Length; // rbp
  __int16 *v7; // rax
  int v8; // r14d
  unsigned __int64 v9; // rcx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  size_t Size; // [rsp+78h] [rbp+10h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v3 = 0;
  Size = 0LL;
  DestinationString = 0LL;
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( MasterIrp )
  {
    if ( (unsigned int)Length >= 6 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 1640LL) & 2) != 0 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
        memset(MasterIrp, 0, Length);
        HUBPDO_GetHubSymbolicLinkName(a1, &DestinationString);
        v7 = HUBMISC_StripSymbolicNamePrefix(&DestinationString.Length, &Size);
        v8 = Size;
        if ( v7 && (unsigned int)Length >= (int)Size + 6 )
        {
          memmove(&MasterIrp->Size + 1, v7, Size);
        }
        v9 = (unsigned int)(v8 + 6);
        *(_DWORD *)&MasterIrp->Type = v9;
        a2->IoStatus.Information = v9;
      }
      else
      {
        *(_DWORD *)&MasterIrp->Type = 6;
        *(&MasterIrp->Size + 1) = 0;
        a2->IoStatus.Information = 6LL;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
          3u,
          5u,
          0xDu,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
          Length,
          6);
      }
      return (unsigned int)-1073741789;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
        3u,
        5u,
        0xCu,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
    }
    return (unsigned int)-1073741811;
  }
  return v3;
}
