/*
 * XREFs of ViTargetTrackContiguousMemory
 * Callers:
 *     VfTargetTrackContiguousMemoryUnconditional
 * Callees:
 *     ExAllocatePool2
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfUtilFreePoolCheckIRQL
 *     ViTargetUpdateTreeAllowed
 */

void __fastcall ViTargetTrackContiguousMemory(unsigned __int64 a1, _SLIST_ENTRY *a2, __int64 a3)
{
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v7; // rbx
  int v8; // edi
  _QWORD *v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _SLIST_ENTRY **v13; // rax
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]

  v14 = 0LL;
  v15 = 0LL;
  if ( ViTargetUpdateTreeAllowed(a1) )
  {
    Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'aCfV');
    v7 = Pool2;
    if ( Pool2 )
    {
      Pool2[1].Next = a2;
      *((_QWORD *)&Pool2[1].Next + 1) = a3;
      v8 = 0;
      Pool2[2].Next = (_SLIST_ENTRY *)a1;
      VfAvlInitializeLockContext((__int64)&v14, 0);
      v9 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v14, a1, 1LL);
      if ( v9 )
      {
        v11 = v9[8];
        if ( v11 )
        {
          qword_140F04CC8 += a3;
          v10 = a3 + *(_QWORD *)(v11 + 248);
          *(_QWORD *)(v11 + 248) = v10;
          if ( *(_QWORD *)(v11 + 256) < v10 )
          {
            *(_QWORD *)(v11 + 256) = v10;
          }
          v12 = v11 + 264;
          v13 = *(_SLIST_ENTRY ***)(v12 + 8);
          if ( *v13 != (_SLIST_ENTRY *)v12 )
          {
            __fastfail(3u);
          }
          v7->Next = (_SLIST_ENTRY *)v12;
          v8 = 1;
          *((_QWORD *)&v7->Next + 1) = v13;
          *v13 = v7;
          *(_QWORD *)(v12 + 8) = v7;
        }
      }
      VfAvlCleanupLockContext((__int64)&v14, v10);
      if ( !v8 )
      {
        VfUtilFreePoolCheckIRQL(v7);
      }
    }
  }
}
