/*
 * XREFs of USBMidiOutChangePowerState
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBMidiOutChangePowerState(__int64 a1, int a2)
{
  __int64 v2; // r8
  unsigned int v3; // edx
  __int64 v4; // r11
  __int64 v5; // rbx
  __int64 v6; // r10
  __int64 v7; // r9

  if ( a2 == 1 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    v3 = 0;
    v4 = *(_QWORD *)(v2 + 144);
    v5 = *(_QWORD *)(v4 + 200);
    while ( v3 < *(_DWORD *)(v5 + 32) )
    {
      v6 = *(_QWORD *)(v5 + 40);
      v7 = 168LL * v3;
      if ( *(_BYTE *)(*(_QWORD *)(v4 + 168) + 2LL) == *(_BYTE *)(v6 + v7 + 2) )
      {
        *(_QWORD *)(*(_QWORD *)(v2 + 152) + 56LL) = *(_QWORD *)(v6 + v7 + 8);
        return 0LL;
      }
      ++v3;
    }
  }
  return 0LL;
}
