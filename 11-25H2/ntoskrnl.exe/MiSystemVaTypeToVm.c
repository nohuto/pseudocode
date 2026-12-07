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
      return (char *)&unk_140E38240;
    case 7:
      return (char *)&unk_140E3D800;
  }
  switch ( a1 )
  {
    case 2:
    case 11:
      result = (char *)&unk_140E37FC0;
      break;
    case 3:
      result = MiGetAnyMultiplexedVm(2);
      break;
    case 4:
    case 9:
    case 14:
    case 19:
      result = (char *)&unk_140E38600;
      break;
    case 6:
    case 8:
    case 10:
    case 12:
      result = (char *)&unk_140E38380;
      break;
    case 13:
      result = (char *)&unk_140E384C0;
      break;
    case 15:
    case 18:
      result = (char *)&unk_140E38880;
      break;
    case 16:
      result = (char *)&unk_140E2F3C0;
      break;
    case 17:
      result = (char *)&unk_140E38100;
      break;
    default:
      return result;
  }
  return result;
}
