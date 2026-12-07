/*
 * XREFs of ACPIInitIgnoreResourceMapDescriptor
 * Callers:
 *     PnpiBiosAddressDoubleToIoDescriptor
 *     PnpiBiosAddressExtendedToIoDescriptor
 *     PnpiBiosAddressQuadToIoDescriptor
 *     PnpiBiosAddressToIoDescriptor
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ACPIInitIgnoreResourceMapDescriptor(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // rax
  _QWORD *v7; // rcx

  result = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'RpcA');
  result[4] = a3;
  result[2] = a1;
  result[3] = a2;
  v7 = (_QWORD *)qword_14008A238;
  if ( *(__int64 **)qword_14008A238 != &AcpiIgnoreResourceMapValidationList )
  {
    __fastfail(3u);
  }
  *result = &AcpiIgnoreResourceMapValidationList;
  result[1] = v7;
  *v7 = result;
  qword_14008A238 = (__int64)result;
  return result;
}
