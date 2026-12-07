/*
 * XREFs of ??_GCAudioSrv@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioSrv@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAudioSrv *__fastcall CAudioSrv::`scalar deleting destructor'(CAudioSrv *this, char a2)
{
  CAudioSrv::~CAudioSrv(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1E0);
  }
  return this;
}
