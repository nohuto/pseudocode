/*
 * XREFs of RssGetProcessorAffinity @ 0x1402853D0
 * Callers:
 *     RssHashGetProcessorAffinity @ 0x14025F370 (RssHashGetProcessorAffinity.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssGetProcessorAffinity(
        unsigned int a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        PPROCESSOR_NUMBER ProcNumber)
{
  unsigned int v10; // ebx
  KIRQL v11; // r15
  __int64 *v12; // rax
  __int64 *v13; // r8
  int v14; // eax
  unsigned __int16 v15; // dx
  __int64 v16; // rax
  __int64 v17; // rsi

  v10 = -1073741637;
  v11 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
  v12 = (__int64 *)RssAdapterList;
  while ( v12 != &RssAdapterList )
  {
    v13 = v12;
    v12 = (__int64 *)*v12;
    if ( a5 == *((_DWORD *)v13 + 24) )
    {
      if ( (v13[16] & 2) == 0 )
        break;
      v14 = *((_DWORD *)v13 + 30);
      if ( (v14 & a2) == 0 )
      {
        if ( (v14 & a4) == 0 )
          break;
        a1 = a3;
      }
      v15 = a1 % *((unsigned __int16 *)v13 + 36);
      v16 = v13[8];
      v17 = *(unsigned int *)(v16 + 4LL * v15);
      v10 = 0;
      if ( KeGetProcessorNumberFromIndex(*(_DWORD *)(v16 + 4LL * v15), ProcNumber) < 0 )
        __int2c();
      ProcNumber[1] = (_PROCESSOR_NUMBER)*((unsigned __int16 *)RssProcessorBlocks + 32 * v17 + 2);
      break;
    }
  }
  KeReleaseSpinLock(&RssAdapterListLock, v11);
  return v10;
}
