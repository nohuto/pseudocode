/*
 * XREFs of ?OnPoStandbyAudioRequestReceived@@YAJW4_PO_STANDBY_AUDIO_POLICY@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9c346fc87ac8acb69e29f2657acf4278__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall OnPoStandbyAudioRequestReceived(int a1)
{
  _DWORD *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  struct CSerialWorkQueue *SerialWorkQueue; // rax
  __int64 (__fastcall **v6)(); // rcx
  int v8; // [rsp+30h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-48h] BYREF
  int *v10; // [rsp+48h] [rbp-38h]
  __int64 v11; // [rsp+50h] [rbp-30h]
  _EVENT_DATA_DESCRIPTOR *v12; // [rsp+70h] [rbp-10h]

  v2 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *v2 > 4u && tlgKeywordOn((__int64)v2, 64LL) )
  {
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v2,
      byte_1801B8D32,
      v3,
      v4,
      (__int64)&v8);
  }
  if ( (Microsoft_Windows_AudioEnableBits & 0x10) != 0 )
  {
    v8 = a1;
    v10 = &v8;
    v11 = 4LL;
    McGenEventWrite_EtwEventWriteTransfer((__int64)v2, &EVT_Po_AudioStandby_Request, v3, 2u, &v9);
  }
  SerialWorkQueue = GetSerialWorkQueue();
  v6 = off_180187798;
  if ( !a1 )
  {
    v6 = off_180187768;
  }
  v9.Ptr = (ULONGLONG)v6;
  v12 = &v9;
  CSerialWorkQueue::QueueWorkItem((__int64)SerialWorkQueue, (__int64 *)&v9);
  return 0LL;
}
