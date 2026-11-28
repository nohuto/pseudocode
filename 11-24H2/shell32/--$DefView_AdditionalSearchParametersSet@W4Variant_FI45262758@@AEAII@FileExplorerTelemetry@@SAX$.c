/*
 * XREFs of ??$DefView_AdditionalSearchParametersSet@W4Variant_FI45262758@@AEAII@FileExplorerTelemetry@@SAX$$QEAW4Variant_FI45262758@@AEAI$$QEAI@Z @ 0x1802D5810
 * Callers:
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802DA0E4 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003C30 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall FileExplorerTelemetry::DefView_AdditionalSearchParametersSet<enum Variant_FI45262758,unsigned int &,unsigned int>(
        unsigned __int8 *a1,
        int *a2,
        unsigned int *a3)
{
  const struct _tlgProvider_t *result; // rax
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // r8
  int v10; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+44h] [rbp-14h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  result = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)result > 5u )
  {
    v8 = *a2;
    v9 = *a3;
    v11 = *a1;
    v10 = v8;
    v12 = 0x2000000LL;
    v13 = v9;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                                            (int)result,
                                            (int)&unk_1806BC3EF,
                                            v9,
                                            v7,
                                            (__int64)&v11,
                                            (__int64)&v10,
                                            (__int64)&v13,
                                            (__int64)&v12);
  }
  return result;
}
