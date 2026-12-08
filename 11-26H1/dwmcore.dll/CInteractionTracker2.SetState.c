/*
 * XREFs of ?SetState@CInteractionTracker2@@EEAAXW4ScrollState@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddPendingStateChange@CInteractionTracker2@@AEAAXW4ScrollState@@AEBUD2DVector3@@M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnInteractionTrackerTransitionToCustomAnimation@InteractionSourceManager@@QEAAXXZ
 *     ?OnInteractionTrackerTransitionToIdle@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 *     ?OnInteractionTrackerTransitionToInContact@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 *     ?OnInteractionTrackerTransitionToInertia@InteractionSourceManager@@QEAAXXZ
 *     ?UpdateBoundTrackerState@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@W4ScrollState@@@Z
 *     ?UpdatePositionRoundingSuggestion@CInteractionTracker2@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTracker2::SetState(__int64 a1, int a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 *v10; // r14
  unsigned int v11; // esi
  __int64 v12; // r10
  unsigned int v13; // eax
  unsigned int v14; // edx
  signed __int32 v15; // eax
  int v16; // edi
  int v17; // edx
  float v18; // xmm3_4
  __int64 v19; // rcx
  _QWORD v20[4]; // [rsp+40h] [rbp-20h] BYREF
  int v21; // [rsp+90h] [rbp+30h] BYREF
  int v22; // [rsp+98h] [rbp+38h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+48h] BYREF

  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        InteractionSourceManager::OnInteractionTrackerTransitionToInContact(
          (InteractionSourceManager *)(a1 + 528),
          *(_DWORD *)(a1 + 88));
        break;
      case 2:
        InteractionSourceManager::OnInteractionTrackerTransitionToInertia((InteractionSourceManager *)(a1 + 528));
        break;
      case 3:
        InteractionSourceManager::OnInteractionTrackerTransitionToCustomAnimation((InteractionSourceManager *)(a1 + 528));
        break;
    }
  }
  else
  {
    InteractionSourceManager::OnInteractionTrackerTransitionToIdle(
      (InteractionSourceManager *)(a1 + 528),
      *(unsigned int *)(a1 + 88));
  }
  if ( *(_DWORD *)(a1 + 88) != a2 )
  {
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
    {
      v22 = a2;
      v21 = v7;
      v23 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v6,
        byte_1803CF3AB,
        v7,
        v8,
        (__int64)&v23,
        (__int64)&v21,
        (__int64)&v22);
    }
    v9 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 88) = a2;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(v9 + 272))(a1) )
    {
      v10 = v20;
      v20[0] = *(_QWORD *)(a1 + 656);
      v11 = 0;
      v20[1] = *(_QWORD *)(a1 + 664);
      v20[2] = *(_QWORD *)(a1 + 648);
      do
      {
        v12 = *v10;
        v22 = a2;
        v13 = *(_DWORD *)(v12 + 368);
        v14 = v13 + 1;
        if ( v13 + 1 < v13 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB7u, 0LL);
        }
        else if ( v14 > *(_DWORD *)(v12 + 364) )
        {
          v15 = DynArrayImpl<0>::AddMultipleAndSet(v12 + 344, 4u, 1, &v22);
          if ( v15 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xC2u, 0LL);
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(v12 + 344) + 4LL * v13) = a2;
          *(_DWORD *)(v12 + 368) = v14;
        }
        ++v11;
        ++v10;
      }
      while ( v11 < 3 );
    }
    if ( a2 )
    {
      v16 = a2 - 1;
      if ( !v16 )
      {
        v18 = *(float *)(a1 + 480);
        v17 = 1;
        *(float *)(a1 + 816) = v18;
        *(_DWORD *)(a1 + 524) = 0;
LABEL_34:
        CInteractionTracker2::AddPendingStateChange(a1, v17, (__int64 *)(a1 + 424), v18);
LABEL_35:
        CInteractionTracker2::UpdatePositionRoundingSuggestion((CInteractionTracker2 *)a1);
        goto LABEL_36;
      }
      if ( v16 != 2 || (*(_BYTE *)(a1 + 828) & 0x40) != 0 )
      {
        goto LABEL_35;
      }
      v17 = 3;
    }
    else
    {
      if ( *(char *)(a1 + 828) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
        if ( (*(int (__fastcall **)(_QWORD, __int64 (__fastcall *)(_QWORD *), __int64, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 5720LL)
                                                                                               + 152LL))(
               *(_QWORD *)(*(_QWORD *)(a1 + 24) + 5720LL),
               CInteractionTracker2::s_OnIdleAtFrameBegin,
               a1,
               4LL) < 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
        }
        else
        {
          *(_BYTE *)(a1 + 828) |= 0x80u;
        }
      }
      v17 = 0;
    }
    v18 = *(float *)(a1 + 480);
    goto LABEL_34;
  }
LABEL_36:
  v19 = *(_QWORD *)(a1 + 1048);
  if ( v19 )
  {
    if ( !a3 )
    {
      CInteractionTrackerBindingManager::UpdateBoundTrackerState(v19, (__int64 *)a1, *(_DWORD *)(a1 + 88));
    }
  }
}
