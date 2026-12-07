/*
 * XREFs of PspReadIFEOAntiTamperOptions
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     PspReadOptionsMapFromIFEO
 */

__int64 __fastcall PspReadIFEOAntiTamperOptions(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int i; // r8d
  char v5; // r9
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  *a2 = 0LL;
  result = PspReadOptionsMapFromIFEO(a1, L"AntiTamperOptions", &v6, 8u);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < 0x20; ++i )
    {
      v5 = ((unsigned __int64)*(&v6 + ((unsigned __int64)(2 * i) >> 6)) >> ((2 * i) & 0x3F)) & 3;
      if ( i >= 0xC )
      {
        if ( v5 )
        {
          return 3221225485LL;
        }
      }
      else if ( v5 == 3 )
      {
        return 3221225485LL;
      }
    }
    if ( (v6 & 3) == 1 )
    {
      *a2 = v6;
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
