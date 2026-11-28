/*
 * XREFs of IppIsMfeDependent @ 0x14009BCBC
 * Callers:
 *     IppDeleteMfes @ 0x14009BBF8 (IppDeleteMfes.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsMfeDependent(__int64 a1, __int64 a2, __int64 *a3)
{
  _QWORD *i; // rax
  __int64 v5; // r8
  __int64 **j; // rcx
  __int64 *v7; // rax

  if ( a2 && *(_DWORD *)(a1 + 40) == *(_DWORD *)(a2 + 8) )
    return 1;
  for ( i = *(_QWORD **)(a1 + 96); i != (_QWORD *)(a1 + 96); i = (_QWORD *)*i )
  {
    v5 = i[2];
    if ( *(_QWORD *)(v5 + 8) == a2 || *(__int64 **)(v5 + 16) == a3 )
      return 1;
  }
  if ( *(_DWORD *)(a1 + 60) == 1 )
  {
    for ( j = *(__int64 ***)(a1 + 120); j; j = (__int64 **)*j )
    {
      if ( ((_BYTE)j[23] & 0x10) == 0 )
      {
        v7 = j[28];
        if ( v7[1] == a2 || v7 == a3 )
          return 1;
      }
    }
  }
  return 0;
}
