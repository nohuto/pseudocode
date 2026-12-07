/*
 * XREFs of MiSystemVaTypeToVm
 * Callers:
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDecommitSystemPageTables
 *     MiFlushSingleTbEntry
 *     MiFreedUnusedPfnPagesDpc
 *     MiGetFileOnlyRanges
 *     MiGetNextNonGapPfnPage
 *     MiInitNucleus
 *     MiLockStealSystemVm
 *     MiMakeZeroedPageTablesEx
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiTrimSharedPageFromViews
 *     MiVaToFlushVm
 *     MmAddRangeToCrashDump
 * Callees:
 *     MiGetAnyMultiplexedVm
 */

char *__fastcall MiSystemVaTypeToVm(int a1)
{
  char *result; // rax

  result = 0LL;
  switch ( a1 )
  {
    case 1:
      return (char *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
    case 5:
      return (char *)&unk_140E38140;
    case 7:
      return (char *)&unk_140E3D700;
  }
  switch ( a1 )
  {
    case 2:
    case 11:
      result = (char *)&unk_140E37EC0;
      break;
    case 3:
      result = MiGetAnyMultiplexedVm(2);
      break;
    case 4:
    case 9:
    case 14:
    case 19:
      result = (char *)&unk_140E38500;
      break;
    case 6:
    case 8:
    case 10:
    case 12:
      result = (char *)&unk_140E38280;
      break;
    case 13:
      result = (char *)&unk_140E383C0;
      break;
    case 15:
    case 18:
      result = (char *)&unk_140E38780;
      break;
    case 16:
      result = (char *)&unk_140E2F2C0;
      break;
    case 17:
      result = (char *)&unk_140E38000;
      break;
    default:
      return result;
  }
  return result;
}
