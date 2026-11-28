/*
 * XREFs of ??$GuidedTourStepSkipped@AEAIAEAIAEB_NAEAJ@SoftLandingTelemetry@@SAXAEAI0AEB_NAEAJ@Z @ 0x18020124C
 * Callers:
 *     ?HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z @ 0x180205C6C (-HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z.c)
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x180208318 (-ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PE.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000438C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapperByVal@$07@@@-$_tl.c)
 *     ?Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800405A8 (-Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 */

char __fastcall SoftLandingTelemetry::GuidedTourStepSkipped<unsigned int &,unsigned int &,bool const &,long &>(
        int *a1,
        int *a2,
        _BYTE *a3,
        int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  int v12; // ecx
  _BYTE v14[4]; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+54h] [rbp-24h] BYREF
  int v16; // [rsp+58h] [rbp-20h] BYREF
  int v17; // [rsp+5Ch] [rbp-1Ch] BYREF
  __int64 v18; // [rsp+60h] [rbp-18h] BYREF

  v8 = SoftLandingLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v12 = *a4;
      v14[0] = *a3;
      v16 = *a2;
      v17 = *a1;
      v15 = v12;
      v18 = 0x1000000LL;
      LOBYTE(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v11,
                     (__int64)&unk_1804686BA,
                     v9,
                     v10,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)v14,
                     (__int64)&v15,
                     (__int64)&v18);
    }
  }
  return (char)v8;
}
