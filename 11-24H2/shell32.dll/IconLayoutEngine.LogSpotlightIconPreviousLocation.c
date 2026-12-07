/*
 * XREFs of ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z
 * Callees:
 *     ??$hstring_convert@M@impl@winrt@@YA?AUhstring@1@M@Z
 *     ??$IconLocationSpotlight@AEAY05$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY05$$CBG@Z
 *     ??$IconLocationSpotlight@AEAY09$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY09$$CBG@Z
 *     ??$IconLocationSpotlight@AEAY0L@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0L@$$CBG@Z
 *     ??$IconLocationSpotlight@AEAY0M@$$CBG@DesktopIconLayoutTelemetry@@SAXAEAY0M@$$CBG@Z
 *     ??$IconLocationSpotlightOther@PEBGPEBG@DesktopIconLayoutTelemetry@@SAX$$QEAPEBG0@Z
 *     ??8@YA_NAEBUtagPOINTF@@0@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::LogSpotlightIconPreviousLocation(
        __int64 a1,
        struct winrt::impl::hstring_header *a2,
        float *a3,
        __int64 a4,
        float *a5,
        float *a6)
{
  double v6; // xmm6_8
  double v7; // xmm3_8
  __int64 v8; // rcx
  float *v9; // r9
  const wchar_t *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const unsigned __int16 *v14; // [rsp+20h] [rbp-40h] BYREF
  const unsigned __int16 *v15; // [rsp+28h] [rbp-38h] BYREF
  struct winrt::impl::hstring_header *v16; // [rsp+30h] [rbp-30h] BYREF
  struct winrt::impl::hstring_header *v17; // [rsp+38h] [rbp-28h] BYREF

  v16 = a2;
  *(_QWORD *)&v6 = (unsigned int)a2;
  v17 = a2;
  *(_QWORD *)&v7 = HIDWORD(a2);
  if ( !operator==((float *)&v17, a3) )
  {
    if ( operator==((float *)&v17, v9) )
    {
      v10 = L"UpperRight";
    }
    else
    {
      if ( operator==((float *)&v17, a5) )
      {
        DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[10]>(v11);
        return 0LL;
      }
      if ( !operator==((float *)&v17, a6) )
      {
        winrt::impl::hstring_convert<float>(&v16, v7);
        v14 = winrt::hstring::c_str((winrt::hstring *)&v16);
        winrt::impl::hstring_convert<float>(&v17, v6);
        v15 = winrt::hstring::c_str((winrt::hstring *)&v17);
        DesktopIconLayoutTelemetry::IconLocationSpotlightOther<unsigned short const *,unsigned short const *>(
          (__int64 *)&v15,
          (__int64 *)&v14);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v16);
        DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[6]>(v12);
        return 0LL;
      }
      v10 = L"BottomLeft";
    }
    DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[11]>((__int64)v10);
    return 0LL;
  }
  DesktopIconLayoutTelemetry::IconLocationSpotlight<unsigned short const (&)[12]>(v8);
  return 0LL;
}
