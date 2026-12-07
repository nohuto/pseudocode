/*
 * XREFs of ?Release@CDUIViewFrame@@WCA@EAAKXZ
 * Callers:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 * Callees:
 *     ?Release@CDUIViewFrame@@UEAAKXZ
 */

__int64 __fastcall CDUIViewFrame::Release(__int64 a1)
{
  return CDUIViewFrame::Release((CDUIViewFrame *)(a1 - 32));
}
