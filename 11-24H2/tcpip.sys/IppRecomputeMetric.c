/*
 * XREFs of IppRecomputeMetric
 * Callers:
 *     IpFlcUpdateSubInterface
 *     IppCommitSetAllInterfaceParameters
 *     IppCreateSubInterface
 *     IppDeleteSubInterface
 * Callees:
 *     IppInvalidateDestinationCache
 *     IppNotifyInterfaceChange
 */

int __fastcall IppRecomputeMetric(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  unsigned int v3; // r14d
  __int64 v5; // r8
  __int64 v6; // rdx
  bool v7; // bp
  int v8; // r15d
  _QWORD *v9; // rsi
  _QWORD *v10; // r11
  unsigned __int64 v11; // r10
  _QWORD *v12; // r9
  __int64 v13; // rcx

  v1 = *(_QWORD *)(a1 + 48);
  v2 = 0;
  v3 = 0;
  v5 = *(unsigned int *)(v1 + 20);
  v6 = 1LL;
  v7 = 1;
  if ( (_DWORD)v5 != 1 && *(_DWORD *)(v1 + 24) != 1 )
  {
    LODWORD(v1) = v5 - 8;
    if ( (unsigned int)(v5 - 8) > 1 )
    {
      v7 = 0;
    }
  }
  v8 = *(_DWORD *)(a1 + 400);
  v9 = (_QWORD *)(a1 + 352);
  v10 = *(_QWORD **)(a1 + 352);
  if ( v10 != (_QWORD *)(a1 + 352) )
  {
    do
    {
      v1 = *(v10 - 4);
      v11 = *(_QWORD *)(v1 + 16);
      if ( v7 )
      {
        v11 >>= 1;
      }
      if ( (_DWORD)v5 == 1 || (_DWORD)v5 == 8 || (v12 = &IpWiredMediumSpeedMetric, (_DWORD)v5 == 9) )
      {
        v12 = &IpWirelessMediumSpeedMetric;
      }
      v13 = 0LL;
      if ( v11 < v12[1] )
      {
        do
        {
          v13 = (unsigned int)(v13 + 1);
          LODWORD(v1) = 2 * v13;
        }
        while ( v11 < v12[2 * (unsigned int)v13 + 1] );
      }
      v10 = (_QWORD *)*v10;
      ++v2;
      v3 += LODWORD(v12[2 * v13]);
    }
    while ( v10 != v9 );
    if ( v2 )
    {
      LODWORD(v1) = v3 / v2;
      v6 = v3 / v2;
    }
  }
  *(_DWORD *)(a1 + 400) = v6;
  if ( v8 != (_DWORD)v6 )
  {
    IppInvalidateDestinationCache(*(_QWORD *)a1, v6, v5);
    LODWORD(v1) = IppNotifyInterfaceChange(a1, 0, 0, 0LL, 9u);
  }
  return v1;
}
