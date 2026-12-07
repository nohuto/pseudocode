/*
 * XREFs of ?IsCleanReady@CInteractionTracker2@@AEAA_NI@Z
 * Callers:
 *     ?ReadyToUpdateBindings@CInteractionTrackerBindingManager@@AEBA_NXZ
 *     ?ScheduleCleanup@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker2@@@Z
 *     ?TryCleanTrackers@CInteractionTrackerBindingManager@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?IsPositionAnimationCleanReady@CInteractionTracker2@@AEAA_NXZ
 *     ?IsScaleAnimationCleanReady@CInteractionTracker2@@AEAA_NXZ
 *     _tlgKeywordOn
 */

char __fastcall CInteractionTracker2::IsCleanReady(CInteractionTracker2 *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  char v5; // bl
  unsigned int v6; // esi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int v20; // [rsp+50h] [rbp-10h] BYREF
  int v21; // [rsp+54h] [rbp-Ch] BYREF
  CInteractionTracker2 *v22; // [rsp+58h] [rbp-8h] BYREF
  int IsPositionAnimationCleanReady; // [rsp+80h] [rbp+20h] BYREF
  int IsScaleAnimationCleanReady; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+98h] [rbp+38h] BYREF

  v4 = (unsigned int)dword_1803F78C0;
  v5 = 0;
  v6 = a2;
  if ( dword_1803F78C0
    && tlgKeywordOn((__int64)&dword_1803F78C0, 0x400000000002LL)
    && (unsigned int)v4 > 4
    && tlgKeywordOn(v8, 2LL) )
  {
    IsPositionAnimationCleanReady = (unsigned __int8)CInteractionTracker2::IsPositionAnimationCleanReady(
                                                       this,
                                                       a2,
                                                       v4,
                                                       a4);
    IsScaleAnimationCleanReady = (unsigned __int8)CInteractionTracker2::IsScaleAnimationCleanReady(this, v9, v10, v11);
    v20 = *((_DWORD *)this + 226);
    v12 = (*((unsigned __int8 *)this + 829) >> 4) & 1;
    v25 = v6;
    v21 = v12;
    v22 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      byte_1803CF01D,
      v14,
      v15,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v25,
      (__int64)&IsScaleAnimationCleanReady,
      (__int64)&IsPositionAnimationCleanReady);
  }
  if ( (*((_BYTE *)this + 829) & 0x10) != 0
    || *((_DWORD *)this + 226) >= v6
    && CInteractionTracker2::IsScaleAnimationCleanReady(this, a2, v4, a4)
    && CInteractionTracker2::IsPositionAnimationCleanReady(this, v16, v17, v18) )
  {
    return 1;
  }
  return v5;
}
