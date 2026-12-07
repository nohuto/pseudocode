/*
 * XREFs of _lambda_727ef2875058b8dfe94d081df87ffa14_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl(void)_::operator()
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?ScheduleGracePeriodTimer@AtmosCheck@@AEAAXXZ
 */

void __fastcall lambda_727ef2875058b8dfe94d081df87ffa14_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 )
  {
    v3 = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)a1, &v3) >= 0 && v3 )
    {
      if ( (unsigned int)CallbackContext > 5 )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v2,
          byte_1801C05C5);
      }
      *(_BYTE *)(*(_QWORD *)(a1 + 8) + 297LL) = 1;
      AtmosCheck::ScheduleGracePeriodTimer(*(char **)(a1 + 8));
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v3);
  }
}
