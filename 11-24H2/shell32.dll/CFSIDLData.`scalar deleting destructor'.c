/*
 * XREFs of ??_GCFSIDLData@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFSIDLData@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFSIDLData *__fastcall CFSIDLData::`scalar deleting destructor'(CFSIDLData *this, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CFSIDLData::~CFSIDLData(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x840);
  }
  return this;
}
