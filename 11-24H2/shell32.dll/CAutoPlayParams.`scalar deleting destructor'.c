/*
 * XREFs of ??_GCAutoPlayParams@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CAutoPlayParams@@UEAAKXZ
 * Callees:
 *     ??1CAutoPlayParams@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAutoPlayParams *__fastcall CAutoPlayParams::`scalar deleting destructor'(CAutoPlayParams *this, char a2)
{
  CAutoPlayParams::~CAutoPlayParams(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
