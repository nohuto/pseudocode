/*
 * XREFs of ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x1803E0C20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x1803E0AC8 (--1CFSIDLData@@UEAA@XZ.c)
 */

CFSIDLData *__fastcall CFSIDLData::`scalar deleting destructor'(CFSIDLData *this, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CFSIDLData::~CFSIDLData(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x840);
  return this;
}
