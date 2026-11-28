/*
 * XREFs of ?Register@StateLock@@SAJPEAX@Z @ 0x180112268
 * Callers:
 *     _lambda_916d16f59adb49bb535c5ef06376697b_::operator() @ 0x18013DA0C (_lambda_916d16f59adb49bb535c5ef06376697b_--operator().c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800A8734 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FBF48 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18013ED2C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall StateLock::Register(StateSpace *a1)
{
  int LastErrorMsg; // ebx
  HANDLE FileW; // rax
  const char *dwCreationDisposition; // [rsp+20h] [rbp-28h]
  const char *v5; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCWSTR lpFileName; // [rsp+50h] [rbp+8h] BYREF
  void *v8; // [rsp+58h] [rbp+10h] BYREF

  lpFileName = 0LL;
  LastErrorMsg = StateLock::BuildFilename(a1, (unsigned __int16 **)&lpFileName);
  if ( LastErrorMsg >= 0 )
  {
    FileW = CreateFileW(lpFileName, 0x40000000u, 0, 0LL, 2u, 0, 0LL);
    v8 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x43,
                       (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
                       "get",
                       dwCreationDisposition);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v8);
    }
    else
    {
      if ( FileW )
        CloseHandle(FileW);
      LastErrorMsg = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x40,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)(unsigned int)LastErrorMsg,
      (unsigned __int64)"BuildFilename",
      v5);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>((PVOID)lpFileName);
  return (unsigned int)LastErrorMsg;
}
