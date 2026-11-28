/*
 * XREFs of ?GetResolutionText@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_PATH_INFO@@AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@5@@Z @ 0x18007C04C
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::GetResolutionText(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned int v3; // eax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned int v7; // esi
  int v8; // edi
  int v10; // [rsp+20h] [rbp-88h]
  unsigned __int16 v11[32]; // [rsp+40h] [rbp-68h] BYREF

  v3 = *(unsigned __int16 *)(a2 + 14);
  if ( (_WORD)v3 != 0xFFFF
    && (v5 = *a3, v3 < (unsigned __int64)((a3[1] - *a3) >> 6))
    && (v6 = (unsigned __int64)v3 << 6, *(_DWORD *)(v6 + v5) == 1)
    && (v7 = *(_DWORD *)(v6 + v5 + 16)) != 0
    && (v8 = *(_DWORD *)(v6 + v5 + 20)) != 0 )
  {
    memset_0(v11, 0, sizeof(v11));
    v10 = v8;
    StringCchPrintfW(v11, 0x20uLL, (size_t *)aU, v7, v10);
    std::wstring::wstring(a1, (__int64)v11);
  }
  else
  {
    std::wstring::wstring(a1, (__int64)&LocaleName);
  }
  return a1;
}
