/*
 * XREFs of UdpOffloadUroGetAllStats @ 0x140156EDC
 * Callers:
 *     UdpGetAllUroStatsParameters @ 0x1401566F0 (UdpGetAllUroStatsParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpOffloadUroGetAllStats(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebx
  KIRQL v5; // al
  __int64 i; // r8
  int v7; // r9d
  __int64 j; // rdx

  v4 = -1073741275;
  v5 = KeAcquireSpinLockRaiseToDpc(&qword_14022D6E0);
  for ( i = qword_14022D6D0; (__int64 *)i != &qword_14022D6D0; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(*(_QWORD *)(i + 32) + 16LL) == *a1 )
    {
      *(_BYTE *)(a2 + 1) = *(_BYTE *)(i + 85);
      *(_BYTE *)a2 = *(_BYTE *)(i + 84);
      v7 = *(_DWORD *)(i + 80);
      *(_DWORD *)(a2 + 4) = v7;
      for ( j = *(_QWORD *)i;
            (__int64 *)j != &qword_14022D6D0 && *(_QWORD *)(*(_QWORD *)(j + 32) + 16LL) == *a1;
            j = *(_QWORD *)j )
      {
        v7 |= *(_DWORD *)(j + 80);
        *(_DWORD *)(a2 + 4) = v7;
      }
      v4 = 0;
      break;
    }
  }
  KeReleaseSpinLock(&qword_14022D6E0, v5);
  return v4;
}
