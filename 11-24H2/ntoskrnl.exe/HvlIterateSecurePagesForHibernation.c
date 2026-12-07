/*
 * XREFs of HvlIterateSecurePagesForHibernation
 * Callers:
 *     PopWriteSecurePages
 * Callees:
 *     HvlpEndSecurePageListIteration
 *     HvlpStartSecurePageListIteration
 *     PopWriteSecurePagesCallback
 *     VslGetSecurePageList
 */

__int64 __fastcall HvlIterateSecurePagesForHibernation(__int64 a1, __int64 a2, void *a3, unsigned int *a4)
{
  unsigned int v5; // ebx
  __int64 result; // rax
  int SecurePageList; // edi
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  LONGLONG *v11; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = a1;
  v5 = 0;
  v11 = 0LL;
  v10 = 0;
  result = HvlpStartSecurePageListIteration(
             0,
             3u,
             (char *)HvlpHibernateScratchPage + 4096,
             (char *)HvlpHibernateScratchPage + (unsigned int)((HvlpHibernateScratchPageCount - 2) << 12) + 4096,
             (HvlpHibernateScratchPageCount - 2) << 12,
             &v11);
  if ( (int)result >= 0 )
  {
    do
    {
      LOBYTE(v12) = 0;
      SecurePageList = VslGetSecurePageList(1u, 0LL, &v10, &v12);
      if ( SecurePageList >= 0 )
      {
        PopWriteSecurePagesCallback(a2, (__int64)v11, v10);
      }
    }
    while ( !SecurePageList );
    HvlpEndSecurePageListIteration(0, a3, a4);
    if ( SecurePageList != -2147483622 )
    {
      return (unsigned int)SecurePageList;
    }
    return v5;
  }
  return result;
}
