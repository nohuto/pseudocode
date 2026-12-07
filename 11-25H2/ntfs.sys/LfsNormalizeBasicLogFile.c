/*
 * XREFs of LfsNormalizeBasicLogFile
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsNormalizeBasicLogFile(__int64 *a1, unsigned int *a2, _WORD *a3, char a4)
{
  unsigned int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // r9
  unsigned __int64 i; // rcx
  __int64 result; // rax
  unsigned __int64 v10; // rdx

  if ( a4 || !*a2 )
  {
    *a2 = 4096;
  }
  if ( *a1 > 0x100000000LL )
  {
    *a1 = 0x100000000LL;
  }
  *(_DWORD *)a1 &= -*a2;
  v5 = *a2;
  v6 = *a1;
  v7 = 2 * *a2;
  if ( v6 <= v7 )
  {
    goto LABEL_16;
  }
  for ( i = v6 - v7; ; i >>= 1 )
  {
    v5 >>= 1;
    if ( !v5 )
    {
      break;
    }
  }
  if ( i < 0x50 )
  {
LABEL_16:
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  result = (unsigned __int16)*a3;
  v10 = ((unsigned __int64)*a2 >> 1) / 0xA0;
  if ( (_WORD)result )
  {
    if ( (unsigned __int16)result > (unsigned __int16)v10 )
    {
      *a3 = v10;
    }
  }
  else
  {
    *a3 = 1;
  }
  return result;
}
