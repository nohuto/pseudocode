/*
 * XREFs of _lambda_59fa14f92ee8f3295a10b36e67501e47_::operator() @ 0x180143024
 * Callers:
 *     _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x180143180 (_lambda_916ea640f776214d277633b805c5ccb2_--operator().c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     GetStateFolder @ 0x180119330 (GetStateFolder.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18013ED2C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1801546C4 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_59fa14f92ee8f3295a10b36e67501e47_::operator()(__int64 a1)
{
  __int64 *v2; // rcx
  unsigned int v3; // edi
  Common *v4; // rbx
  unsigned int LastErrorMsg; // eax
  unsigned int v6; // eax
  char *v8; // [rsp+20h] [rbp-28h]
  int (*v9)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-20h]
  int (*v10)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-20h]
  int (*v11)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-18h]
  int (*v12)(void *, void *); // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v14; // [rsp+50h] [rbp+8h] BYREF
  Common *Heap; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(__int64 **)a1;
  v3 = 0;
  LODWORD(v14) = 0;
  GetStateFolder(*v2, 2, 0LL, &v14);
  RtlGetLastWin32Error();
  Heap = (Common *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (unsigned int)v14);
  v4 = Heap;
  if ( Heap )
  {
    if ( (unsigned int)GetStateFolder(**(_QWORD **)a1, 2, Heap, &v14) )
    {
      v6 = Common::WalkDirectoryTree(
             v4,
             (const unsigned __int16 *)0x41,
             (unsigned int)RoamingTimestampFixer::WalkFileSystemVisitor,
             *(int (**)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))(a1 + 8),
             0LL,
             0LL,
             v11,
             v12);
      if ( !v6 )
        goto LABEL_8;
      LODWORD(v10) = (_DWORD)v14;
      LastErrorMsg = wil::details::in1diag3::Return_Win32Msg(
                       retaddr,
                       (void *)0x4A,
                       (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                       (const char *)v6,
                       (unsigned __int64)"WalkDirectoryTree %u",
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
    v3 = LastErrorMsg;
    goto LABEL_8;
  }
  LODWORD(v9) = (_DWORD)v14;
  v3 = -2147024882;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x42,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
    (const char *)0x8007000ELL,
    (unsigned __int64)"RtlAllocateHeap %u",
    (const char *)v9);
LABEL_8:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&Heap);
  return v3;
}
