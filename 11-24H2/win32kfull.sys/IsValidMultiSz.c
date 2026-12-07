/*
 * XREFs of IsValidMultiSz
 * Callers:
 *     ?IsValidIFIMETRICS@@YA_NPEBU_IFIMETRICS@@K@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall IsValidMultiSz(__int64 a1, unsigned int a2, int a3)
{
  _WORD *v4; // rcx
  char v5; // r9
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+24h] [rbp-24h]

  if ( a2 < 4 )
  {
    return 0;
  }
  if ( a3 < 0 )
  {
    return 0;
  }
  if ( a3 > (unsigned __int64)a2 - 4 )
  {
    return 0;
  }
  v4 = (_WORD *)(a3 + a1);
  if ( ((unsigned __int8)v4 & 1) != 0 )
  {
    return 0;
  }
LABEL_5:
  v5 = 0;
  while ( (unsigned __int64)v4 < a1 + (unsigned __int64)(a2 & 0xFFFFFFFE) )
  {
    if ( *v4++ )
    {
      goto LABEL_5;
    }
    if ( v5 )
    {
      return 1;
    }
    v5 = 1;
  }
  v8 = 63501648;
  v9 = 1LL;
  *(_DWORD *)((a2 & 0xFFFFFFFE) + a1 - 4) = 0;
  RtlLogUnexpectedCodepath((__int64)&v8);
  return 1;
}
