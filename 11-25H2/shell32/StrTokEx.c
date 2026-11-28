/*
 * XREFs of StrTokEx @ 0x180244FCC
 * Callers:
 *     ProcessAutoexec @ 0x180244624 (ProcessAutoexec.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180232E48 (__report_rangecheckfailure.c)
 */

unsigned __int8 *__fastcall StrTokEx(unsigned __int8 **a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // r9
  __int64 v3; // r10
  __int64 i; // rax
  unsigned int v8; // r8d
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // cl
  unsigned __int64 v11; // rax
  unsigned __int8 *v12; // rbx
  unsigned __int8 *v13; // r11
  _BYTE v14[32]; // [rsp+20h] [rbp-38h]

  v2 = *a1;
  v3 = 0LL;
  if ( !*a1 )
    return 0LL;
  for ( i = 0LL; i < 32; ++i )
  {
    if ( (unsigned __int64)i >= 0x20 )
      _report_rangecheckfailure();
    v14[i] = 0;
  }
  do
  {
    v8 = *a2++;
    v14[(unsigned __int64)v8 >> 3] |= 1 << (v8 & 7);
  }
  while ( (_BYTE)v8 );
  v9 = *v2;
  v10 = *v2;
  v11 = *v2;
  while ( ((unsigned __int8)(1 << (v10 & 7)) & v14[v11 >> 3]) != 0 && v9 )
  {
    v11 = *++v2;
    v9 = *v2;
    v10 = *v2;
  }
  v12 = v2;
  v13 = v2;
  while ( *v2 )
  {
    if ( ((unsigned __int8)(1 << (*v2 & 7)) & v14[(unsigned __int64)*v2 >> 3]) != 0 )
    {
      *v2++ = 0;
      break;
    }
    ++v2;
  }
  *a1 = v2;
  if ( v13 != v2 )
    return v12;
  return (unsigned __int8 *)v3;
}
