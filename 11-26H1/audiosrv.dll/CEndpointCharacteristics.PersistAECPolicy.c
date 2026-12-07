/*
 * XREFs of ?PersistAECPolicy@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEBU_tagpropertykey@@PEBU_AEC_POLICY_RESULTS@@@Z
 * Callers:
 *     ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 *     _lambda_68362e5c940cad5d70924bd93a4e53c9_::operator()
 * Callees:
 *     ?ClearMixFormatCache@CEndpointCharacteristics@@QEAAJW4CMFC_OPTIONS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEndpointCharacteristics::PersistAECPolicy(
        CEndpointCharacteristics *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        const struct _tagpropertykey *a3,
        const struct _AEC_POLICY_RESULTS *a4)
{
  __int64 v6; // rcx
  int v9; // ebx
  char v10; // di
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h] BYREF
  const struct _AEC_POLICY_RESULTS *v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v6 = *((_QWORD *)this + 9);
  memset(&pvar, 0, sizeof(pvar));
  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(v6, a3, &pvar);
  v9 = 0;
  if ( pvar.vt != 65 || (v10 = 0, *((_DWORD *)a4 + 15) != *((_DWORD *)pvar.bstrblobVal.pData + 15)) )
  {
    v10 = 1;
  }
  PropVariantClear(&pvar);
  v11 = *((_QWORD *)this + 9);
  v17 = a4;
  v16 = 0LL;
  LOWORD(v16) = 65;
  DWORD2(v16) = 68;
  v12 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int128 *))(*(_QWORD *)v11 + 48LL))(
          v11,
          a3,
          &v16);
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( v10 )
    {
      LOBYTE(v9) = a2 == eKeywordDetectorConnector;
      CEndpointCharacteristics::ClearMixFormatCache((__int64)this, v9 + 1);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3113LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)v12);
    return v13;
  }
}
