/*
 * XREFs of ?SetMinScaleInternal@CInteractionTracker2@@AEAAXM@Z
 * Callers:
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 *     ?SetMaxScaleInternal@CInteractionTracker2@@AEAAXM@Z
 *     ?SetProperty@CInteractionTracker2@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?BigHammerInvalidateConsumingAnimations@CInteractionTracker2@@IEAAXW4Enum@InteractionTracker2Property@@@Z
 *     ?EnsureScaleIsGreaterThanOrEqualToMin@CInteractionTracker2@@AEAAXXZ
 *     ?SetMaxScaleInternal@CInteractionTracker2@@AEAAXM@Z
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTracker2::SetMinScaleInternal(CInteractionTracker2 *this, float a2)
{
  __int64 v2; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  CInteractionTracker2 *v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  if ( *((float *)this + 121) != a2 )
  {
    *((float *)this + 121) = a2;
    CInteractionTracker2::EnsureScaleIsGreaterThanOrEqualToMin(this, v2);
    CInteractionTracker2::SetMaxScaleInternal(this, fmaxf(*((float *)this + 121), *((float *)this + 122)));
    CInteractionTracker2::BigHammerInvalidateConsumingAnimations((__int64)this, 8u);
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
    {
      v8 = *((_DWORD *)this + 121);
      v7 = this;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v4,
        byte_1803CF452,
        v5,
        v6,
        (__int64)&v7,
        (__int64)&v8);
    }
  }
}
