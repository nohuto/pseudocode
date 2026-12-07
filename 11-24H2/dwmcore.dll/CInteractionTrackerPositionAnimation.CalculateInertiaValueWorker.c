/*
 * XREFs of ?CalculateInertiaValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ?AdvanceInertiaToTime@CPositionMotion@@QEAAMPEAVCExpressionValueStack@@_KMMMMMM@Z
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetForceEngineCurrentValue@CScrollAnimation@@QEBAMXZ
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?GetScaleVelocity@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetVelocity@CScrollAnimation@@QEBAMXZ
 *     ?HasActiveInertiaForce@CScrollAnimation@@QEBA_NXZ
 *     ?ScrollAxisToString@@YAPEBGW4ScrollAxis@@@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteractionTrackerPositionAnimation::CalculateInertiaValueWorker(
        CInteractionTrackerPositionAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        float a4,
        float *a5)
{
  struct CInteractionTracker *InteractionTracker; // rbx
  int v9; // eax
  float v10; // xmm7_4
  float v11; // xmm6_4
  float v12; // xmm8_4
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  float Velocity; // xmm0_4
  float ForceEngineCurrentValue; // xmm1_4
  int v18; // ecx
  float v19; // xmm0_4
  float v20; // xmm0_4
  int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // ecx
  CScrollScaleKeyframeAnimation *v27; // rcx
  float v28; // [rsp+50h] [rbp-78h] BYREF
  float v29; // [rsp+54h] [rbp-74h] BYREF
  const wchar_t *v30; // [rsp+58h] [rbp-70h] BYREF
  CInteractionTrackerPositionAnimation *v31; // [rsp+60h] [rbp-68h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]
  float v33; // [rsp+D0h] [rbp+8h] BYREF

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  v9 = *((_DWORD *)this + 81);
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v10 = *((float *)InteractionTracker + 44);
  }
  else
  {
    v10 = *((float *)InteractionTracker + 43);
  }
  v11 = 0.0;
  v12 = 0.0;
  if ( CInteractionTracker::AreInteractionAnimationsAlive(InteractionTracker) )
  {
    Velocity = CScrollAnimation::GetVelocity(*((CScrollAnimation **)InteractionTracker + 41));
  }
  else
  {
    v27 = (CScrollScaleKeyframeAnimation *)*((_QWORD *)InteractionTracker + 59);
    if ( !v27 )
    {
      goto LABEL_7;
    }
    Velocity = CScrollScaleKeyframeAnimation::GetScaleVelocity(v27, v13, v14, v15);
  }
  v12 = Velocity;
LABEL_7:
  if ( CInteractionTracker::AreInteractionAnimationsAlive(InteractionTracker)
    && CScrollAnimation::HasActiveInertiaForce(*((CScrollAnimation **)InteractionTracker + 41)) )
  {
    ForceEngineCurrentValue = CScrollAnimation::GetForceEngineCurrentValue(*((CScrollAnimation **)InteractionTracker + 41));
  }
  else
  {
    ForceEngineCurrentValue = *((float *)InteractionTracker + 36);
  }
  v18 = *((_DWORD *)this + 81);
  if ( v18 )
  {
    if ( v18 == 1 )
    {
      v19 = *((float *)InteractionTracker + 29);
LABEL_12:
      v11 = *((float *)InteractionTracker + 26);
      goto LABEL_15;
    }
    if ( v18 == 2 )
    {
      v19 = *((float *)InteractionTracker + 38);
    }
    else
    {
      v19 = 0.0;
      v26 = v18 - 1;
      if ( !v26 )
      {
        goto LABEL_12;
      }
      if ( v26 != 1 )
      {
        goto LABEL_15;
      }
    }
    v11 = *((float *)InteractionTracker + 37);
    goto LABEL_15;
  }
  v19 = *((float *)InteractionTracker + 28);
  v11 = *((float *)InteractionTracker + 25);
LABEL_15:
  v20 = CPositionMotion::AdvanceInertiaToTime(
          (CInteractionTrackerPositionAnimation *)((char *)this + 440),
          a2,
          a3,
          a4,
          v11,
          v19,
          ForceEngineCurrentValue,
          v12,
          v10);
  *a5 = v20;
  if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
  {
    v22 = *((_DWORD *)this + 81);
    v33 = a4;
    v28 = v10;
    v29 = v20;
    v30 = ScrollAxisToString(v22);
    v31 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v23,
      byte_18041C244,
      v24,
      v25,
      (__int64)&v31,
      (void **)&v30,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v33);
  }
  return 0LL;
}
