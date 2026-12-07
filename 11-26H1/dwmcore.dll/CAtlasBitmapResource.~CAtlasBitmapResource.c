/*
 * XREFs of ??1CAtlasBitmapResource@@MEAA@XZ
 * Callers:
 *     ??_GCAtlasBitmapResource@@MEAAPEAXI@Z
 * Callees:
 *     ??1CAtlasEntry@@QEAA@XZ
 */

void __fastcall CAtlasBitmapResource::~CAtlasBitmapResource(CAtlasBitmapResource *this)
{
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CAtlasBitmapResource::`vftable'{for `CMILCOMBaseT<IBitmapResource,IBitmapResource,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CAtlasBitmapResource::`vftable'{for `IBitmapRealization'};
  CAtlasEntry::~CAtlasEntry((CAtlasBitmapResource *)((char *)this + 24));
}
