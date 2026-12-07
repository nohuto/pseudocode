/*
 * XREFs of ?VerifyRemoteVidPnSourceIdsAreValid@@YAHXZ
 * Callers:
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     <none>
 */

__int64 __fastcall VerifyRemoteVidPnSourceIdsAreValid(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  char v5; // si
  int v6; // edi
  __int64 i; // rdx
  unsigned int v8; // ecx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1096LL); i; i = *(_QWORD *)(i + 128) )
  {
    if ( (*(_DWORD *)(i + 160) & 0x4000000) != 0 )
    {
      v8 = *(_DWORD *)(i + 248);
      ++v5;
      if ( v8 > 0x10 || ((1 << v8) & v6) != 0 )
      {
        return 0LL;
      }
      v6 |= 1 << v8;
    }
  }
  LOBYTE(v4) = v6 == (1 << v5) - 1;
  return v4;
}
