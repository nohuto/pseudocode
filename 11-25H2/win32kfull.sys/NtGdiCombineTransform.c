/*
 * XREFs of NtGdiCombineTransform
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreCombineTransform
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiCombineTransform(volatile void *a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+30h] [rbp-48h]
  __int128 v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h]
  __int128 Source; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Source = 0LL;
  v12 = 0LL;
  v5 = (unsigned int)ProbeAndConvertXFORM(a2, (__int64)&v9) && (unsigned int)ProbeAndConvertXFORM(a3, (__int64)&v7);
  if ( v5 )
  {
    v5 = GreCombineTransform((__int64)&Source, (__int64)&v9, (__int64)&v7);
    if ( v5 )
    {
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        a1 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(a1, &Source, 0x18uLL);
    }
  }
  return v5;
}
