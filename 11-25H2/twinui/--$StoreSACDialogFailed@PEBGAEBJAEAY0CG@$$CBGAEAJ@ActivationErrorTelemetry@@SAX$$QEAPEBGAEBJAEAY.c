/*
 * XREFs of ??$StoreSACDialogFailed@PEBGAEBJAEAY0CG@$$CBGAEAJ@ActivationErrorTelemetry@@SAX$$QEAPEBGAEBJAEAY0CG@$$CBGAEAJ@Z @ 0x180134DEC
 * Callers:
 *     ?CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18013891C (-CreateAndShowStoreSACDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@34AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000211C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U1@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTe.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     ?Provider@ActivationErrorLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180140CB4 (-Provider@ActivationErrorLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ActivationErrorTelemetry::StoreSACDialogFailed<unsigned short const *,long const &,unsigned short const (&)[38],long &>(
        const WCHAR **a1,
        int *a2,
        __int64 a3,
        int *a4)
{
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // ecx
  int v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h] BYREF
  const wchar_t *v15; // [rsp+60h] [rbp-18h] BYREF
  const WCHAR *v16; // [rsp+68h] [rbp-10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF

  v17 = a3;
  v7 = ActivationErrorLogging::Provider();
  if ( *(_DWORD *)v7 > 5u )
  {
    LOBYTE(v7) = tlgKeywordOn((__int64)v7, 0x800000000000LL);
    if ( (_BYTE)v7 )
    {
      v11 = *a4;
      v15 = L"SHOW_STORE_APP_RECOMMENDATION_FAILURE";
      v13 = *a2;
      v16 = *a1;
      LODWORD(v17) = v11;
      v14 = 0x2000000LL;
      LOBYTE(v7) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v10,
                     (__int64)&unk_1804637E9,
                     v8,
                     v9,
                     &v16,
                     (__int64)&v13,
                     (const WCHAR **)&v15,
                     (__int64)&v17,
                     (__int64)&v14);
    }
  }
  return (char)v7;
}
