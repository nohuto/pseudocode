/*
 * XREFs of ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z @ 0x18014D360
 * Callers:
 *     ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x1801180DC (--1-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V-.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x18014D4AC (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18014D2E4 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 */

void __fastcall Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>::Delete(
        Common::StringBuffer *a1)
{
  if ( a1 )
  {
    Common::StringBuffer::`scalar deleting destructor'(a1, 0);
    Common::GlobalHeap::Free(a1);
  }
}
