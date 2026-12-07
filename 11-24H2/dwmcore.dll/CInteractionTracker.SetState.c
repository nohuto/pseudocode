/*
 * XREFs of ?SetState@CInteractionTracker@@AEAAXW4ScrollState@@W4TrackerUpdateType@1@@Z
 * Callers:
 *     ?BringBoundTrackersStateInSync@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?TransitionDisconnectedTrackersToIdle@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0@Z
 *     ?TransitionToCustomAnimation@CInteractionTracker@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInContact@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 *     ?UpdateBoundTrackerState@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@W4ScrollState@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddPendingStateChange@CInteractionTracker@@AEAAXW4ScrollState@@UD2DVector3@@M@Z
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnInteractionTrackerTransitionToCustomAnimation@InteractionSourceManager@@QEAAXXZ
 *     ?OnInteractionTrackerTransitionToIdle@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 *     ?OnInteractionTrackerTransitionToInContact@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 *     ?OnInteractionTrackerTransitionToInertia@InteractionSourceManager@@QEAAXXZ
 *     ?UpdateBoundTrackerState@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@W4ScrollState@@@Z
 *     ?UpdatePositionRoundingSuggestion@CInteractionTracker@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::SetState(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // r15d
  __int64 v7; // rcx
  int v8; // edx
  float v9; // xmm3_4
  int v10; // eax
  _QWORD *v11; // rcx
  int v12; // edi
  __int64 *v13; // r14
  unsigned int v14; // esi
  __int64 v15; // r10
  unsigned int v16; // eax
  unsigned int v17; // edx
  signed __int32 v18; // eax
  __int64 v19; // [rsp+20h] [rbp-39h]
  __int64 v20; // [rsp+28h] [rbp-31h]
  _DWORD v21[4]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v22; // [rsp+50h] [rbp-9h] BYREF
  int v23; // [rsp+58h] [rbp-1h]
  int v24; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v25[3]; // [rsp+68h] [rbp+Fh] BYREF

  v5 = a3;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      InteractionSourceManager::OnInteractionTrackerTransitionToInContact(
        (InteractionSourceManager *)(a1 + 208),
        *(_DWORD *)(a1 + 184));
    }
    else
    {
      v7 = (unsigned int)(a2 - 2);
      if ( a2 == 2 )
      {
        InteractionSourceManager::OnInteractionTrackerTransitionToInertia((InteractionSourceManager *)(a1 + 208));
      }
      else if ( a2 == 3 )
      {
        InteractionSourceManager::OnInteractionTrackerTransitionToCustomAnimation((InteractionSourceManager *)(a1 + 208));
      }
    }
  }
  else
  {
    InteractionSourceManager::OnInteractionTrackerTransitionToIdle(
      (InteractionSourceManager *)(a1 + 208),
      *(unsigned int *)(a1 + 184));
  }
  if ( *(_DWORD *)(a1 + 184) != a2 )
  {
    if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
    {
      v21[0] = *(_DWORD *)(a1 + 184);
      v24 = a2;
      v22 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v7,
        byte_18041AF4A,
        a3,
        a4,
        (__int64)&v22,
        (__int64)v21,
        (__int64)&v24);
    }
    *(_DWORD *)(a1 + 184) = a2;
    if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)a1) )
    {
      v13 = v25;
      v25[0] = *(_QWORD *)(a1 + 336);
      v14 = 0;
      v25[1] = *(_QWORD *)(a1 + 344);
      v25[2] = *(_QWORD *)(a1 + 328);
      do
      {
        v15 = *v13;
        v21[0] = a2;
        v16 = *(_DWORD *)(v15 + 408);
        v17 = v16 + 1;
        if ( v16 + 1 >= v16 )
        {
          if ( v17 > *(_DWORD *)(v15 + 404) )
          {
            v18 = DynArrayImpl<0>::AddMultipleAndSet(v15 + 384, 4u, 1, v21);
            if ( v18 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0xC0u, 0LL);
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(v15 + 384) + 4LL * *(unsigned int *)(v15 + 408)) = a2;
            *(_DWORD *)(v15 + 408) = v17;
          }
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
        }
        ++v14;
        ++v13;
      }
      while ( v14 < 3 );
    }
    if ( a2 )
    {
      v12 = a2 - 1;
      if ( !v12 )
      {
        v9 = *(float *)(a1 + 144);
        v8 = 1;
        *(_DWORD *)(a1 + 196) = 0;
        *(float *)(a1 + 528) = v9;
        goto LABEL_15;
      }
      if ( v12 != 2 || (*(_BYTE *)(a1 + 540) & 0x40) != 0 )
      {
        goto LABEL_16;
      }
      v8 = 3;
    }
    else
    {
      if ( *(char *)(a1 + 540) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
        if ( (*(int (__fastcall **)(_QWORD, __int64 (__fastcall *)(CResource *), __int64, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 5728LL)
                                                                                                  + 152LL))(
               *(_QWORD *)(*(_QWORD *)(a1 + 24) + 5728LL),
               CInteractionTracker::s_OnIdleAtFrameBegin,
               a1,
               4LL) < 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
        }
        else
        {
          *(_BYTE *)(a1 + 540) |= 0x80u;
        }
      }
      v8 = 0;
    }
    v9 = *(float *)(a1 + 144);
LABEL_15:
    v10 = *(_DWORD *)(a1 + 96);
    v22 = *(_QWORD *)(a1 + 88);
    v23 = v10;
    CInteractionTracker::AddPendingStateChange(a1, v8, &v22, v9, v19, v20);
LABEL_16:
    CInteractionTracker::UpdatePositionRoundingSuggestion((CInteractionTracker *)a1);
  }
  v11 = *(_QWORD **)(a1 + 640);
  if ( v11 )
  {
    if ( !v5 )
    {
      CInteractionTrackerBindingManager::UpdateBoundTrackerState(v11, (CInteractionTracker *)a1, *(_DWORD *)(a1 + 184));
    }
  }
}
