/*
 * XREFs of ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KPEB_W_K1@Z
 * Callers:
 *     ??0Tile@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@PEB_W@Z
 *     ?GetFileTimeFromString@StringUtils@CommonHelper@CreativeFramework@@YA?AU_FILETIME@@PEB_W_N@Z
 *     ?GetMacros@ToastHelpers@NotificationManager@CreativeFramework@@AEAA?AV?$unordered_set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@XZ
 *     ?GetSubscriptionIdFromPlacementName@SubscribedContentUtils@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV34@@Z
 *     ?NormalizedString@Internal@TargetedContent@Services@Windows@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W00@Z
 *     ?RemoveSubstring@StringUtils@CommonHelper@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W0@Z
 *     ?RemoveTelemetryQueryParams@EdgeTileUtils@@YAJPEA_WPEAPEA_W@Z
 *     ?ReplaceAll@Details@NotificationManager@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W00@Z
 * Callees:
 *     ?find@?$char_traits@G@std@@SAPEBGPEBG_KAEBG@Z
 *     wmemcmp
 */

__int64 __fastcall std::wstring::find(_QWORD *a1, wchar_t *a2, unsigned __int64 a3, size_t a4)
{
  unsigned __int64 v7; // rbx
  size_t v8; // rbx
  __int64 v9; // rbx
  _QWORD *v10; // rax
  _WORD *v11; // rsi
  const wchar_t *v12; // rax
  char *v13; // r11
  const wchar_t *v14; // r10
  __int64 v15; // rcx
  __int64 v16; // rcx

  if ( !a4 && a3 <= a1[2] )
  {
    return a3;
  }
  v7 = a1[2];
  if ( a3 < v7 )
  {
    v8 = v7 - a3;
    if ( a4 <= v8 )
    {
      v9 = 1 - a4 + v8;
      if ( a1[3] < 8uLL )
      {
        v10 = a1;
      }
      else
      {
        v10 = (_QWORD *)*a1;
      }
      v11 = (_WORD *)v10 + a3;
      while ( 1 )
      {
        v12 = std::char_traits<unsigned short>::find(v11, v9, a2);
        v14 = v12;
        if ( !v12 )
        {
          break;
        }
        if ( !a4 || !wmemcmp(v12, a2, a4) )
        {
          if ( *((_QWORD *)v13 + 3) >= 8uLL )
          {
            v13 = *(char **)v13;
          }
          return ((char *)v14 - v13) >> 1;
        }
        v16 = (v15 - (__int64)v11) >> 1;
        v11 = v14 + 1;
        v9 += -1 - v16;
      }
    }
  }
  return -1LL;
}
