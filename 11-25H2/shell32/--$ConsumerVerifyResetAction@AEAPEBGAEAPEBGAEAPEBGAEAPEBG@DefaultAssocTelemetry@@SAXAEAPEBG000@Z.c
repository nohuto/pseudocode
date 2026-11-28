/*
 * XREFs of ??$ConsumerVerifyResetAction@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBG000@Z @ 0x1805FA048
 * Callers:
 *     ?EmitConsumerVerifyResetAction@@YAXPEBG000@Z @ 0x1805FC584 (-EmitConsumerVerifyResetAction@@YAXPEBG000@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000C63C (--$Write@U-$_tlgWrapSz@G@@U1@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1805584CC (-Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall DefaultAssocTelemetry::ConsumerVerifyResetAction<unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned short const * &>(
        const WCHAR **a1,
        const WCHAR **a2,
        const WCHAR **a3,
        const WCHAR **a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  const WCHAR *v12; // rcx
  __int64 v14; // [rsp+50h] [rbp-38h] BYREF
  const WCHAR *v15; // [rsp+58h] [rbp-30h] BYREF
  const WCHAR *v16; // [rsp+60h] [rbp-28h] BYREF
  const WCHAR *v17; // [rsp+68h] [rbp-20h] BYREF
  const WCHAR *v18; // [rsp+70h] [rbp-18h] BYREF

  v8 = DefaultAssocLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v12 = *a4;
      v16 = *a3;
      v17 = *a2;
      v18 = *a1;
      v15 = v12;
      v14 = 0x1000000LL;
      LOBYTE(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v11,
                     byte_1806E48F3,
                     v9,
                     v10,
                     &v18,
                     &v17,
                     &v16,
                     &v15,
                     (__int64)&v14);
    }
  }
  return (char)v8;
}
