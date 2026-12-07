/*
 * XREFs of ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 * Callers:
 *     ??1FontFileBackupMapper@UmfdHostLifeTimeManager@@QEAA@XZ
 *     ?bCopySection@@YAHPEAX0_K@Z
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bMapFile@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 *     ?EngMapFontFileInternal@@YAH_KPEAPEAKPEAK@Z
 *     ?GreGetUFIPathname@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAKPEAGK1KPEAH1PEAX31@Z
 *     ?vUnmapRemoteFonts@@YAXPEAUFONTFILEVIEW@@@Z
 *     cMapRemoteFonts
 *     EngUnmapFile
 *     GrepUnmapSessionView
 * Callees:
 *     <none>
 */

void __fastcall Gre::MapViewOfSectionObj::~MapViewOfSectionObj(Gre::MapViewOfSectionObj *this)
{
  if ( *((_DWORD *)this + 10) != 5 )
  {
    Gre::MapViewOfSectionObj::Unmap((__int64)this);
  }
}
