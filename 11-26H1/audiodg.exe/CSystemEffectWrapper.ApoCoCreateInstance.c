/*
 * XREFs of ?ApoCoCreateInstance@CSystemEffectWrapper@@AEAAJXZ
 * Callers:
 *     ?Init@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 * Callees:
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBD@Z
 */

HRESULT __fastcall CSystemEffectWrapper::ApoCoCreateInstance(const IID *this)
{
  return CoCreateInstance(
           this + 9,
           (LPUNKNOWN)((unsigned __int64)this->Data4 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           1u,
           &GUID_00000000_0000_0000_c000_000000000046,
           (LPVOID *)this[8].Data4);
}
