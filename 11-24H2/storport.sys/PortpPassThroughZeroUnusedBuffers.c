/*
 * XREFs of PortpPassThroughZeroUnusedBuffers
 * Callers:
 *     PortPassThroughExSendAsync
 *     PortPassThroughExValidate
 * Callees:
 *     memset_0
 */

unsigned int *__fastcall PortpPassThroughZeroUnusedBuffers(_IRP *a1)
{
  unsigned int *result; // rax
  __int64 v2; // r9
  unsigned int v3; // edx

  result = (unsigned int *)&a1->Tail.Overlay.CurrentStackLocation->MajorFunction;
  v2 = result[4];
  v3 = result[2];
  if ( v3 > (unsigned int)v2 )
  {
    return (unsigned int *)memset_0((char *)a1->AssociatedIrp.MasterIrp + v2, 0, v3 - (unsigned int)v2);
  }
  return result;
}
