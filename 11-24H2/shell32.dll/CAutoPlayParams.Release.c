/*
 * XREFs of ?Release@CAutoPlayParams@@UEAAKXZ
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 * Callees:
 *     ??_GCAutoPlayParams@@MEAAPEAXI@Z
 */

__int64 __fastcall CAutoPlayParams::Release(CAutoPlayParams *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CAutoPlayParams::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
