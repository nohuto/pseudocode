/*
 * XREFs of ?HampDepGroupLogRundownEvents@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampManagerLogCaptureState@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4334@Z
 *     _tlgKeywordOn
 *     CempLockTrackerMarkAcquired
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampDepGroupLogRundownEvents(_RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  PVOID v7; // [rsp+50h] [rbp-10h] BYREF
  _RTL_SRWLOCK v8; // [rsp+58h] [rbp-8h] BYREF
  int Ptr; // [rsp+80h] [rbp+20h] BYREF
  int Ptr_high; // [rsp+88h] [rbp+28h] BYREF
  int v11; // [rsp+90h] [rbp+30h] BYREF
  PVOID v12; // [rsp+98h] [rbp+38h] BYREF

  CempLockTrackerMarkAcquired(HampLockTrackerId, a2, 3u, 1);
  RtlAcquireSRWLockShared(a1 + 1);
  if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 64LL) )
  {
    Ptr = (int)a1[16].Ptr;
    v12 = a1[14].Ptr;
    v7 = a1[13].Ptr;
    Ptr_high = HIDWORD(a1[11].Ptr);
    v11 = (int)a1[11].Ptr;
    v8.Ptr = a1->Ptr;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v3,
      byte_1800D5E6F,
      v4,
      v5,
      (__int64)&v8,
      (__int64)&v11,
      (__int64)&Ptr_high,
      (__int64)&v7,
      (__int64)&v12,
      (__int64)&Ptr);
  }
  RtlReleaseSRWLockShared(a1 + 1);
  CempLockTrackerMarkReleased(HampLockTrackerId, v6, 3u);
}
