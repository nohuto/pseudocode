/*
 * XREFs of HalpInterruptSwapProcessorIdentifiers
 * Callers:
 *     HalpDpReplaceControl
 * Callees:
 *     HalpInterruptEnsureLineSwapComplete
 *     HalpInterruptIsRemappingRequired
 *     HalpInterruptRestoreAllControllerState
 *     HalpInterruptUpdateLinesPostSwap
 *     HalpInterruptUpdateLocalUnitIdentifier
 *     HalpUpdateIrtDestinationId
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInterruptSwapProcessorIdentifiers(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4,
        unsigned int a3)
{
  int updated; // esi
  __int64 v4; // r9
  unsigned int j; // r8d
  __int64 v10; // rcx
  __int64 i; // rbx
  ULONG_PTR *v12; // rdi
  ULONG_PTR *v13; // r12
  _QWORD **v14; // r12
  _QWORD *v15; // r15
  __int64 v16; // rcx
  __int128 v17; // [rsp+30h] [rbp-58h] BYREF
  int v18; // [rsp+40h] [rbp-48h]
  __int128 v19; // [rsp+48h] [rbp-40h] BYREF
  int v20; // [rsp+58h] [rbp-30h]

  updated = 0;
  v18 = 0;
  v17 = 0LL;
  v20 = 0;
  v4 = 0LL;
  v19 = 0LL;
LABEL_2:
  if ( (unsigned int)v4 >= a3 )
  {
    if ( HalpInterruptIsRemappingRequired() )
    {
      HalpUpdateIrtDestinationId(v10, BugCheckParameter3, BugCheckParameter4, a3);
    }
    for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
    {
      updated = HalpInterruptUpdateLocalUnitIdentifier(
                  *(_DWORD *)(BugCheckParameter3 + 4 * i),
                  *(_DWORD *)(BugCheckParameter4 + 4 * i),
                  (__int64)&v19,
                  (__int64)&v17);
      if ( updated < 0 )
      {
LABEL_22:
        KeBugCheckEx(0x5Cu, 0x4000uLL, HalpInterruptProcessorState, BugCheckParameter3, BugCheckParameter4);
      }
      v12 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
      while ( v12 != &HalpRegisteredInterruptControllers )
      {
        v13 = v12;
        v12 = (ULONG_PTR *)*v12;
        v14 = (_QWORD **)(v13 + 33);
        v15 = *v14;
        while ( v15 != v14 )
        {
          v16 = (__int64)v15;
          v15 = (_QWORD *)*v15;
          updated = HalpInterruptUpdateLinesPostSwap(
                      v16,
                      *(_DWORD *)(BugCheckParameter3 + 4 * i),
                      *(_DWORD *)(BugCheckParameter4 + 4 * i),
                      &v19,
                      &v17);
          if ( updated < 0 )
          {
            goto LABEL_22;
          }
        }
      }
    }
    HalpInterruptEnsureLineSwapComplete();
    HalpInterruptRestoreAllControllerState();
    return (unsigned int)updated;
  }
  else
  {
    for ( j = 0; j < (unsigned int)HalpInterruptProcessorCount; ++j )
    {
      if ( *(_DWORD *)(((unsigned __int64)j << 6) + HalpInterruptProcessorState) == *(_DWORD *)(BugCheckParameter3
                                                                                              + 4 * v4) )
      {
        v4 = (unsigned int)(v4 + 1);
        goto LABEL_2;
      }
    }
    return 3221226021LL;
  }
}
