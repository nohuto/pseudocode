/*
 * XREFs of ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x180128838
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18012BB4C (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::ActionToProtocolMapping(
        LPCWCH lpString2,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  LPCWCH *v3; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx

  *(_QWORD *)a2 = 0LL;
  v3 = (LPCWCH *)off_1804C7000;
  v6 = -2147023728;
  while ( v3 != (LPCWCH *)&g_appCrashUIRegisterProc )
  {
    if ( CompareStringOrdinal(*v3, -1, lpString2, -1, 1) == 2 )
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v8, v7, v3[1], a2);
    v3 += 4;
  }
  return v6;
}
