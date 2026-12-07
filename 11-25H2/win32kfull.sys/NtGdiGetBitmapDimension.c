/*
 * XREFs of NtGdiGetBitmapDimension
 * Callers:
 *     <none>
 * Callees:
 *     GreGetBitmapDimension
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetBitmapDimension(Gre::Base *a1, volatile void *a2)
{
  unsigned int BitmapDimension; // ebx
  __int64 Source; // [rsp+30h] [rbp+8h] BYREF

  Source = 0LL;
  if ( a1 )
  {
    BitmapDimension = GreGetBitmapDimension(a1, &Source);
    if ( BitmapDimension )
    {
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(a2, &Source, 8uLL);
    }
  }
  else
  {
    return 0;
  }
  return BitmapDimension;
}
