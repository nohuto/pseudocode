/*
 * XREFs of ?APOTrackAndLogException@@YAXPEBU_tlgProvider_t@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBDJ@Z
 * Callers:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBD@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 *     _tlgKeywordOn
 */

void __fastcall APOTrackAndLogException(_DWORD *a1, void *a2, int a3, __int64 a4, const unsigned __int16 *a5, int a6)
{
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  const char *v11; // rcx
  int v12; // [rsp+50h] [rbp-58h] BYREF
  const unsigned __int16 *v13; // [rsp+58h] [rbp-50h] BYREF
  void *v14; // [rsp+60h] [rbp-48h] BYREF
  __int64 v15; // [rsp+68h] [rbp-40h] BYREF
  const char *v16; // [rsp+70h] [rbp-38h] BYREF

  v8 = a3;
  if ( *a1 > 2u && tlgKeywordOn((__int64)a1, 0x400000000100LL, a1) )
  {
    v13 = a5;
    v12 = a6;
    v14 = a2;
    v15 = v10;
    if ( (unsigned int)v8 >= 4 )
    {
      v11 = "Unknown";
    }
    else
    {
      v11 = off_1400C0410[v8];
    }
    v16 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v9,
      byte_1400D03DF,
      v9,
      v10,
      (const unsigned __int16 **)&v16,
      &v15,
      &v14,
      &v13,
      (__int64)&v12);
  }
  if ( a2 )
  {
    TrackSystemEffectBehavior((__int64)a2, v8, a6, 1u, a4, 1.0);
  }
}
