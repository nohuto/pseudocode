/*
 * XREFs of SmHwAcceleratorMgrReleaseAccelerators
 * Callers:
 *     SmHwAcceleratorMgrAcquireAccelerators
 *     SmHwAcceleratorMgrPartitionUnregister
 * Callees:
 *     CmSiFreeMemory
 *     SmHwAcceleratorCleanup
 */

__int64 __fastcall SmHwAcceleratorMgrReleaseAccelerators(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // edi
  _EX_RUNDOWN_REF **v4; // rcx
  _EX_RUNDOWN_REF *v5; // rsi
  __int64 v6; // rcx
  _EX_RUNDOWN_REF *Count; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    while ( 1 )
    {
      v4 = (_EX_RUNDOWN_REF **)(a1 + 16LL * i + 24);
      v5 = *v4;
      if ( *v4 == (_EX_RUNDOWN_REF *)v4 )
      {
        break;
      }
      if ( (_EX_RUNDOWN_REF **)v5[1].Count != v4
        || (Count = (_EX_RUNDOWN_REF *)v5->Count, *(_EX_RUNDOWN_REF **)(v5->Count + 8) != v5) )
      {
        __fastfail(3u);
      }
      *v4 = Count;
      Count[1].Count = (unsigned __int64)v4;
      SmHwAcceleratorCleanup(v5);
      CmSiFreeMemory((PPRIVILEGE_SET)v5);
      --*(_DWORD *)(a1 + 4LL * i + 1048);
      --*(_DWORD *)(a1 + 1304);
    }
    result = (unsigned __int16)KeNumberNodes;
  }
  v6 = *(_QWORD *)(a1 + 1320);
  if ( v6 )
  {
    result = AccelDestroyOffloadWorkspace(v6);
    *(_QWORD *)(a1 + 1320) = 0LL;
  }
  return result;
}
