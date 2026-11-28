/*
 * XREFs of NotifyUnloadConfiguration @ 0x140011944
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000F3D0 (NotifyLoadConfiguration.c)
 *     ?UnloadNotifyConfig@CGlobalStore@@QEAAXXZ @ 0x14007558C (-UnloadNotifyConfig@CGlobalStore@@QEAAXXZ.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x140011AFC (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     WaitForAndDeleteTimer @ 0x140042570 (WaitForAndDeleteTimer.c)
 */

_UNKNOWN **__fastcall NotifyUnloadConfiguration(__int64 *a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rbx
  __int64 *v4; // rdi
  unsigned int i; // esi
  __int64 v6; // r14
  __int64 v7; // rbp
  void *v8; // r12
  HANDLE ProcessHeap; // rax
  SC_HANDLE v10; // rcx
  __int64 v11; // r14
  void *v12; // rcx
  __int64 *v13; // rsi
  unsigned int j; // edi
  __int64 v15; // r14
  void *v16; // r12
  HANDLE v17; // rax
  SC_HANDLE v18; // rcx
  HKEY v19; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *a1;
  if ( *a1 && *(_DWORD *)v2 == 88 )
  {
    if ( *(_QWORD *)(v2 + 80) )
      WaitForAndDeleteTimer(v2 + 80);
    v4 = (__int64 *)(v2 + 8);
    if ( *(_QWORD *)(v2 + 8) )
    {
      for ( i = 0; i < *(_DWORD *)(v2 + 4); ++i )
      {
        v6 = *v4;
        v7 = 608LL * i;
        v8 = *(void **)(*v4 + v7 + 576);
        if ( v8 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v8);
          *(_QWORD *)(v6 + v7 + 576) = 0LL;
        }
        v10 = *(SC_HANDLE *)(*v4 + v7 + 584);
        if ( v10 )
          CloseServiceHandle(v10);
        v11 = v7 + *v4;
        v12 = *(void **)(v11 + 560);
        if ( v12 )
        {
          RpcBindingUnbind(v12);
          RpcBindingFree((RPC_BINDING_HANDLE *)(v11 + 560));
          *(_QWORD *)(v11 + 560) = 0LL;
        }
      }
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(v2 + 8);
    }
    v13 = (__int64 *)(v2 + 24);
    if ( *(_QWORD *)(v2 + 24) )
    {
      for ( j = 0; j < *(_DWORD *)(v2 + 16); ++j )
      {
        v15 = *v13;
        v16 = *(void **)(*v13 + 16LL * j + 8);
        if ( v16 )
        {
          v17 = GetProcessHeap();
          HeapFree(v17, 0, v16);
          *(_QWORD *)(v15 + 16LL * j + 8) = 0LL;
        }
      }
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(v2 + 24);
    }
    v18 = *(SC_HANDLE *)(v2 + 32);
    if ( v18 )
      CloseServiceHandle(v18);
    v19 = *(HKEY *)(v2 + 40);
    if ( v19 )
      RegCloseKey(v19);
    return (_UNKNOWN **)SP<unsigned short,SP_MEM<unsigned short>>::Reset(a1);
  }
  return result;
}
