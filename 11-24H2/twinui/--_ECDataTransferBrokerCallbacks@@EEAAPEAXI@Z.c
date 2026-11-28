/*
 * XREFs of ??_ECDataTransferBrokerCallbacks@@EEAAPEAXI@Z @ 0x1802EEDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x1802EEC2C (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 */

CDataTransferBrokerCallbacks *__fastcall CDataTransferBrokerCallbacks::`vector deleting destructor'(
        CDataTransferBrokerCallbacks *this,
        char a2)
{
  CDataTransferBrokerCallbacks::~CDataTransferBrokerCallbacks(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x148);
  return this;
}
