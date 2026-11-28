/*
 * XREFs of ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18002E620
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18002C440 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18002DD9C (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x18002E260 (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x18002E3FC (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18003A38C (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x1805B9A10 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall DesktopData::IsLinked(DesktopData *this)
{
  bool result; // al

  result = 0;
  if ( *((_QWORD *)this + 11) )
    return *((_QWORD *)this + 11) != (_QWORD)this;
  return result;
}
