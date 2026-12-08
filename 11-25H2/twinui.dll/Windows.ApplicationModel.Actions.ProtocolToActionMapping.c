/*
 * XREFs of ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall Windows::ApplicationModel::Actions::ProtocolToActionMapping(
        LPCWCH lpString2,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  const WCHAR **v3; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx

  *(_QWORD *)a2 = 0LL;
  v3 = (const WCHAR **)off_1804C7000;
  v6 = -2147023728;
  while ( v3 != (const WCHAR **)&g_appCrashUIRegisterProc )
  {
    if ( CompareStringOrdinal(v3[1], -1, lpString2, -1, 1) == 2 )
    {
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v8, v7, *v3, (HSTRING_HEADER *)a2);
    }
    v3 += 4;
  }
  return v6;
}
