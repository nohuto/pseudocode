/*
 * XREFs of ??_GResourceGroupInstance@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResourceGroupInstance@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ResourceGroupInstance *__fastcall ResourceGroupInstance::`scalar deleting destructor'(
        ResourceGroupInstance *this,
        char a2)
{
  ResourceGroupInstance::~ResourceGroupInstance(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x2A0);
  }
  return this;
}
