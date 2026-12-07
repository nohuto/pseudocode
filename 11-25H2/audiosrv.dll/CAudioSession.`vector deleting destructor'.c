/*
 * XREFs of ??_ECAudioSession@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioSession@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAudioSession *__fastcall CAudioSession::`vector deleting destructor'(CAudioSession *this, char a2)
{
  CAudioSession::~CAudioSession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x3D8);
  }
  return this;
}
