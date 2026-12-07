/*
 * XREFs of ?GetWowCplInfo@COpenControlPanel@@UEAAJPEBGPEAPEAUHICON__@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z
 */

__int64 __fastcall COpenControlPanel::GetWowCplInfo(
        COpenControlPanel *this,
        unsigned __int16 *a2,
        HICON *a3,
        unsigned int *a4)
{
  return CPL_FindCPLInfo(a2, 0, a3, a4);
}
