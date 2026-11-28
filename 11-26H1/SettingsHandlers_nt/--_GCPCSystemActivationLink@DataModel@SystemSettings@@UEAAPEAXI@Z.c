/*
 * XREFs of ??_GCPCSystemActivationLink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B610
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPCSystemActivationLink@DataModel@SystemSettings@@UEAA@XZ @ 0x18009A968 (--1CPCSystemActivationLink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemActivationLink *__fastcall SystemSettings::DataModel::CPCSystemActivationLink::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemActivationLink *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemActivationLink::~CPCSystemActivationLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
