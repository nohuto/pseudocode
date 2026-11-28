/*
 * XREFs of _lambda_f540edd2dd70269afca74515e0d510be_::operator() @ 0x180155980
 * Callers:
 *     _lambda_ce837cabb06802df6c916ab396bdc52a_::operator() @ 0x180155628 (_lambda_ce837cabb06802df6c916ab396bdc52a_--operator().c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AppendStrings @ 0x180115248 (AppendStrings.c)
 *     DeletePackageFullName @ 0x18011EEB8 (DeletePackageFullName.c)
 *     ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x1801553C4 (--$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180155454 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x180155B6C (-Add@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@.c)
 */

__int64 __fastcall lambda_f540edd2dd70269afca74515e0d510be_::operator()(__int64 a1)
{
  const unsigned __int16 **v1; // r8
  __int64 v2; // rdx
  HKEY *v4; // rcx
  unsigned int v5; // ebx
  Common::StringBuffer *v7; // rdx
  Common::StringBuffer *v8; // rbx
  int appended; // eax
  unsigned int v10; // esi
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  Common::StringBuffer *v13; // [rsp+60h] [rbp+8h] BYREF
  void *v14; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(const unsigned __int16 ***)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(HKEY **)a1;
  LOBYTE(v13) = 0;
  v5 = DeletePackageFullName(v4, *(const unsigned __int16 **)(v2 + 8), *v1, (bool *)&v13);
  if ( (v5 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x130,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v5,
      (__int64)"Failed to delete package full name %ls for ProgId %ls under registry key %ls\\%ls\\%ls",
      **(const char ***)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      **(_QWORD **)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL));
    return v5;
  }
  if ( (_BYTE)v13 )
  {
    v13 = 0LL;
    v14 = 0LL;
    Common::GlobalHeap::Alloc(0x18uLL, &v14);
    v7 = (Common::StringBuffer *)v14;
    if ( v14 )
    {
      *((_QWORD *)v14 + 2) = 0LL;
      *(_OWORD *)v7 = 0LL;
    }
    Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
      &v13,
      v7);
    v8 = v13;
    if ( !v13 )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x137,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)0x8007000ELL);
      Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
      return v5;
    }
    appended = AppendStrings(
                 *(unsigned __int16 **)(*(_QWORD *)(a1 + 32) + 8LL),
                 *(unsigned __int16 **)(*(_QWORD *)(a1 + 40) + 8LL),
                 *(unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL),
                 (__int64 *)&v13);
    v10 = appended;
    if ( appended < 0 )
    {
      v11 = 313LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)appended);
      Common::AutoPtrDeallocate<Common::StringBuffer>(v8);
      return v10;
    }
    appended = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                 *(_QWORD *)(a1 + 48),
                 v8);
    v10 = appended;
    if ( appended < 0 )
    {
      v11 = 314LL;
      goto LABEL_13;
    }
    ++**(_DWORD **)(a1 + 56);
    Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
  }
  return 0LL;
}
