/*
 * XREFs of ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1805ACED8
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800D96F0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1803F9200 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetAutorunIcon(CMtPtLocal *this, char *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r8d
  int v5; // r9d
  __int64 v6; // r10
  unsigned int v7; // r11d

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 576) + 144LL) )
    {
      v5 = StringCchCopyW(a2, v4, (char *)(v3 + 52));
      if ( v5 >= 0 )
        return (unsigned int)StringCchCatW((unsigned __int16 *)a2, v7, *(char **)(*(_QWORD *)(v6 + 576) + 144LL));
    }
  }
  return (unsigned int)v5;
}
