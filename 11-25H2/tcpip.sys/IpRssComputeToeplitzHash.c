/*
 * XREFs of IpRssComputeToeplitzHash
 * Callers:
 *     IppAllocatePathUnderLock
 * Callees:
 *     _guard_dispatch_icall
 *     RssHashComputeToeplitzHash
 */

__int64 __fastcall IpRssComputeToeplitzHash(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edi
  __int16 v10; // [rsp+30h] [rbp-18h] BYREF
  _WORD v11[8]; // [rsp+38h] [rbp-10h] BYREF

  v10 = 0;
  v11[0] = 0;
  if ( IpRssUseLocalHashContext )
  {
    v5 = 4;
    if ( (_WORD)a1 != 2 )
    {
      v5 = 16;
    }
    v6 = RtlComputeToeplitzHash((__int64)&IpRssToeplitzHashContext, a2, v5, v5);
    v7 = RtlComputeToeplitzHash((__int64)&IpRssToeplitzHashContext, a3, v5, 0LL);
    v8 = 2 * v5;
    v9 = RtlComputeToeplitzHash((__int64)&IpRssToeplitzHashContext, (__int64)&v10, 2LL, v8) ^ v7 ^ v6;
    return v9 ^ (unsigned int)RtlComputeToeplitzHash((__int64)&IpRssToeplitzHashContext, (__int64)v11, 2LL, v8 + 2);
  }
  else if ( *(__int64 (**)(__int16, __int64, __int64, __int16, ...))IpRssHash == RssHashComputeToeplitzHash )
  {
    return RssHashComputeToeplitzHash(a1, a2, a3, 0, 0);
  }
  else
  {
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _WORD))IpRssHash)(a1, a2, a3, 0LL, 0);
  }
}
