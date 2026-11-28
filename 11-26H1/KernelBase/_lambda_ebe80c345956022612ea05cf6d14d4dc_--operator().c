/*
 * XREFs of _lambda_ebe80c345956022612ea05cf6d14d4dc_::operator() @ 0x18012F26C
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x18012EF9C (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180071F2C (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18015B278 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall lambda_ebe80c345956022612ea05cf6d14d4dc_::operator()(__int64 a1)
{
  int *v1; // rdx
  int StateFolder; // eax
  unsigned int v4; // ebx
  unsigned int v6; // edi
  PVOID Heap; // rax
  Common *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi
  const char *v11; // rax
  unsigned int v12; // eax
  int (*v13)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-40h]
  int (*v14)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-40h]
  int (*v15)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-38h]
  unsigned int v16; // [rsp+30h] [rbp-38h]
  int (*v17)(void *, void *); // [rsp+38h] [rbp-30h]
  _QWORD v18[4]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v20; // [rsp+70h] [rbp+8h] BYREF
  PVOID v21; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(int **)(a1 + 8);
  v20 = 0;
  StateFolder = StateSpace::GetStateFolder(*(_QWORD *)a1, *v1, 0LL, &v20);
  v4 = StateFolder;
  if ( StateFolder == -2147024774 )
  {
    v6 = v20;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v20);
    v21 = Heap;
    v8 = (Common *)Heap;
    if ( Heap )
    {
      v10 = StateSpace::GetStateFolder(*(_QWORD *)a1, **(_DWORD **)(a1 + 8), (unsigned __int16 *)Heap, &v20);
      if ( v10 >= 0 )
      {
        v18[0] = DeleteFileW;
        v18[2] = 0LL;
        v18[1] = &LogResetError;
        v12 = Common::WalkDirectoryTree(
                v8,
                (const unsigned __int16 *)0x41,
                (unsigned int)anonymous_namespace_::Remover::VisitorCallback,
                (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))v18,
                &anonymous_namespace_::Remover::FindFirstFileW,
                0LL,
                v15,
                v17);
        if ( v12 )
        {
          LODWORD(v14) = **(_DWORD **)(a1 + 8);
          v10 = wil::details::in1diag3::Return_Win32Msg(
                  retaddr,
                  (void *)0x298,
                  (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)v12,
                  (__int64)"RemoveDirectoryTree %u path %ws",
                  (const char *)v14,
                  v8);
        }
        else
        {
          v10 = 0;
        }
        goto LABEL_13;
      }
      v11 = "GetStateFolder %u size %u";
      v16 = v20;
      LODWORD(v13) = **(_DWORD **)(a1 + 8);
      v9 = 660LL;
    }
    else
    {
      v9 = 657LL;
      v16 = v6;
      v10 = -2147024882;
      LODWORD(v13) = **(_DWORD **)(a1 + 8);
      v11 = "RtlAllocateHeap %u size %u";
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v10,
      (__int64)v11,
      (const char *)v13,
      v16);
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v21);
    return (unsigned int)v10;
  }
  if ( StateFolder < 0 )
  {
    LODWORD(v13) = **(_DWORD **)(a1 + 8);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x28C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateFolder,
      (__int64)"GetStateFolder %u",
      (const char *)v13);
  }
  return v4;
}
