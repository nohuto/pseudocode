/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x18000625C
 * Callers:
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180267024 (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Fill@?$_tlgWrapperByVal@$03@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180155804 (-Fill@-$_tlgWrapperByVal@$03@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     ?Fill@_tlgWrapperBinary@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18015B954 (-Fill@_tlgWrapperBinary@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     ?Fill@?$_tlgWrapperByVal@$00@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180162A24 (-Fill@-$_tlgWrapperByVal@$00@@QEBAPEAXPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _tlgWrapperBinary *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _BYTE v9[32]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v10[32]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v11; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v12; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v13; // [rsp+C0h] [rbp-28h] BYREF

  _tlgWrapperByVal<4>::Fill(a8, &v13);
  _tlgWrapperByVal<1>::Fill(a7, &v12);
  _tlgWrapperByVal<4>::Fill(a6, &v11);
  _tlgWrapperBinary::Fill(a5, (struct _EVENT_DATA_DESCRIPTOR *)v10);
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 7, v9);
}
