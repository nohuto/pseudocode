/*
 * XREFs of ??_ECCursor@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCursor@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HCURSOR *__fastcall SystemSettings::DataModel::CCursor::`vector deleting destructor'(HCURSOR *this, char a2)
{
  SystemSettings::DataModel::CCursor::~CCursor(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
