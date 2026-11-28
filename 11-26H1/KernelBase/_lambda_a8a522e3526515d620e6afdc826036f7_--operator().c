/*
 * XREFs of _lambda_a8a522e3526515d620e6afdc826036f7_::operator() @ 0x18014BB08
 * Callers:
 *     _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x18014B934 (_lambda_916ea640f776214d277633b805c5ccb2_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     GetStateFolder @ 0x18011D160 (GetStateFolder.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18012A6CC (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18015B278 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_a8a522e3526515d620e6afdc826036f7_::operator()(__int64 a1)
{
  PVOID Heap; // rax
  Common *v3; // rbx
  unsigned int v4; // ebx
  unsigned int LastErrorMsg; // eax
  unsigned int v6; // eax
  char *v8; // [rsp+20h] [rbp-28h]
  int (*v9)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-20h]
  int (*v10)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-20h]
  int (*v11)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-18h]
  int (*v12)(void *, void *); // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v14; // [rsp+50h] [rbp+8h] BYREF
  PVOID v15; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v14) = 0;
  GetStateFolder(**(_QWORD **)a1, 2, 0LL, &v14);
  RtlGetLastWin32Error();
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (unsigned int)v14);
  v15 = Heap;
  v3 = (Common *)Heap;
  if ( Heap )
  {
    if ( (unsigned int)GetStateFolder(**(_QWORD **)a1, 2, Heap, &v14) )
    {
      v6 = Common::WalkDirectoryTree(
             v3,
             (const unsigned __int16 *)0x41,
             (unsigned int)RoamingTimestampFixer::WalkFileSystemVisitor,
             *(int (**)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))(a1 + 8),
             0LL,
             0LL,
             v11,
             v12);
      if ( !v6 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      LODWORD(v10) = (_DWORD)v14;
      LastErrorMsg = wil::details::in1diag3::Return_Win32Msg(
                       retaddr,
                       (void *)0x4A,
                       (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                       (const char *)v6,
                       (__int64)"WalkDirectoryTree %u",
                       (const char *)v10);
    }
    else
    {
      LODWORD(v8) = (_DWORD)v14;
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x45,
                       (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                       "GetStateFolder %u",
                       v8);
    }
    v4 = LastErrorMsg;
  }
  else
  {
    v4 = -2147024882;
    LODWORD(v9) = (_DWORD)v14;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x42,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      (const char *)0x8007000ELL,
      (__int64)"RtlAllocateHeap %u",
      (const char *)v9);
  }
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v15);
  return v4;
}
