/*
 * XREFs of ?SetState@CInteractionTracker@@EEAAXW4ScrollState@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddPendingStateChange@CInteractionTracker@@AEAAXW4ScrollState@@UD2DVector3@@M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnInteractionTrackerTransitionToCustomAnimation@InteractionSourceManager@@QEAAXXZ
 *     ?OnInteractionTrackerTransitionToIdle@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 *     ?OnInteractionTrackerTransitionToInContact@InteractionSourceManager@@QEAAXW4ScrollState@@@Z
 *     ?OnInteractionTrackerTransitionToInertia@InteractionSourceManager@@QEAAXXZ
 *     ?UpdateBoundTrackerState@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@W4ScrollState@@@Z
 *     ?UpdatePositionRoundingSuggestion@CInteractionTracker@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTracker::SetState(__int64 a1, int a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  float v9; // xmm3_4
  int v10; // eax
  int v11; // edi
  __int64 *v12; // r14
  unsigned int v13; // esi
  __int64 v14; // r10
  unsigned int v15; // eax
  unsigned int v16; // edx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // [rsp+20h] [rbp-50h]
  void *v22; // [rsp+28h] [rbp-48h]
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  int v24; // [rsp+48h] [rbp-28h]
  _QWORD v25[4]; // [rsp+50h] [rbp-20h] BYREF
  int v26; // [rsp+A0h] [rbp+30h] BYREF
  int v27; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+48h] BYREF

  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        InteractionSourceManager::OnInteractionTrackerTransitionToInContact(
          (InteractionSourceManager *)(a1 + 296),
          *(_DWORD *)(a1 + 88));
        break;
      case 2:
        InteractionSourceManager::OnInteractionTrackerTransitionToInertia((InteractionSourceManager *)(a1 + 296));
        break;
      case 3:
        InteractionSourceManager::OnInteractionTrackerTransitionToCustomAnimation((InteractionSourceManager *)(a1 + 296));
        break;
    }
  }
  else
  {
    InteractionSourceManager::OnInteractionTrackerTransitionToIdle(
      (InteractionSourceManager *)(a1 + 296),
      *(unsigned int *)(a1 + 88));
  }
  if ( *(_DWORD *)(a1 + 88) != a2 )
  {
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
    {
      v27 = a2;
      v26 = v19;
      v28 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v18,
        byte_1803CEDF6,
        v19,
        v20,
        (__int64)&v28,
        (__int64)&v26,
        (__int64)&v27);
    }
    v7 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 88) = a2;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(v7 + 272))(a1) )
    {
      v12 = v25;
      v25[0] = *(_QWORD *)(a1 + 424);
      v13 = 0;
      v25[1] = *(_QWORD *)(a1 + 432);
      v25[2] = *(_QWORD *)(a1 + 416);
      do
      {
        v14 = *v12;
        v27 = a2;
        v15 = *(_DWORD *)(v14 + 368);
        v16 = v15 + 1;
        if ( v15 + 1 < v15 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB7u, 0LL);
        }
        else if ( v16 <= *(_DWORD *)(v14 + 364) )
        {
          *(_DWORD *)(*(_QWORD *)(v14 + 344) + 4LL * *(unsigned int *)(v14 + 368)) = a2;
          *(_DWORD *)(v14 + 368) = v16;
        }
        else
        {
          v17 = DynArrayImpl<0>::AddMultipleAndSet(v14 + 344, 4u, 1, &v27);
          if ( v17 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0xC2u, 0LL);
          }
        }
        ++v13;
        ++v12;
      }
      while ( v13 < 3 );
    }
    if ( a2 )
    {
      v11 = a2 - 1;
      if ( !v11 )
      {
        v9 = *(float *)(a1 + 240);
        v8 = 1;
        *(float *)(a1 + 584) = v9;
        *(_DWORD *)(a1 + 288) = 0;
        goto LABEL_17;
      }
      if ( v11 != 2 || (*(_BYTE *)(a1 + 596) & 0x20) != 0 )
      {
        goto LABEL_18;
      }
      v8 = 3;
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 596) & 0x40) == 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
        if ( (*(int (__fastcall **)(_QWORD, __int64 (__fastcall *)(_QWORD *), __int64, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 5720LL)
                                                                                               + 152LL))(
               *(_QWORD *)(*(_QWORD *)(a1 + 24) + 5720LL),
               CInteractionTracker::s_OnIdleAtFrameBegin,
               a1,
               4LL) < 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
        }
        else
        {
          *(_BYTE *)(a1 + 596) |= 0x40u;
        }
      }
      v8 = 0;
    }
    v9 = *(float *)(a1 + 240);
LABEL_17:
    v10 = *(_DWORD *)(a1 + 192);
    v23 = *(_QWORD *)(a1 + 184);
    v24 = v10;
    CInteractionTracker::AddPendingStateChange(a1, v8, &v23, v9, v21, (__int64)v22);
LABEL_18:
    CInteractionTracker::UpdatePositionRoundingSuggestion((CInteractionTracker *)a1);
  }
  v6 = *(_QWORD *)(a1 + 600);
  if ( v6 )
  {
    if ( !a3 )
    {
      CInteractionTrackerBindingManager::UpdateBoundTrackerState(v6, (__int64 *)a1, *(_DWORD *)(a1 + 88));
    }
  }
}
