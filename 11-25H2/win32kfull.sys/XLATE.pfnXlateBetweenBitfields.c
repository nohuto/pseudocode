/*
 * XREFs of ?pfnXlateBetweenBitfields@XLATE@@QEAAP6AKPEAU_XLATEOBJ@@K@ZXZ
 * Callers:
 *     ?vSrcCopyS16D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D24@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS16D16@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS16D24@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS16D32@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS24D16@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS24D24@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS24D32@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS32D16@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS32D24@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS32D32@@YAXPEAUBLTINFO@@@Z
 * Callees:
 *     <none>
 */

unsigned int (__fastcall *__fastcall XLATE::pfnXlateBetweenBitfields(XLATE *this))(struct _XLATEOBJ *, unsigned int)
{
  unsigned int (__fastcall *v1)(struct _XLATEOBJ *, unsigned int); // rdx
  int v2; // r8d
  int v3; // ecx

  v1 = iXlateBitfieldsToBitfields;
  v2 = *(_DWORD *)(*((_QWORD *)this + 6) + 24LL);
  v3 = *(_DWORD *)(*((_QWORD *)this + 5) + 24LL);
  if ( (v2 & 8) != 0 )
  {
    if ( (v3 & 0x400000) != 0 )
    {
      return iXlate565ToBGR;
    }
    else if ( (v3 & 0x200000) != 0 )
    {
      return iXlate555ToBGR;
    }
  }
  else if ( (v3 & 8) != 0 )
  {
    if ( (v2 & 0x400000) != 0 )
    {
      return iXlateBGRTo565;
    }
    else if ( (v2 & 0x200000) != 0 )
    {
      return iXlateBGRTo555;
    }
  }
  return v1;
}
