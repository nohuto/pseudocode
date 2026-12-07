/*
 * XREFs of KStackStorage__ndisSynchronousOidRequestInternal_::_2_::NDIS_SYNCHRONOUS_OID_CALLFRAME_7_::Push
 * Callers:
 *     ?ndisSynchronousOidRequestInternal@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     memset
 */

_QWORD *__fastcall KStackStorage__ndisSynchronousOidRequestInternal_::_2_::NDIS_SYNCHRONOUS_OID_CALLFRAME_7_::Push(
        __int64 a1)
{
  unsigned __int64 v1; // rbx
  _QWORD *result; // rax
  _QWORD *v4; // rsi

  v1 = *(_QWORD *)(a1 + 128);
  if ( v1 >= 7 )
  {
    result = ExAllocatePoolWithTag(NonPagedPoolNx, 0x78uLL, 'BSDN');
    v1 = 0LL;
    v4 = result;
    if ( !result )
    {
      return result;
    }
    memset(result + 1, 0, 0x70uLL);
    *v4 = 0LL;
    *v4 = *(_QWORD *)(a1 + 120);
    *(_QWORD *)(a1 + 120) = v4;
  }
  *(_QWORD *)(a1 + 128) = v1 + 1;
  return (_QWORD *)(16 * v1 + *(_QWORD *)(a1 + 120) + 8LL);
}
