/*
 * XREFs of ??_ECPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B690
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAA@XZ @ 0x18009AAB8 (--1CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemAssociateMSAId *__fastcall SystemSettings::DataModel::CPCSystemAssociateMSAId::`vector deleting destructor'(
        SystemSettings::DataModel::CPCSystemAssociateMSAId *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemAssociateMSAId::~CPCSystemAssociateMSAId(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
