/*
 * XREFs of IppFindNlFinalHeaderClient @ 0x1400E73D0
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFindNlFinalHeaderClient(__int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  bool v4; // zf
  __int64 v5; // rdx
  int v6; // ett

  result = 9 * (a2 + 7LL);
  v4 = *(_BYTE *)(a1 + 72 * (a2 + 7LL) + 48) == 0;
  v5 = a1 + 72 * (a2 + 7LL);
  if ( v4 )
  {
    if ( *(_QWORD *)(v5 + 8) )
    {
LABEL_5:
      *a3 = v5;
      return result;
    }
    while ( 1 )
    {
      result = *(unsigned int *)(v5 + 52);
      if ( (result & 1) != 0 )
        break;
      v6 = *(_DWORD *)(v5 + 52);
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 52), result + 2, result);
      if ( v6 == (_DWORD)result )
        goto LABEL_5;
    }
  }
  *a3 = 0LL;
  return result;
}
