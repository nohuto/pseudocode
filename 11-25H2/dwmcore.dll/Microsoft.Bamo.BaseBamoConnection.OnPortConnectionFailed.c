/*
 * XREFs of ?OnPortConnectionFailed@BaseBamoConnection@Bamo@Microsoft@@MEAAJJIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackError@BaseBamoConnection@Bamo@Microsoft@@QEAAJJ@Z
 */

__int64 __fastcall Microsoft::Bamo::BaseBamoConnection::OnPortConnectionFailed(
        Microsoft::Bamo::BaseBamoConnection *this,
        unsigned int a2)
{
  Microsoft::Bamo::BaseBamoConnection::TrackError(this, a2);
  return 0LL;
}
