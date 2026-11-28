/*
 * XREFs of ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x180155B34
 * Callers:
 *     ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x1801553C4 (--$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z.c)
 *     ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z @ 0x180155BB0 (-Delete@-$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

Common::StringBuffer *__fastcall Common::StringBuffer::`scalar deleting destructor'(
        Common::StringBuffer *this,
        char a2)
{
  Common::StringBuffer::~StringBuffer(this);
  if ( (a2 & 1) != 0 )
    Common::GlobalHeap::Free(this);
  return this;
}
