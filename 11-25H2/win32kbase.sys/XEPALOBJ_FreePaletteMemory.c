/*
 * XREFs of XEPALOBJ_FreePaletteMemory
 * Callers:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 * Callees:
 *     GreDeleteFastMutex
 *     memset
 */

void __fastcall XEPALOBJ_FreePaletteMemory(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v5; // rcx
  void *v6; // rsi
  __int64 v7; // rdi

  v5 = *(char **)(*(_QWORD *)a1 + 128LL);
  if ( v5 )
  {
    GreDeleteFastMutex(v5);
  }
  v6 = *(void **)a1;
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v5, a2, a3, a4) + 88) + 4272LL) + 8LL);
  if ( v7 )
  {
    memset(v6, 0, 0x90uLL);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v7 + 48), v6);
  }
  *(_QWORD *)a1 = 0LL;
}
