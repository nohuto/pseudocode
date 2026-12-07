/*
 * XREFs of ??$GrepGetRegionData@$00VRGNOBJAPI@@@@YAKAEAVRGNOBJAPI@@KPEAU_RGNDATA@@@Z
 * Callers:
 *     GreGetRegionData
 * Callees:
 *     ?sizeSave@RGNOBJ@@QEAAKXZ
 *     ?vDownload@RGNOBJ@@QEAA_KPEAU_RECTL@@_K@Z
 *     EngSetLastError
 *     Feature_1969648952__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GrepGetRegionData<1,RGNOBJAPI>(RGNOBJ *this, const struct REGION_CORE *a2, __int64 a3)
{
  unsigned int v4; // r14d
  ULONG v6; // ecx
  unsigned int v8; // ebp
  unsigned int v9; // edi

  v4 = (unsigned int)a2;
  if ( !*(_QWORD *)this )
  {
    v6 = 6;
LABEL_3:
    EngSetLastError(v6);
    return 0LL;
  }
  v8 = RGNOBJ::sizeSave(this, a2);
  v9 = v8 + 32;
  if ( (unsigned int)Feature_1969648952__private_IsEnabledDeviceUsageNoInline() && v9 < v8 )
  {
    v6 = 87;
    goto LABEL_3;
  }
  if ( a3 )
  {
    if ( v9 <= v4 )
    {
      *(_DWORD *)a3 = 32;
      *(_DWORD *)(a3 + 4) = 1;
      *(_DWORD *)(a3 + 8) = v8 >> 4;
      *(_DWORD *)(a3 + 12) = v8;
      if ( v8 >> 4 )
      {
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(*(_QWORD *)this + 52LL);
      }
      else
      {
        *(_DWORD *)(a3 + 16) = 0;
        *(_DWORD *)(a3 + 20) = 0;
        *(_DWORD *)(a3 + 24) = 0;
        *(_DWORD *)(a3 + 28) = 0;
      }
      RGNOBJ::vDownload(this, (struct _RECTL *)(a3 + 32), v8 >> 4);
    }
    else
    {
      EngSetLastError(0x57u);
      return 0;
    }
  }
  return v9;
}
