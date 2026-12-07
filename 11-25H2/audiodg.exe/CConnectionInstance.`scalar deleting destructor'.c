/*
 * XREFs of ??_GCConnectionInstance@@QEAAPEAXI@Z
 * Callers:
 *     ?Cleanup@CPipeInstance@@AEAAXXZ
 *     ?CreateAPOConnectionList@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ??1CConnectionInstance@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CConnectionInstance *__fastcall CConnectionInstance::`scalar deleting destructor'(CConnectionInstance *this)
{
  CConnectionInstance::~CConnectionInstance(this);
  operator delete(this);
  return this;
}
