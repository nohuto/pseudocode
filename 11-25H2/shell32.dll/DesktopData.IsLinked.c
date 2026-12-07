/*
 * XREFs of ?IsLinked@DesktopData@@QEBA_NXZ
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall DesktopData::IsLinked(DesktopData *this)
{
  bool result; // al

  result = 0;
  if ( *((_QWORD *)this + 11) )
  {
    return *((_QWORD *)this + 11) != (_QWORD)this;
  }
  return result;
}
