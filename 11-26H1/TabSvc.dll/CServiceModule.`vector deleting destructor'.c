/*
 * XREFs of ??_ECServiceModule@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CServiceModule@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CServiceModule *__fastcall CServiceModule::`vector deleting destructor'(CServiceModule *this, char a2)
{
  CServiceModule::~CServiceModule(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
