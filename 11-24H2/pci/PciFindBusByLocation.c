/*
 * XREFs of PciFindBusByLocation @ 0x140020D04
 * Callers:
 *     PciOnPostPathStrict @ 0x14002652C (PciOnPostPathStrict.c)
 *     PciPopulateAerErrorInfo @ 0x1400335B0 (PciPopulateAerErrorInfo.c)
 *     PciOnPostPath @ 0x14007F8A0 (PciOnPostPath.c)
 * Callees:
 *     PciNextBusInSegment @ 0x140010624 (PciNextBusInSegment.c)
 */

_QWORD *__fastcall PciFindBusByLocation(__int16 a1, int a2, int a3, int a4, char a5)
{
  _QWORD *v5; // rbx
  __int64 *i; // r8
  _QWORD *j; // rdx
  __int64 v12; // rax
  int v13; // ecx

  v5 = 0LL;
  if ( !a5 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  }
  for ( i = *(__int64 **)&PciSegmentList; i; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 4) == a1 )
    {
      for ( j = (_QWORD *)i[2]; j; j = (_QWORD *)PciNextBusInSegment(j) )
      {
        v12 = j[13];
        if ( v12 )
        {
          if ( (unsigned __int8)*(_DWORD *)(v12 + 292) == a2 )
          {
            v13 = *(_DWORD *)(j[18] + 8LL);
            if ( (v13 & 0x1F) == a3 && (unsigned __int8)v13 >> 5 == a4 )
            {
              v5 = j;
              goto LABEL_15;
            }
          }
        }
      }
    }
  }
LABEL_15:
  if ( !a5 )
  {
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v5;
}
