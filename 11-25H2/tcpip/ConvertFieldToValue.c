/*
 * XREFs of ConvertFieldToValue @ 0x1400E0B30
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400DF5D4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x14015D088 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall ConvertFieldToValue(unsigned __int16 a1, __int64 a2, _DWORD *a3, int a4, __int64 a5)
{
  _DWORD *result; // rax
  int v6; // edx
  int v7; // edx
  int v8; // edx

  if ( a1 == 0xFFFF )
    goto LABEL_9;
  result = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * a1);
  v6 = *result;
  if ( *result == 3 )
  {
    *a3 = result[2];
    return result;
  }
  if ( !v6 )
  {
LABEL_9:
    result = 0LL;
    *a3 = 0;
  }
  else
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 2 )
        {
          *(_QWORD *)a3 = *((_QWORD *)result + 1);
        }
        else
        {
          *a3 = 0;
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          __debugbreak();
          return (_DWORD *)IsPortRangeBlockedByAnyFilter(a1, v8, (_DWORD)a3, a4, a5);
        }
      }
      else
      {
        *a3 = *((unsigned __int16 *)result + 4);
      }
    }
    else
    {
      *a3 = *((unsigned __int8 *)result + 8);
    }
  }
  return result;
}
