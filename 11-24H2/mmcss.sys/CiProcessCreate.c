/*
 * XREFs of CiProcessCreate
 * Callers:
 *     CiDispatchCreateNotificationClient
 *     CiThreadCreate
 * Callees:
 *     CiProcessComparer
 *     CiSystemAcquirePushLock
 *     memset
 */

__int64 __fastcall CiProcessCreate(volatile signed __int64 **a1)
{
  volatile signed __int64 *Pool2; // rax
  volatile signed __int64 *v3; // rsi
  _RTL_BALANCED_NODE *v4; // rbx
  BOOLEAN v5; // r8
  unsigned __int64 v6; // rdi
  int v7; // eax
  _RTL_BALANCED_NODE *v8; // rax
  volatile signed __int64 *v9; // rbx
  __int64 result; // rax

  Pool2 = (volatile signed __int64 *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x60uLL, 'PscM');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  memset((void *)Pool2, 0, 0x60uLL);
  *(_DWORD *)v3 = 1;
  *((_QWORD *)v3 + 4) = 1LL;
  *((_QWORD *)v3 + 10) = PsGetCurrentProcess();
  *((_QWORD *)v3 + 9) = v3 + 8;
  *((_QWORD *)v3 + 8) = v3 + 8;
  ObfReferenceObject(*((PVOID *)v3 + 10));
  CiSystemAcquirePushLock(&CiProcessTreeLock);
  v4 = (_RTL_BALANCED_NODE *)CiProcessTree;
  v5 = 0;
  v6 = *((_QWORD *)v3 + 10);
  if ( !CiProcessTree )
  {
LABEL_9:
    RtlRbInsertNodeEx((PRTL_RB_TREE)&CiProcessTree, v4, v5, (PRTL_BALANCED_NODE)(v3 + 5));
    unk_1400091F8 = 0LL;
    ExReleasePushLockExclusiveEx(&CiProcessTreeLock, 0);
    goto LABEL_13;
  }
  while ( 1 )
  {
    v7 = CiProcessComparer(v6, (__int64)v4);
    if ( v7 > 0 )
    {
      v8 = v4->Children[1];
      if ( !v8 )
      {
        v5 = 1;
        goto LABEL_9;
      }
      goto LABEL_6;
    }
    if ( v7 >= 0 )
    {
      break;
    }
    v8 = v4->Children[0];
    if ( !v4->Children[0] )
    {
      v5 = 0;
      goto LABEL_9;
    }
LABEL_6:
    v4 = v8;
  }
  v9 = (volatile signed __int64 *)&v4[-2].Children[1];
  if ( _InterlockedIncrement64(v9 + 4) <= 1 )
  {
    __fastfail(0xEu);
  }
  unk_1400091F8 = 0LL;
  ExReleasePushLockExclusiveEx(&CiProcessTreeLock, 0);
  if ( v9 )
  {
    ObfDereferenceObject(*((PVOID *)v3 + 10));
    ExFreePoolWithTag((PVOID)v3, 'PscM');
    v3 = v9;
  }
LABEL_13:
  result = 0LL;
  *a1 = v3;
  return result;
}
