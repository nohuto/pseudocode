/*
 * XREFs of ?PurgeAndNotify@CAtlasTexture@@QEAAXXZ
 * Callers:
 *     ?CompactAtlases@CAtlasManager@@QEAAXXZ
 *     ?MergeAtlases@CAtlasManager@@AEAAXPEA_N@Z
 * Callees:
 *     ?NotifyOwner@CAtlasEntry@@AEBAXXZ
 */

void __fastcall CAtlasTexture::PurgeAndNotify(CAtlasTexture *this)
{
  __int64 i; // rdi
  CAtlasEntry *v3; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
  {
    v3 = *(CAtlasEntry **)(*((_QWORD *)this + 2) + 8 * i);
    if ( v3 )
    {
      CAtlasEntry::NotifyOwner(v3);
    }
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
}
