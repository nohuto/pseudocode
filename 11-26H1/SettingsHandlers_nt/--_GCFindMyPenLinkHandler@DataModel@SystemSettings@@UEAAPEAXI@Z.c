/*
 * XREFs of ??_GCFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801F5800
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1801F5450 (--1CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyPenLinkHandler::~CFindMyPenLinkHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
