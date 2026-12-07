/*
 * XREFs of EtwpCoverageSamplerContextSwap
 * Callers:
 *     EtwTraceContextSwap
 *     KiSwapThread
 * Callees:
 *     EtwpCovSampCaptureSample
 */

void __fastcall EtwpCoverageSamplerContextSwap(_KTHREAD *a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // r9
  unsigned int v3; // ecx
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // r11
  int v8; // edi
  int v9; // r9d
  int v10; // r9d
  int v11; // eax
  unsigned int v12; // r10d
  int v13; // r10d
  unsigned int v14; // eax
  unsigned int v15; // edx
  volatile signed __int32 *v16; // rcx

  if ( a1 && a1 != *(_KTHREAD **)qword_140EFF4A8 && a1 != KeGetCurrentPrcb()->IdleThread )
  {
    v1 = *(_QWORD *)(qword_140EFF4A8 + 8);
    v2 = (unsigned int)v1;
    LODWORD(v1) = ((unsigned int)v1 >> 13) & 0x3FFFF;
    _BitScanReverse(&v3, v1);
    v4 = (v2 >> 4) & 0x1FF;
    v5 = (unsigned int)v1 ^ (1 << v3);
    v6 = *((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v3 - 2);
    v7 = (*(_QWORD *)(v6 + 8 * v5 + 8) + 8 * v4 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    v8 = *(_DWORD *)(v7 + 0xB8);
    if ( !v8 )
    {
LABEL_16:
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 324));
      EtwpCovSampCaptureSample(0LL, 1342177284LL);
      return;
    }
    v9 = *(_DWORD *)(((*(_QWORD *)(v6 + 8 * v5 + 8) + 8 * v4 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 0xCC);
    if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(v7 + 188) <= *(_DWORD *)(v7 + 192) )
    {
      v13 = *(_DWORD *)(v7 + 216);
      v16 = (volatile signed __int32 *)(v7 + 208);
    }
    else
    {
      *(_DWORD *)(v7 + 188) = SharedUserData.TickCount.LowPart;
      v10 = v8 + v9;
      v11 = *(_DWORD *)(v7 + 196);
      if ( v10 <= v11 )
      {
        v11 = v10;
      }
      *(_DWORD *)(v7 + 204) = v11;
      v9 = v11;
      v12 = (unsigned int)(*(_DWORD *)(v7 + 212) + *(_DWORD *)(v7 + 200)) >> 1;
      *(_DWORD *)(v7 + 212) = v12;
      *(_DWORD *)(v7 + 200) = 0;
      if ( v12 >= 2 * v8 )
      {
        v14 = v12 / (v8 + 1);
        *(_DWORD *)(v7 + 216) = v14;
        v13 = v14;
        v15 = 16777619 * (SharedUserData.TickCount.LowPart ^ *(_DWORD *)(v7 + 220));
        *(_DWORD *)(v7 + 220) = v15;
        *(_DWORD *)(v7 + 208) = v15 & (2 * v14);
      }
      else
      {
        v13 = 1;
        *(_DWORD *)(v7 + 216) = 1;
        *(_DWORD *)(v7 + 208) = 1;
      }
      v16 = (volatile signed __int32 *)(v7 + 208);
    }
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 200));
    if ( v9 > 0 && _InterlockedExchangeAdd(v16, 0xFFFFFFFF) <= 1 )
    {
      *(_DWORD *)(v7 + 204) = v9 - 1;
      *(_DWORD *)(v7 + 208) = v13;
      goto LABEL_16;
    }
  }
}
