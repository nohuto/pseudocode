/*
 * XREFs of _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::BlueLightReductionState__::_1_::dtor$0 @ 0x18027990C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x18005A3AC (--1-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::BlueLightReductionState__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::~cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(*(_QWORD *)(a2 + 192));
  }
  return result;
}
