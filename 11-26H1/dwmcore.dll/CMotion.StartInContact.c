/*
 * XREFs of ?StartInContact@CMotion@@IEAAX_N@Z
 * Callers:
 *     ?StartInContactWorker@CInteractionTrackerPositionAnimation@@MEAAXXZ
 *     ?StartInContactWorker@CInteractionTrackerScaleAnimation@@MEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 *     ?ScrollAxisToString@@YAPEBGW4ScrollAxis@@@Z
 */

void __fastcall CMotion::StartInContact(CMotion *this, char a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  const wchar_t *v6; // [rsp+40h] [rbp+8h] BYREF
  CMotion *v7; // [rsp+50h] [rbp+18h] BYREF

  *((_BYTE *)this + 100) &= ~2u;
  *((_BYTE *)this + 100) |= 2 * a2;
  *((_DWORD *)this + 10) = 1;
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 3);
  if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 2) != 0 && (qword_1803F78D8 & 2) == qword_1803F78D8 )
  {
    v6 = ScrollAxisToString(*((_DWORD *)this + 9));
    v7 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
      v3,
      byte_1803D0DB3,
      v4,
      v5,
      (__int64)&v7,
      (void **)&v6);
  }
}
