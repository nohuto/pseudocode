/*
 * XREFs of _lambda_d52d6f441c5c5916cccca1ab14628bd5_::operator()
 * Callers:
 *     ?ValidateIFIMETRICS@@YA_NPEAU_IFIMETRICS@@@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall lambda_d52d6f441c5c5916cccca1ab14628bd5_::operator()(unsigned int ***a1, unsigned int a2)
{
  unsigned int *v2; // r10
  __int64 v3; // r8
  _WORD *v4; // rax
  char v5; // cl
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+24h] [rbp-24h]

  if ( (unsigned __int64)(int)a2 < 0xC0 )
  {
    return 0;
  }
  if ( (a2 & 1) != 0 )
  {
    return 0;
  }
  v2 = **a1;
  v3 = *v2;
  if ( a2 > (unsigned __int64)(v3 - 4) )
  {
    return 0;
  }
  v4 = (_WORD *)((char *)v2 + (int)a2);
  v5 = 0;
  while ( v4 <= (_WORD *)((char *)v2 + v3 - 2) )
  {
    if ( *v4 )
    {
      v5 = 0;
    }
    else
    {
      if ( v5 )
      {
        return 1;
      }
      v5 = 1;
    }
    ++v4;
  }
  *(unsigned int *)((char *)v2 + ((unsigned int)v3 & 0xFFFFFFFE) - 4) = 0;
  v7 = 63501648;
  v8 = 2LL;
  RtlLogUnexpectedCodepath((__int64)&v7);
  return 1;
}
