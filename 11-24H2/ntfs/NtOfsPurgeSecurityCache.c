/*
 * XREFs of NtOfsPurgeSecurityCache @ 0x14017ED40
 * Callers:
 *     NtfsPurgeSharedSecurity @ 0x1400BAE7C (NtfsPurgeSharedSecurity.c)
 *     NtfsDeleteVcb @ 0x14017E220 (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtOfsPurgeSecurityCache(__int64 a1, char a2)
{
  __int64 v4; // rsi
  volatile signed __int32 **v5; // rbx
  __int64 v6; // r14
  volatile signed __int32 *v7; // rcx
  signed __int32 v8; // eax
  bool v9; // cc
  signed __int32 v10; // eax
  _DWORD **v11; // rbx
  _DWORD *v12; // rcx

  if ( a2 )
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 664));
  v4 = 128LL;
  v5 = (volatile signed __int32 **)(a1 + 3472);
  v6 = 128LL;
  do
  {
    v7 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      v8 = _InterlockedExchangeAdd(v7, 0xFFFFFFFF);
      v9 = v8 <= 1;
      v10 = v8 - 1;
      if ( v9 )
      {
        if ( v10 )
          __fastfail(0xEu);
        ExFreePoolWithTag((PVOID)v7, 0);
      }
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v11 = (_DWORD **)(a1 + 11792);
  do
  {
    v12 = *v11;
    if ( *v11 )
    {
      *v11 = 0LL;
      if ( (*v12)-- == 1 )
        ExFreePoolWithTag(v12, 0);
    }
    ++v11;
    --v4;
  }
  while ( v4 );
  if ( a2 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 664));
}
