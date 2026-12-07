/*
 * XREFs of inflateReset2
 * Callers:
 *     RtlDecompressBufferDeflateInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     inflateReset
 *     inflateStateCheck
 */

__int64 __fastcall inflateReset2(_QWORD *a1, unsigned int a2)
{
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rsi
  int v7; // edi

  if ( inflateStateCheck(a1) )
  {
    return 4294967294LL;
  }
  v6 = *(_QWORD *)(v5 + 40);
  if ( v4 >= 0 )
  {
    v7 = (a2 >> 4) + 5;
  }
  else
  {
    if ( v4 < -15 )
    {
      return 4294967294LL;
    }
    v7 = 0;
    a2 = -a2;
  }
  if ( a2 && a2 - 8 > 7 )
  {
    return 4294967294LL;
  }
  if ( *(_QWORD *)(v6 + 64) )
  {
    if ( *(_DWORD *)(v6 + 48) != a2 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 64));
      *(_QWORD *)(v6 + 64) = 0LL;
    }
  }
  *(_DWORD *)(v6 + 16) = v7;
  *(_DWORD *)(v6 + 48) = a2;
  return inflateReset(a1);
}
