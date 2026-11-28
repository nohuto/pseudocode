/*
 * XREFs of ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180070618
 * Callers:
 *     ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800705BC (-GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSecureStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800706E8 (-GetSecureStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180072498 (-GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootSubfolderPath(
        StateSpace *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  int SecureStateRootPath; // eax
  StateSpace *v7; // rcx
  int SubfolderPath; // ebx
  __int64 result; // rax
  int v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct StateSpace::BucketRootPath *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0LL;
  SecureStateRootPath = StateSpace::GetSecureStateRootPath(this, &v12);
  SubfolderPath = SecureStateRootPath;
  if ( SecureStateRootPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SecureStateRootPath);
  }
  else
  {
    SubfolderPath = StateSpace::GetSubfolderPath(v7, v12, L"\\SystemAppData", 0xEu, a4, a5);
    result = 2147942522LL;
    if ( SubfolderPath == -2147024774 )
      return result;
    if ( SubfolderPath >= 0 )
      return 0LL;
    v10 = 14;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x726,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SubfolderPath,
      (__int64)"GetSubfolderPath %ws %u",
      L"\\SystemAppData",
      v10);
  }
  return (unsigned int)SubfolderPath;
}
