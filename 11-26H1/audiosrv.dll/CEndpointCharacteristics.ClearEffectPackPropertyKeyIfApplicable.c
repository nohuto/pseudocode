/*
 * XREFs of ?ClearEffectPackPropertyKeyIfApplicable@CEndpointCharacteristics@@AEAAXU_GUID@@AEBU_tagpropertykey@@@Z
 * Callers:
 *     ?RemoveEffectPack@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEndpointCharacteristics::ClearEffectPackPropertyKeyIfApplicable(
        CEndpointCharacteristics *this,
        struct _GUID *a2,
        const struct _tagpropertykey *a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  _DWORD *v8; // rcx
  PROPVARIANT lpsz; // [rsp+30h] [rbp-50h] BYREF
  const wchar_t *bstrVal; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-30h] BYREF
  CLSID pclsid; // [rsp+68h] [rbp-18h] BYREF

  memset(&lpsz, 0, sizeof(lpsz));
  if ( (*(int (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)this + 9) + 40LL))(
         *((_QWORD *)this + 9),
         a3,
         &lpsz) >= 0
    && lpsz.vt == 31 )
  {
    pclsid = GUID_00000000_0000_0000_0000_000000000000;
    if ( CLSIDFromString(lpsz.bstrVal, &pclsid) >= 0 && !memcmp_0(&pclsid, a2, 0x10uLL) )
    {
      v8 = (_DWORD *)*((_QWORD *)this + 1036);
      if ( *v8 > 5u )
      {
        bstrVal = lpsz.bstrVal;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          (__int64)v8,
          byte_1801BD4A6,
          v6,
          v7,
          &bstrVal);
      }
      memset(&pvar, 0, sizeof(pvar));
      (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**((_QWORD **)this + 9) + 48LL))(
        *((_QWORD *)this + 9),
        a3,
        &pvar);
      PropVariantClear(&pvar);
    }
  }
  PropVariantClear(&lpsz);
}
