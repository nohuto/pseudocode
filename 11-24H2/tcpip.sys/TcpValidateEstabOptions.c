/*
 * XREFs of TcpValidateEstabOptions
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpValidateEstabOptions(__int64 a1, char **a2)
{
  char *v2; // r8
  unsigned __int64 result; // rax
  char v4; // cl
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  signed __int64 v7; // rcx

  v2 = (char *)(a1 + 20);
  result = a1 + 4 * (*(unsigned __int8 *)(a1 + 12) >> 4);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a1 + 20 < result )
  {
    do
    {
      v4 = *v2;
      if ( *v2 == 1 )
      {
        v5 = 1LL;
      }
      else
      {
        if ( !v4 )
        {
          return result;
        }
        v6 = result - (_QWORD)v2;
        if ( v4 == 8 )
        {
          if ( v6 < 0xA || v2[1] != 10 )
          {
            return result;
          }
          *a2 = v2;
          v5 = 10LL;
        }
        else if ( v4 == 5 )
        {
          if ( v6 < 2 )
          {
            return result;
          }
          v7 = (unsigned __int8)v2[1];
          if ( (__int64)v6 < v7 || (unsigned __int8)v7 < 2u || (((_BYTE)v7 - 2) & 7) != 0 )
          {
            return result;
          }
          a2[1] = v2;
          v5 = (unsigned __int8)v2[1];
        }
        else
        {
          if ( v6 < 2 )
          {
            return result;
          }
          v5 = (unsigned __int8)v2[1];
          if ( (unsigned __int8)v5 < 2u || (__int64)v6 < v5 )
          {
            return result;
          }
        }
      }
      v2 += v5;
    }
    while ( (unsigned __int64)v2 < result );
  }
  return result;
}
