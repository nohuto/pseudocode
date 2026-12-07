/*
 * XREFs of HalpInterruptEnablePerformanceEvents
 * Callers:
 *     EmonPreOverflowHandler
 *     HalpDpPostReplaceInitialization
 *     HalpInterruptInitSystem
 *     HalpPostSleepMP
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpGetProcessorStateByNtIndex
 *     HalpInterruptFindLines
 *     HalpInterruptGetPriority
 *     HalpInterruptGsiToLine
 *     HalpInterruptSetLineState
 *     HalpInterruptSetLineStateInternal
 *     HalpReleaseHighLevelLock
 */

void __fastcall HalpInterruptEnablePerformanceEvents(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // esi
  bool v4; // zf
  unsigned __int8 v5; // di
  int v6; // ecx
  __int64 ProcessorStateByNtIndex; // rax
  int v8; // edx
  __int64 v9; // rbx
  unsigned int v10; // ecx
  char v11; // bl
  unsigned __int8 v12; // di
  char v13; // [rsp+38h] [rbp-21h]
  __int128 v14; // [rsp+40h] [rbp-19h] BYREF
  __int64 v15; // [rsp+50h] [rbp-9h]
  _OWORD v16[3]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  unsigned __int64 v18; // [rsp+C0h] [rbp+67h] BYREF
  int v19; // [rsp+C8h] [rbp+6Fh] BYREF
  int v20; // [rsp+CCh] [rbp+73h]

  v1 = HalpInterruptController;
  v2 = 0;
  v18 = 0LL;
  memset(v16, 0, sizeof(v16));
  v4 = *(_DWORD *)(HalpInterruptController + 240) == 2;
  v17 = 0LL;
  v5 = 0;
  if ( v4 )
  {
    LODWORD(v18) = *(_DWORD *)(HalpInterruptController + 256);
    HIDWORD(v18) = -3;
    if ( !HalpInterruptPerfLinesFound )
    {
      if ( !HalpInterruptFindLines((int *)&v18, 0LL) )
      {
        return;
      }
      HalpInterruptPerfLinesFound = 1;
    }
    *(_QWORD *)&v16[1] = 0x1FFFFFFFFLL;
    *(_QWORD *)&v16[0] = 1LL;
    memset((char *)&v16[1] + 12, 0, 20);
    *((_QWORD *)&v16[0] + 1) = 0x1000000001LL;
    DWORD2(v16[1]) = 3;
    LODWORD(v17) = 254;
    HIDWORD(v17) = HalpInterruptGetPriority(v1, 0xFEu);
    if ( !a1 )
    {
      v5 = HalpAcquireHighLevelLock(&HalpInterruptLock);
    }
    HalpInterruptSetLineStateInternal(v1, (__int64)&v18, (__int64)v16);
    if ( !a1 )
    {
      HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptLock, v5);
    }
  }
  v6 = *(_DWORD *)(v1 + 240);
  if ( ((v6 - 3) & 0xFFFFFFFC) == 0 && v6 != 5 )
  {
    ProcessorStateByNtIndex = HalpGetProcessorStateByNtIndex(KeGetPcr()->Prcb.Number);
    v19 = -1;
    v9 = ProcessorStateByNtIndex;
    v20 = 1;
    v15 = 0LL;
    v14 = 0LL;
    v10 = *(_DWORD *)(ProcessorStateByNtIndex + 40);
    LODWORD(v14) = 6;
    DWORD2(v14) = v8;
    if ( v10 )
    {
      if ( (int)HalpInterruptGsiToLine(v10, &v18) >= 0 )
      {
        v11 = *(_BYTE *)(v9 + 14);
        v12 = HalpAcquireHighLevelLock(&HalpInterruptLock);
        LOBYTE(v2) = v11 != 0;
        HalpInterruptSetLineState(&v18, 254, 15, v2, 1, (__int64)&v14, (__int64)&v19, v13);
        HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptLock, v12);
      }
    }
  }
}
