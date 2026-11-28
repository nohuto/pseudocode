/*
 * XREFs of _lambda_6f6c35834b0d686f209091ef9eb68066_::operator() @ 0x180155490
 * Callers:
 *     RemoveExtensionProgIds @ 0x18011F000 (RemoveExtensionProgIds.c)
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

__int64 __fastcall lambda_6f6c35834b0d686f209091ef9eb68066_::operator()(__int64 a1)
{
  const unsigned __int16 **v1; // r8
  __int64 v2; // rdx
  HKEY *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  Common::StringBuffer *v8; // rdx
  Common::StringBuffer *v9; // rbx
  int appended; // eax
  unsigned int v11; // esi
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  Common::StringBuffer *v14; // [rsp+60h] [rbp+8h] BYREF
  void *v15; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(const unsigned __int16 ***)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(HKEY **)a1;
  LOBYTE(v14) = 0;
  v5 = DeletePackageFullName(v4, *(const unsigned __int16 **)(v2 + 8), *v1, (bool *)&v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xEB,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v5,
      (__int64)"Failed to delete package full name %ls for ProgId %ls under registry key %ls\\%ls",
      **(const char ***)(a1 + 16),
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      **(_QWORD **)(a1 + 24),
      L"ProgIDs");
    return v6;
  }
  if ( (_BYTE)v14 )
  {
    v14 = 0LL;
    v15 = 0LL;
    Common::GlobalHeap::Alloc(0x18uLL, &v15);
    v8 = (Common::StringBuffer *)v15;
    if ( v15 )
    {
      *((_QWORD *)v15 + 2) = 0LL;
      *(_OWORD *)v8 = 0LL;
    }
    Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
      &v14,
      v8);
    v9 = v14;
    if ( !v14 )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF1,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)0x8007000ELL);
      Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
      return v6;
    }
    appended = AppendStrings(L"ProgIDs", *(unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 8LL), 0LL, (__int64 *)&v14);
    v11 = appended;
    if ( appended < 0 )
    {
      v12 = 242LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)appended);
      Common::AutoPtrDeallocate<Common::StringBuffer>(v9);
      return v11;
    }
    appended = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
                 *(_QWORD *)(a1 + 32),
                 v9);
    v11 = appended;
    if ( appended < 0 )
    {
      v12 = 243LL;
      goto LABEL_13;
    }
    Common::AutoPtrDeallocate<Common::StringBuffer>(0LL);
  }
  return 0LL;
}
