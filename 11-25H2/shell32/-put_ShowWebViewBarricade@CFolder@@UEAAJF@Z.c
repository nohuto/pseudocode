/*
 * XREFs of ?put_ShowWebViewBarricade@CFolder@@UEAAJF@Z @ 0x180561D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::put_ShowWebViewBarricade(CFolder *this)
{
  return *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
}
