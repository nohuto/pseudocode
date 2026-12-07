/*
 * XREFs of ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 * Callers:
 *     ?ScheduleCleanup@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker2@@@Z
 *     ?TryCleanTrackers@CInteractionTrackerBindingManager@@QEAAXXZ
 *     ?UpdateBindings@CInteractionTrackerBindingManager@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444444444444444444@Z
 *     ?clear@?$vector@V?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCInteraction@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 *     ?clear@?$vector@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessApplyPositionImpulse@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessApplyPositionShift@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessApplyScaleImpulse@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessDwmRestartCompleted@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessDwmStarted@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetInertiaCenterpointX@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetInertiaCenterpointY@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetInertiaDecayRates@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetInertiaModifierAnimations@CInteractionTracker2@@AEAAXHPEAVCConditionalExpression@@AEBV?$vector@IV?$allocator@I@std@@@std@@@Z
 *     ?ProcessSetManipulations@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetMaxPosition@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedDeltaPosition@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedPosition@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedPositionAnimation@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedScale@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetRequestedScaleAnimation@CInteractionTracker2@@AEAAXXZ
 *     ?SetMaxScaleInternal@CInteractionTracker2@@AEAAXM@Z
 *     ?SetMinPositionInternal@CInteractionTracker2@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetMinScaleInternal@CInteractionTracker2@@AEAAXM@Z
 *     ?SetRequestedPositionAnimation@CInteractionTracker2@@QEAAJPEAVCBaseExpression@@@Z
 *     ?SetRequestedScaleAnimation@CInteractionTracker2@@QEAAJPEAVCBaseExpression@@@Z
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTracker2::CleanDirties(CInteractionTracker2 *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // rcx
  char v12; // cl
  int v13; // eax
  char v14; // al
  int v15; // xmm1_4
  char v16; // al
  char v17; // al
  int v18; // [rsp+F0h] [rbp-80h] BYREF
  unsigned int v19; // [rsp+F4h] [rbp-7Ch] BYREF
  int v20; // [rsp+F8h] [rbp-78h] BYREF
  int v21; // [rsp+FCh] [rbp-74h] BYREF
  int v22; // [rsp+100h] [rbp-70h] BYREF
  int v23; // [rsp+104h] [rbp-6Ch] BYREF
  int v24; // [rsp+108h] [rbp-68h] BYREF
  int v25; // [rsp+10Ch] [rbp-64h] BYREF
  int v26; // [rsp+110h] [rbp-60h] BYREF
  unsigned int v27; // [rsp+114h] [rbp-5Ch] BYREF
  int v28; // [rsp+118h] [rbp-58h] BYREF
  int v29; // [rsp+11Ch] [rbp-54h] BYREF
  int v30; // [rsp+120h] [rbp-50h] BYREF
  int v31; // [rsp+124h] [rbp-4Ch] BYREF
  int v32; // [rsp+128h] [rbp-48h] BYREF
  int v33; // [rsp+12Ch] [rbp-44h] BYREF
  int v34; // [rsp+130h] [rbp-40h] BYREF
  unsigned int v35; // [rsp+134h] [rbp-3Ch] BYREF
  int v36; // [rsp+138h] [rbp-38h] BYREF
  int v37; // [rsp+13Ch] [rbp-34h] BYREF
  CInteractionTracker2 *v38; // [rsp+140h] [rbp-30h] BYREF
  int v39; // [rsp+148h] [rbp-28h]
  int v40; // [rsp+180h] [rbp+10h] BYREF
  int v41; // [rsp+188h] [rbp+18h] BYREF
  int v42; // [rsp+190h] [rbp+20h] BYREF
  int v43; // [rsp+198h] [rbp+28h] BYREF

  if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
  {
    v5 = *((unsigned __int8 *)this + 832);
    v40 = *((_BYTE *)this + 828) & 1;
    v41 = (v5 >> 3) & 1;
    v42 = (v5 >> 2) & 1;
    v18 = v5 & 1;
    v43 = (v5 >> 1) & 1;
    v6 = *((unsigned __int8 *)this + 831);
    v19 = v6 >> 7;
    v20 = (v6 >> 6) & 1;
    v21 = (v6 >> 5) & 1;
    v22 = (v6 >> 4) & 1;
    v23 = (v6 >> 3) & 1;
    v24 = (v6 >> 2) & 1;
    v7 = v6 >> 1;
    v26 = v6 & 1;
    v8 = *((unsigned __int8 *)this + 830);
    v25 = v7 & 1;
    v27 = v8 >> 7;
    v28 = (v8 >> 6) & 1;
    v29 = (v8 >> 5) & 1;
    v30 = (v8 >> 4) & 1;
    v31 = (v8 >> 3) & 1;
    v32 = (v8 >> 2) & 1;
    v9 = v8 >> 1;
    v34 = v8 & 1;
    v10 = *((unsigned __int8 *)this + 829);
    v33 = v9 & 1;
    v35 = v10 >> 7;
    v38 = this;
    v36 = (v10 >> 6) & 1;
    v11 = (v10 >> 5) & 1;
    v37 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      byte_1803CF12B,
      a3,
      (__int64)a4,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v43,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v40);
  }
  v12 = *((_BYTE *)this + 829);
  if ( (v12 & 0x20) != 0 )
  {
    *((_BYTE *)this + 828) &= ~1u;
    v12 &= ~0x20u;
    *((_BYTE *)this + 829) = v12;
  }
  if ( (v12 & 0x40) != 0 )
  {
    CInteractionTracker2::ProcessDwmStarted(this);
    *((_BYTE *)this + 829) &= ~0x40u;
    v12 = *((_BYTE *)this + 829);
  }
  if ( v12 < 0 )
  {
    v13 = *((_DWORD *)this + 50);
    *((_BYTE *)this + 829) = v12 & 0x7F;
    *((_DWORD *)this + 225) = v13;
  }
  v14 = *((_BYTE *)this + 830);
  if ( (v14 & 1) != 0 )
  {
    CInteractionTracker2::ProcessSetInertiaDecayRates(this);
    *((_BYTE *)this + 830) &= ~1u;
    v14 = *((_BYTE *)this + 830);
  }
  if ( (v14 & 2) != 0 )
  {
    v15 = *((_DWORD *)this + 56);
    LODWORD(v38) = *((_DWORD *)this + 55);
    HIDWORD(v38) = v15;
    v39 = 0;
    CInteractionTracker2::SetMinPositionInternal(this, (const struct D2DVector3 *)&v38);
    *((_BYTE *)this + 830) &= ~2u;
    v14 = *((_BYTE *)this + 830);
  }
  if ( (v14 & 4) != 0 )
  {
    CInteractionTracker2::ProcessSetMaxPosition(this);
    *((_BYTE *)this + 830) &= ~4u;
    v14 = *((_BYTE *)this + 830);
  }
  if ( (v14 & 8) != 0 )
  {
    CInteractionTracker2::SetMinScaleInternal(this, *((float *)this + 59));
    *((_BYTE *)this + 830) &= ~8u;
    v14 = *((_BYTE *)this + 830);
  }
  if ( (v14 & 0x10) != 0 )
  {
    CInteractionTracker2::SetMaxScaleInternal(this, *((float *)this + 61));
    *((_BYTE *)this + 830) &= ~0x10u;
    v14 = *((_BYTE *)this + 830);
  }
  if ( (v14 & 0x20) != 0 )
  {
    CInteractionTracker2::ProcessSetRequestedScale(this);
    *((_BYTE *)this + 830) &= ~0x20u;
    v14 = *((_BYTE *)this + 830);
  }
  if ( (v14 & 0x40) != 0 )
  {
    CInteractionTracker2::ProcessSetRequestedScaleAnimation(this);
    CInteractionTracker2::SetRequestedScaleAnimation(this, 0LL);
    *((_BYTE *)this + 830) &= ~0x40u;
    v14 = *((_BYTE *)this + 830);
  }
  if ( v14 < 0 )
  {
    CInteractionTracker2::ProcessSetRequestedPosition(this);
    *((_BYTE *)this + 830) &= ~0x80u;
  }
  v16 = *((_BYTE *)this + 831);
  if ( (v16 & 1) != 0 )
  {
    CInteractionTracker2::ProcessSetRequestedDeltaPosition(this);
    *((_BYTE *)this + 831) &= ~1u;
    v16 = *((_BYTE *)this + 831);
  }
  if ( (v16 & 2) != 0 )
  {
    CInteractionTracker2::ProcessSetRequestedPositionAnimation(this);
    CInteractionTracker2::SetRequestedPositionAnimation(this, 0LL);
    *((_BYTE *)this + 831) &= ~2u;
    v16 = *((_BYTE *)this + 831);
  }
  if ( (v16 & 4) != 0 )
  {
    CInteractionTracker2::ProcessApplyScaleImpulse(this);
    *((_BYTE *)this + 831) &= ~4u;
    v16 = *((_BYTE *)this + 831);
  }
  if ( (v16 & 8) != 0 )
  {
    CInteractionTracker2::ProcessApplyPositionImpulse(this);
    *((_BYTE *)this + 831) &= ~8u;
    v16 = *((_BYTE *)this + 831);
  }
  if ( (v16 & 0x10) != 0 )
  {
    CInteractionTracker2::ProcessSetInertiaCenterpointX(this);
    Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 118);
    *((_BYTE *)this + 831) &= ~0x10u;
    v16 = *((_BYTE *)this + 831);
  }
  if ( (v16 & 0x20) != 0 )
  {
    CInteractionTracker2::ProcessSetInertiaCenterpointY(this);
    Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 119);
    *((_BYTE *)this + 831) &= ~0x20u;
    v16 = *((_BYTE *)this + 831);
  }
  if ( (v16 & 0x40) != 0 )
  {
    CInteractionTracker2::ProcessSetInertiaModifierAnimations(this, 0, *((_QWORD *)this + 115), (__int64)this + 304);
    Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 115);
    *((_BYTE *)this + 831) &= ~0x40u;
    v16 = *((_BYTE *)this + 831);
  }
  if ( v16 < 0 )
  {
    CInteractionTracker2::ProcessSetInertiaModifierAnimations(this, 1, *((_QWORD *)this + 117), (__int64)this + 328);
    Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 117);
    *((_BYTE *)this + 831) &= ~0x80u;
  }
  v17 = *((_BYTE *)this + 832);
  if ( (v17 & 1) != 0 )
  {
    CInteractionTracker2::ProcessSetInertiaModifierAnimations(this, 2, *((_QWORD *)this + 114), (__int64)this + 352);
    Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 114);
    *((_BYTE *)this + 832) &= ~1u;
    v17 = *((_BYTE *)this + 832);
  }
  if ( (v17 & 2) != 0 )
  {
    CInteractionTracker2::ProcessSetInertiaModifierAnimations(this, 3, *((_QWORD *)this + 116), (__int64)this + 376);
    Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 116);
    *((_BYTE *)this + 832) &= ~2u;
    v17 = *((_BYTE *)this + 832);
  }
  if ( (v17 & 4) != 0 )
  {
    CInteractionTracker2::ProcessSetManipulations(this, a2, a3, a4);
    std::vector<Microsoft::WRL::ComPtr<CManipulation>>::clear((__int64 **)this + 122);
    std::vector<Microsoft::WRL::ComPtr<CInteraction>>::clear((__int64 **)this + 125);
    *((_BYTE *)this + 832) &= ~4u;
    v17 = *((_BYTE *)this + 832);
  }
  if ( (v17 & 8) != 0 )
  {
    CInteractionTracker2::ProcessApplyPositionShift(this, a2, a3, a4);
    *((_BYTE *)this + 832) &= ~8u;
  }
  if ( (*((_BYTE *)this + 828) & 1) != 0 )
  {
    CInteractionTracker2::ProcessDwmRestartCompleted(this);
    *((_BYTE *)this + 828) &= ~1u;
  }
}
