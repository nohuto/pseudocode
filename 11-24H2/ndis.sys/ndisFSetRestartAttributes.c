/*
 * XREFs of ?ndisFSetRestartAttributes@@YAHPEAXPEAU_NDIS_FILTER_PARTIAL_CHARACTERISTICS@@@Z
 * Callers:
 *     NdisSetOptionalHandlers
 * Callees:
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisAllocateIterativeDataPathTracker@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisFSetRestartAttributes(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NDIS_FILTER_PARTIAL_CHARACTERISTICS *Buf2)
{
  unsigned int IterativeDataPathTracker; // edi
  struct _NDIS_MINIPORT_BLOCK *v6; // rdx
  struct _UNICODE_STRING v7[10]; // [rsp+40h] [rbp-C8h] BYREF

  IterativeDataPathTracker = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x23u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1);
  }
  if ( Buf2 )
  {
    if ( a1->Header.Revision == 1 )
    {
      if ( Buf2->Header.Size < 0x30u )
      {
        IterativeDataPathTracker = -1073676283;
      }
      else
      {
        if ( Buf2->SendNetBufferListsHandler )
        {
          goto LABEL_29;
        }
        if ( Buf2->CancelSendNetBufferListsHandler )
        {
          IterativeDataPathTracker = -1073741811;
          goto LABEL_4;
        }
        if ( Buf2->SendNetBufferListsCompleteHandler
          || Buf2->ReceiveNetBufferListsHandler
          || Buf2->ReturnNetBufferListsHandler )
        {
LABEL_29:
          if ( !a1->IterativeDataPathTracker )
          {
            IterativeDataPathTracker = ndisAllocateIterativeDataPathTracker(a1);
          }
        }
        if ( !IterativeDataPathTracker )
        {
          if ( memcmp(&a1->Characteristics, Buf2, 0x30uLL) )
          {
            Ndis::BindEngine::BeginPolicyUpdates(&a1->Miniport->BindEngine);
            if ( Ndis::BindState::SetPause(&a1->Miniport->Bindings.Miniport, DatapathPaused, PauseReason_RestartNeeded) )
            {
              memset(v7, 0, sizeof(v7));
              if ( (unsigned __int8)byte_140121C1B >= 4u )
              {
                ndisGetBindLinkNameForTracing(a1->Bind, v7);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_Zq(
                    WPP_GLOBAL_Control->AutoLogContext,
                    (__int64)v6,
                    0x1Cu,
                    0x24u,
                    (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
                    v7[0].Buffer,
                    *(_QWORD *)&v7[0].Length);
                }
              }
            }
            Ndis::BindEngine::EndPolicyUpdates(&a1->Miniport->BindEngine, v6);
          }
          *(_OWORD *)&a1->Characteristics.Header.Type = *(_OWORD *)&Buf2->Header.Type;
          *(_OWORD *)&a1->Characteristics.SendNetBufferListsCompleteHandler = *(_OWORD *)&Buf2->SendNetBufferListsCompleteHandler;
          *(_OWORD *)&a1->Characteristics.ReceiveNetBufferListsHandler = *(_OWORD *)&Buf2->ReceiveNetBufferListsHandler;
        }
      }
    }
    else
    {
      IterativeDataPathTracker = -1073741637;
    }
  }
LABEL_4:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x25u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1);
  }
  return IterativeDataPathTracker;
}
