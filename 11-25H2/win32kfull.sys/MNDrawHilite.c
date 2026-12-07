/*
 * XREFs of ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 * Callers:
 *     ?MNInitDrawItemStruct@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagDRAWITEMSTRUCT@@@Z
 *     xxxDrawMenuItem
 *     xxxMNInvertItem
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?MNIsCachedBmpOnly@@YAHPEAUtagITEM@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 */

__int64 __fastcall MNDrawHilite(__int64 a1, struct tagITEM *a2)
{
  unsigned int v3; // ebx
  int v5; // ecx
  struct tagMENU *v7; // rcx

  v3 = 0;
  v5 = *(_DWORD *)(*(_QWORD *)a2 + 4LL);
  if ( (v5 & 0x80u) != 0 && (v5 & 0xC0000000) == 0 )
  {
    v7 = *(struct tagMENU **)(a1 + 16);
    if ( !v7 )
    {
      v7 = **(struct tagMENU ***)a1;
    }
    if ( (unsigned int)MNIsUAHMenu(v7, (__int64)a2) || !(unsigned int)MNIsCachedBmpOnly(a2) )
    {
      return 1;
    }
  }
  return v3;
}
