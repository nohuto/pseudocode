/*
 * XREFs of VfTargetDriversRemove
 * Callers:
 *     VfDriverUnloadImage
 * Callees:
 *     CarDeleteDriverRuleViolations
 *     DifRemovePerDriverDataForPlugins
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlDeleteElementGenericTableAvl
 *     VfAvlCleanupLockContext
 *     VfAvlFreeNodeNoLock
 *     VfAvlLookupTreeNode
 *     VfPoolCheckForLeaks
 *     VfThunkRemoveTargetNotify
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 *     ViAvlRaiseIrqlSafe
 *     ViAvlReleaseTableLockFromDpcLevel
 *     ViTargetDriversFreeVerifiedData
 *     ViTargetRemovingCheckContiguousMemory
 *     ViTargetRemovingCheckEtwWmi
 */

void __fastcall VfTargetDriversRemove(__int64 a1)
{
  unsigned __int64 v2; // rdi
  _SLIST_ENTRY *v3; // rsi
  _QWORD *v4; // rax
  __int64 v5; // rdx
  PVOID v6; // rbx
  ULONG_PTR v7; // rsi
  void *v8; // rcx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  unsigned __int64 v12; // rbx
  __int64 v13; // rbx
  _QWORD Buffer[2]; // [rsp+28h] [rbp-29h] BYREF
  __int128 v15; // [rsp+38h] [rbp-19h] BYREF
  __int64 v16; // [rsp+48h] [rbp-9h]
  _OWORD v17[4]; // [rsp+58h] [rbp+7h] BYREF
  void *v18; // [rsp+98h] [rbp+47h]

  memset_0(v17, 0, 0x48uLL);
  if ( !VfSafeMode && ViTargetInitialized )
  {
    v2 = *(_QWORD *)(a1 + 48);
    v3 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    BYTE12(v15) = 4;
    v4 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v15, v2, 1LL);
    v6 = v4;
    if ( v4 )
    {
      v7 = v4[8];
      if ( v7 )
      {
        ViTargetRemovingCheckEtwWmi(v4[8], v2);
        VfPoolCheckForLeaks(v7, a1);
        ViTargetRemovingCheckContiguousMemory(v7, a1);
        DifRemovePerDriverDataForPlugins((_QWORD **)(v7 + 96));
        CarDeleteDriverRuleViolations(*(_QWORD *)v6, *((_QWORD *)v6 + 1));
      }
      v8 = (void *)*((_QWORD *)v6 + 6);
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 'bCfV');
        *((_QWORD *)v6 + 6) = 0LL;
      }
      v9 = *((_OWORD *)v6 + 1);
      v17[0] = *(_OWORD *)v6;
      v10 = *((_OWORD *)v6 + 2);
      v17[1] = v9;
      v11 = *((_OWORD *)v6 + 3);
      v17[2] = v10;
      v18 = (void *)*((_QWORD *)v6 + 8);
      v17[3] = v11;
      if ( v18 )
      {
        --dword_140F04BA0;
      }
      Buffer[0] = v2;
      Buffer[1] = 1LL;
      if ( dword_140F04B98 == 1 )
      {
        v12 = 0LL;
      }
      else
      {
        v12 = (v2 >> 12) % (unsigned int)dword_140F04B98;
      }
      ViAvlRaiseIrqlSafe((__int64)&v15);
      v13 = 192 * v12;
      ViAvlAcquireTableLockAtDpcLevelSafe(v13 + qword_140F04B90, (__int64)&v15);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v13 + qword_140F04B90), Buffer);
      _InterlockedDecrement64(&qword_140F04B88);
      v3 = *(_SLIST_ENTRY **)(v13 + qword_140F04B90 + 112);
      *(_QWORD *)(v13 + qword_140F04B90 + 112) = 0LL;
      ViAvlReleaseTableLockFromDpcLevel(v13 + qword_140F04B90, (__int64)&v15);
    }
    VfAvlCleanupLockContext((__int64)&v15, v5);
    if ( v3 )
    {
      VfThunkRemoveTargetNotify((void **)v17);
      if ( v18 )
      {
        ViTargetDriversFreeVerifiedData(v18);
      }
      VfAvlFreeNodeNoLock((__int64)&ViTargetDriversAvl, v3);
    }
  }
}
