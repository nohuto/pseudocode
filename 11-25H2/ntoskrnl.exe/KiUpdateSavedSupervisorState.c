/*
 * XREFs of KiUpdateSavedSupervisorState
 * Callers:
 *     KiStartSavingSupervisorState
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeIpiGenericCall
 *     memset_0
 */

__int64 KiUpdateSavedSupervisorState()
{
  unsigned int v0; // r14d
  unsigned __int64 v1; // rax
  unsigned int v2; // ebx
  PVOID *Pool2; // rdi
  unsigned int v4; // esi
  unsigned int v5; // r12d
  __int64 v6; // rbp
  PVOID v7; // rax
  PVOID *v8; // rsi
  __int128 Context; // [rsp+20h] [rbp-28h] BYREF

  v0 = KeNumberProcessors_0;
  Context = 0LL;
  v1 = 8LL * (unsigned int)KeNumberProcessors_0;
  if ( v1 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  v2 = 0;
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v1, 'ehsX');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v4 = 0;
  v5 = SharedUserData.XState.AllFeatureSize - SharedUserData.XState.Size + KiIptSaveAreaLength + 127;
  while ( 1 )
  {
    if ( v4 >= v0 )
    {
      *(_QWORD *)&Context = Pool2;
      DWORD2(Context) = v0;
      KeIpiGenericCall((PKIPI_BROADCAST_WORKER)KiIpiUpdateExtendedSupervisorState, (ULONG_PTR)&Context);
      goto LABEL_18;
    }
    v6 = v4;
    if ( *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v4) + 1728LL) )
    {
      Pool2[v4] = 0LL;
      goto LABEL_10;
    }
    v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'epuS');
    Pool2[v4] = v7;
    if ( !v7 )
    {
      break;
    }
    memset_0(v7, 0, v5);
LABEL_10:
    ++v4;
  }
  if ( v4 )
  {
    v8 = Pool2;
    do
    {
      if ( *v8 )
      {
        ExFreePoolWithTag(*v8, 0);
      }
      ++v8;
      --v6;
    }
    while ( v6 );
  }
  v2 = -1073741670;
LABEL_18:
  ExFreePoolWithTag(Pool2, 0);
  return v2;
}
