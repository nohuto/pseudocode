/*
 * XREFs of ?TerminateAppCorrelated@Win32AppInfo@@QEAAX_NAEBU_GUID@@I@Z
 * Callers:
 *     ?TerminateAppOnceCorrelated@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBU_GUID@@I@Z
 * Callees:
 *     ??$DebugInfo@AEAY0BP@$$CBG@AppUsageTelemetry@@SAXAEAY0BP@$$CBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsProcessActive@Win32ProcessInfo@@QEAA_NXZ
 *     ?TerminateAppCorrelated@Win32ProcessInfo@@QEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@I@Z
 */

void __fastcall Win32AppInfo::TerminateAppCorrelated(Win32AppInfo *this, char a2, struct _GUID *a3, int a4)
{
  __int64 *j; // rbx
  const WCHAR *v9; // rcx
  __int64 **v10; // rax
  __int64 *i; // rax
  __int64 *v12; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl);
  j = (__int64 *)**((_QWORD **)this + 4);
  while ( !*((_BYTE *)j + 25) )
  {
    if ( Win32ProcessInfo::IsProcessActive((__int64 ***)j[5]) )
    {
      AppUsageTelemetry::DebugInfo<unsigned short const (&)[31]>(v9);
      Win32ProcessInfo::TerminateAppCorrelated((__int64 **)j[5], a2, (__int64)this, (__int128 *)a3, a4);
    }
    v10 = (__int64 **)j[2];
    if ( *((_BYTE *)v10 + 25) )
    {
      for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        j = i;
      }
      j = i;
    }
    else
    {
      v12 = *v10;
      for ( j = (__int64 *)j[2]; !*((_BYTE *)v12 + 25); v12 = (__int64 *)*v12 )
      {
        j = v12;
      }
    }
  }
}
