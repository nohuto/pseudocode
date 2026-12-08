/*
 * XREFs of ?ndisNblTrackerTransferOneNbl@@YAXPEAU_NET_BUFFER_LIST@@T_NDIS_NBL_TRACKER_OWNER@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1PEAXPEA_J4@Z
 * Callers:
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisNblTrackerTransferOneNbl(
        struct _NET_BUFFER_LIST *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  unsigned __int8 *SourceHandle; // rax
  unsigned __int64 v10; // r8

  if ( a2 )
  {
    if ( (a2 & 4) != 0 )
    {
LABEL_16:
      a4 |= 4uLL;
      goto LABEL_7;
    }
  }
  else if ( !a1->SourceHandle )
  {
    v10 = a3 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( (v10 & 1) != 0 )
    {
      v10 = *(_QWORD *)((v10 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    }
    a1->SourceHandle = (void *)v10;
  }
  SourceHandle = (unsigned __int8 *)a1->SourceHandle;
  if ( !SourceHandle )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0x1Bu,
        0xBu,
        (LPGUID)&WPP_278df6429ffd39c618d812b2afa11737_Traceguids,
        a1);
    }
    goto LABEL_16;
  }
  if ( (unsigned __int8)(*SourceHandle - 17) > 1u && *SourceHandle != 5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0x1Bu,
        0xCu,
        (LPGUID)&WPP_278df6429ffd39c618d812b2afa11737_Traceguids,
        a1,
        *SourceHandle);
    }
    goto LABEL_16;
  }
  if ( SourceHandle != a5 || a1->ParentNetBufferList )
  {
    ++*a6;
LABEL_7:
    a1->NetBufferListInfo[27] = (void *)a4;
    return;
  }
  ++*a7;
  ++*a6;
  a1->NetBufferListInfo[27] = (void *)24;
}
