/*
 * XREFs of PipDmgGetDriversDmarPolicy
 * Callers:
 *     PiDmaGuardProcessPreAddDevice
 * Callees:
 *     __security_check_cookie
 *     PipDmgGetDriverDmarCompatLevel
 */

__int64 __fastcall PipDmgGetDriversDmarPolicy(__int64 **a1)
{
  __int64 v1; // rbp
  __int64 **v2; // rsi
  unsigned int v4; // ebx
  __int64 *v5; // rdi
  int DriverDmarCompatLevel; // eax
  __int128 v8; // [rsp+20h] [rbp-38h]

  v1 = 6LL;
  v2 = a1 + 2;
  v8 = 0LL;
  v4 = 1;
  do
  {
    v5 = *v2;
    while ( v5 )
    {
      DriverDmarCompatLevel = PipDmgGetDriverDmarCompatLevel(*v5);
      v5 = (__int64 *)v5[1];
      ++*((_DWORD *)&v8 + DriverDmarCompatLevel);
    }
    ++v2;
    --v1;
  }
  while ( v1 );
  if ( !DWORD1(v8) )
  {
    if ( HIDWORD(v8) )
    {
      return (*(_BYTE *)((*a1)[90] + 16) & 0x24) != 0 ? 2 : 0;
    }
    else
    {
      return DWORD2(v8) != 0 ? 2 : 0;
    }
  }
  return v4;
}
