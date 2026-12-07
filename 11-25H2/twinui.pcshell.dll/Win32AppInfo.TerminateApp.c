/*
 * XREFs of ?TerminateApp@Win32AppInfo@@QEAAX_N@Z
 * Callers:
 *     ?TerminateAppOnce@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z
 * Callees:
 *     ??$DebugInfo@AEAY0BP@$$CBG@AppUsageTelemetry@@SAXAEAY0BP@$$CBG@Z
 *     ?IsProcessActive@Win32ProcessInfo@@QEAA_NXZ
 *     ?TerminateApp@Win32ProcessInfo@@QEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

void __fastcall Win32AppInfo::TerminateApp(Win32AppInfo *this, char a2)
{
  __int64 *j; // rbx
  const WCHAR *v5; // rcx
  __int64 **v6; // rax
  __int64 *i; // rax
  __int64 *v8; // rcx

  j = (__int64 *)**((_QWORD **)this + 4);
  while ( !*((_BYTE *)j + 25) )
  {
    if ( Win32ProcessInfo::IsProcessActive((__int64 ***)j[5]) )
    {
      AppUsageTelemetry::DebugInfo<unsigned short const (&)[31]>(v5);
      Win32ProcessInfo::TerminateApp((const WCHAR *)j[5], a2, (__int64)this);
    }
    v6 = (__int64 **)j[2];
    if ( *((_BYTE *)v6 + 25) )
    {
      for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        j = i;
      }
      j = i;
    }
    else
    {
      v8 = *v6;
      for ( j = (__int64 *)j[2]; !*((_BYTE *)v8 + 25); v8 = (__int64 *)*v8 )
      {
        j = v8;
      }
    }
  }
}
