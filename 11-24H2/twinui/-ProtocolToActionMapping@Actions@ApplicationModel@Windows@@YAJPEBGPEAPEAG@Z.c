/*
 * XREFs of ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x18012A694
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18012B1FC (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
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
  v3 = (const WCHAR **)off_1804C6000;
  v6 = -2147023728;
  while ( v3 != (const WCHAR **)&g_appCrashUIRegisterProc )
  {
    if ( CompareStringOrdinal(v3[1], -1, lpString2, -1, 1) == 2 )
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v8, v7, *v3, a2);
    v3 += 4;
  }
  return v6;
}
