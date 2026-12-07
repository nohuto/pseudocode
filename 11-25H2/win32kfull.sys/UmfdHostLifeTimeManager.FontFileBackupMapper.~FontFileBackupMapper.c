/*
 * XREFs of ??1FontFileBackupMapper@UmfdHostLifeTimeManager@@QEAA@XZ
 * Callers:
 *     ?CopyFontFilesIntoPoolMem@UmfdHostLifeTimeManager@@SAPEAPEAXPEAPEAUFONTFILEVIEW@@KPEAK@Z
 * Callees:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     EngUnmapFile
 */

void __fastcall UmfdHostLifeTimeManager::FontFileBackupMapper::~FontFileBackupMapper(
        UmfdHostLifeTimeManager::FontFileBackupMapper *this)
{
  ULONG_PTR v1; // rax
  _QWORD v2[5]; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+48h] [rbp-10h]

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    EngUnmapFile(v1);
  }
  else if ( *((_BYTE *)this + 16) )
  {
    v2[0] = 0LL;
    v2[1] = 0LL;
    v2[2] = *(_QWORD *)this;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v3 = 3;
    Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v2);
  }
}
