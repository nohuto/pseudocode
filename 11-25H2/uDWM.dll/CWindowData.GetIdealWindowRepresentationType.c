/*
 * XREFs of ?GetIdealWindowRepresentationType@CWindowData@@QEBA?AW4WindowRepresentationType@@XZ
 * Callers:
 *     ?GetIdealWindowRepresentation@CWindowData@@QEAAX_NPEAVCWindowRepresentation@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 * Callees:
 *     ?HasNonTrivialRepresentation@CWindowData@@QEBA_NXZ
 */

__int64 __fastcall CWindowData::GetIdealWindowRepresentationType(CWindowData *a1)
{
  if ( *((_QWORD *)a1 + 60) )
  {
    return 2;
  }
  else
  {
    return CWindowData::HasNonTrivialRepresentation(a1) != 0;
  }
}
