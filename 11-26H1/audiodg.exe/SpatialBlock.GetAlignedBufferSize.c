/*
 * XREFs of ?GetAlignedBufferSize@SpatialBlock@@SAJIPEAI@Z
 * Callers:
 *     ?Create@SpatialBlock@@QEAAJPEAEIIIII@Z
 *     ?GetMemoryRequirement@SpatialBlock@@SAJIIIIPEAI@Z
 *     ?SetPointersFromDescriptor@SpatialBlock@@AEAAJPEAUDescriptor@1@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SpatialBlock::GetAlignedBufferSize(unsigned int a1, unsigned int *a2)
{
  unsigned int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = a1;
  if ( (a1 & 0x1F) == 0 )
  {
    return 0LL;
  }
  v2 = (a1 & 0xFFFFFFE0) + 32;
  if ( v2 >= a1 )
  {
    *a2 = v2;
    return 0LL;
  }
  *a2 = -1;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    244LL,
    (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\SpatialBlock.h",
    (const char *)0x80070216LL);
  return 2147942934LL;
}
