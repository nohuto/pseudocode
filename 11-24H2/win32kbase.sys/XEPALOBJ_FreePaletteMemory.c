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

void __fastcall XEPALOBJ_FreePaletteMemory(__int64 a1)
{
  char *v2; // rcx
  void *v3; // rsi
  __int64 v4; // rdi

  v2 = *(char **)(*(_QWORD *)a1 + 128LL);
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
  }
  v3 = *(void **)a1;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v2) + 88) + 4272LL) + 8LL);
  if ( v4 )
  {
    memset(v3, 0, 0x90uLL);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 48), v3);
  }
  *(_QWORD *)a1 = 0LL;
}
