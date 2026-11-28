/*
 * XREFs of ?GetThisModuleHandle@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTANCE__@@@Z @ 0x1802A3F80
 * Callers:
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802A4218 (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x1800F8EAC (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::GetThisModuleHandle(_QWORD *a1)
{
  unsigned int v1; // ebx
  PVOID AllocationBase; // rax
  DWORD LastError; // eax
  _MEMORY_BASIC_INFORMATION Buffer; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  memset(&Buffer, 0, sizeof(Buffer));
  AllocationBase = (PVOID)CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::g_hThisModule;
  if ( CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::g_hThisModule )
    goto LABEL_5;
  if ( VirtualQuery(
         CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::GetThisModuleHandle,
         &Buffer,
         0x30uLL) )
  {
    AllocationBase = Buffer.AllocationBase;
    CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::g_hThisModule = (__int64)Buffer.AllocationBase;
LABEL_5:
    *a1 = AllocationBase;
    goto LABEL_6;
  }
  LastError = GetLastError();
  v1 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v1);
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v1);
  return v1;
}
