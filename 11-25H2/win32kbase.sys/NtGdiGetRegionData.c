/*
 * XREFs of NtGdiGetRegionData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AllocFreeTmpBuffer
 *     EngSetLastError
 *     FreeTmpBuffer
 *     GreGetRegionData
 *     memmove
 */

__int64 __fastcall NtGdiGetRegionData(__int64 a1, __int64 a2, volatile void *a3, __int64 a4)
{
  unsigned int v5; // ebx
  unsigned int v7; // esi
  _BYTE *v8; // rdi
  unsigned int RegionData; // eax
  _BYTE v11[448]; // [rsp+30h] [rbp-1F8h] BYREF

  v5 = a2;
  v7 = 1;
  v8 = 0LL;
  if ( a3 )
  {
    if ( (unsigned int)a2 > 0x1C0 )
    {
      if ( (unsigned int)a2 <= 0x2710000 )
      {
        v8 = (_BYTE *)AllocFreeTmpBuffer((unsigned int)a2, a2, (__int64)a3, a4);
      }
    }
    else
    {
      v8 = v11;
    }
    if ( !v8 )
    {
      EngSetLastError(0x57u);
      v7 = 0;
    }
  }
  if ( v7 )
  {
    RegionData = GreGetRegionData(a1, v5, (__int64)v8);
    v7 = RegionData;
    if ( a3 )
    {
      if ( RegionData )
      {
        ProbeForWrite(a3, RegionData, 4u);
        memmove((void *)a3, v8, v7);
      }
    }
  }
  if ( v8 && v8 != v11 )
  {
    FreeTmpBuffer((__int64)v8, a2, (__int64)a3, a4);
  }
  return v7;
}
