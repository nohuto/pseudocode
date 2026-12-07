/*
 * XREFs of ?GetDrvType@QueryFontDataRequest@@UEBA?AW4FontDriverType@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryFontDataRequest::GetDrvType(__int64 a1)
{
  return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 24LL) + 20LL);
}
