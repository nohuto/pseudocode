/*
 * XREFs of ??_GCMit@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMit@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMit *__fastcall CMit::`scalar deleting destructor'(CMit *this, char a2)
{
  CMit::~CMit(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
