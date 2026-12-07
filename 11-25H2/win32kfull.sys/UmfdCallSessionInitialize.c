/*
 * XREFs of ?UmfdCallSessionInitialize@@YAJXZ
 * Callers:
 *     ?UmfdSessionInitialize@@YAJXZ
 * Callees:
 *     ?Create@CEventPool@@SAQEAV1@XZ
 *     ?Create@CWorkItemQueue@@SAPEAV1@XZ
 *     ?Destroy@CMultipleConsumerWorkQueue@@SAXQEAV1@@Z
 */

__int64 __fastcall UmfdCallSessionInitialize(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rsi
  __int64 v4; // rbp
  _SLIST_HEADER ***v5; // r14
  _SLIST_HEADER **v6; // rdi
  _SLIST_HEADER *v7; // rax
  _SLIST_HEADER *v8; // rax
  _SLIST_HEADER ***v10; // rdi
  _SLIST_HEADER **v11; // rcx

  v2 = 0;
  v3 = 0LL;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 104);
  v5 = (_SLIST_HEADER ***)(v4 + 16);
  while ( v2 >= 0 )
  {
    v6 = (_SLIST_HEADER **)EngAllocMem(0, 0x10u, 0x676D6466u);
    if ( !v6 )
    {
      goto LABEL_11;
    }
    v7 = CWorkItemQueue::Create();
    *v6 = v7;
    if ( !v7 || (v8 = CEventPool::Create(), (v6[1] = v8) == 0LL) )
    {
      CMultipleConsumerWorkQueue::Destroy(v6);
LABEL_11:
      v2 = -1073741801;
      goto LABEL_7;
    }
    v5[4] = v6;
    v2 = 0;
    *v5 = v6;
LABEL_7:
    v3 = (unsigned int)(v3 + 1);
    ++v5;
    if ( (unsigned int)v3 >= 4 )
    {
      if ( v2 >= 0 )
      {
        return (unsigned int)v2;
      }
      break;
    }
  }
  if ( (_DWORD)v3 )
  {
    v10 = (_SLIST_HEADER ***)(v4 + 48);
    do
    {
      v11 = *v10;
      *(v10 - 4) = 0LL;
      CMultipleConsumerWorkQueue::Destroy(v11);
      *v10++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return (unsigned int)v2;
}
