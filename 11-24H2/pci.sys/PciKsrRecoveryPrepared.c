/*
 * XREFs of PciKsrRecoveryPrepared
 * Callers:
 *     PciKsrCallback
 * Callees:
 *     PciKsrRecoveryCallback
 */

void PciKsrRecoveryPrepared()
{
  _QWORD *i; // rsi
  __int64 j; // rdi
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *k; // rbp

  for ( i = *(_QWORD **)&PciSegmentList; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = *(_QWORD *)(j + 112) )
    {
      v2 = (_QWORD *)j;
      do
      {
        v3 = (_QWORD *)v2[15];
        if ( !v3 )
        {
          for ( k = (_QWORD *)v2[13]; v2 != (_QWORD *)j; k = (_QWORD *)k[13] )
          {
            PciKsrRecoveryCallback((__int64)v2, 0LL);
            v3 = (_QWORD *)(v2 ? v2[14] : k[15]);
            if ( v3 )
            {
              break;
            }
            v2 = k;
          }
        }
        v2 = v3;
      }
      while ( v3 );
      PciKsrRecoveryCallback(j, 0LL);
    }
  }
}
