/*
 * XREFs of ACPIGetConvertToClassCode
 * Callers:
 *     ACPIGetWorkerForInteger
 * Callees:
 *     __security_check_cookie
 *     _ACPIInternalError
 */

__int64 __fastcall ACPIGetConvertToClassCode(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 *a5,
        _DWORD *a6)
{
  _DWORD *v6; // r9
  __int64 i; // rdx
  unsigned __int64 v8; // rdx
  _WORD v10[2]; // [rsp+20h] [rbp-18h]
  __int16 v11; // [rsp+24h] [rbp-14h]

  if ( a2 >= 0 )
  {
    if ( a5 )
    {
      if ( *(_WORD *)(a3 + 2) == 1 )
      {
        v8 = *(_QWORD *)(a3 + 16);
      }
      else
      {
        if ( *(_WORD *)(a3 + 2) != 4 )
        {
          ACPIInternalError(0x60248uLL);
        }
        v6 = *(_DWORD **)(a3 + 32);
        if ( *v6 != 3 )
        {
          ACPIInternalError(0x6022DuLL);
        }
        for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
        {
          if ( HIWORD(v6[10 * i + 2]) != 1 )
          {
            ACPIInternalError(0x6023CuLL);
          }
          v10[i] = v6[10 * i + 6];
        }
        v8 = ((unsigned __int8)v11 | ((v10[1] | ((unsigned __int64)v10[0] << 16)) << 8)) << 24;
      }
      *a5 = v8;
      a2 = 0;
      if ( a6 )
      {
        *a6 = 8;
      }
    }
    else
    {
      return (unsigned int)-1072431089;
    }
  }
  return (unsigned int)a2;
}
