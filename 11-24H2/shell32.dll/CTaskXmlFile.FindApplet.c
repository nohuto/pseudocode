/*
 * XREFs of ?FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z
 * Callers:
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskXmlFile::FindApplet(void *p1, const WCHAR *p2, const WCHAR *lParam)
{
  return (unsigned int)(CompareStringOrdinal(p2, -1, lParam, -1, 1) - 2);
}
