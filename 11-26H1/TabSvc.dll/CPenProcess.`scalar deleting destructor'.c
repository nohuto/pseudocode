/*
 * XREFs of ??_GCPenProcess@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenProcess@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CPenProcess::`scalar deleting destructor'(void **this, char a2)
{
  CPenProcess::~CPenProcess(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
