/*
 * XREFs of ??_GPenWorkspaceDiscoverBroker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PenWorkspaceDiscoverBroker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PenWorkspaceDiscoverBroker *__fastcall PenWorkspaceDiscoverBroker::`scalar deleting destructor'(
        PenWorkspaceDiscoverBroker *this,
        char a2)
{
  PenWorkspaceDiscoverBroker::~PenWorkspaceDiscoverBroker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
