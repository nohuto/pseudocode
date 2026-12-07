/*
 * XREFs of ??$GrepGetRegionData@$0A@VRGNCOREOBJ@@@@YAKAEAVRGNCOREOBJ@@KPEAU_RGNDATA@@@Z
 * Callers:
 *     CddEngGetRgnData
 * Callees:
 *     ?sizeSave@RGNCOREOBJ@@QEBAKXZ
 *     ?vDownload@RGNCOREOBJ@@QEBA_KPEAU_RECTL@@_K@Z
 *     EngSetLastError
 *     Feature_1969648952__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GrepGetRegionData<0,RGNCOREOBJ>(Win32kRS **this, const struct REGION_CORE *a2, __int64 a3)
{
  unsigned int v4; // ebp
  unsigned int v6; // esi
  unsigned int v7; // edi

  v4 = (unsigned int)a2;
  v6 = RGNCOREOBJ::sizeSave(this, a2);
  v7 = v6 + 32;
  if ( (unsigned int)Feature_1969648952__private_IsEnabledDeviceUsageNoInline() && v7 < v6 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  else
  {
    if ( a3 )
    {
      if ( v7 <= v4 )
      {
        *(_DWORD *)a3 = 32;
        *(_DWORD *)(a3 + 4) = 1;
        *(_DWORD *)(a3 + 8) = v6 >> 4;
        *(_DWORD *)(a3 + 12) = v6;
        if ( v6 >> 4 )
        {
          *(_OWORD *)(a3 + 16) = *(_OWORD *)((char *)*this + 28);
        }
        else
        {
          *(_DWORD *)(a3 + 16) = 0;
          *(_DWORD *)(a3 + 20) = 0;
          *(_DWORD *)(a3 + 24) = 0;
          *(_DWORD *)(a3 + 28) = 0;
        }
        RGNCOREOBJ::vDownload((unsigned int ***)this, (struct _RECTL *)(a3 + 32), v6 >> 4);
      }
      else
      {
        EngSetLastError(0x57u);
        return 0;
      }
    }
    return v7;
  }
}
