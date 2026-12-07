/*
 * XREFs of VmpRemoveMemoryRange
 * Callers:
 *     VmDeleteMemoryRange
 * Callees:
 *     ExFreePoolWithTag
 *     RtlRbRemoveNode
 *     VmpFindNextPinnedPageStateHelper
 *     VmpFreeMemoryRanges
 *     VmpInvalidateSlatBatched
 *     VmpProcessContextLockExclusive
 *     VmpProcessContextUnlockExclusive
 *     VmpUnpinMemoryRange
 *     VmpVaRangeNumberOfGpaRanges
 */

__int64 __fastcall VmpRemoveMemoryRange(
        __int64 SpinLock,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r13
  _RTL_BALANCED_NODE *v10; // rdi
  _RTL_BALANCED_NODE *v11; // rbp
  unsigned int v12; // ebx
  PEX_SPIN_LOCK v14; // r14
  _RTL_BALANCED_NODE *v15; // r10
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  _RTL_BALANCED_NODE *v18; // rbx
  __int64 v19; // r8
  int v20; // ebp
  _RTL_BALANCED_NODE *v21; // rcx
  _RTL_BALANCED_NODE *v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // r8
  _RTL_BALANCED_NODE *v25; // r9
  bool v26; // zf
  unsigned __int64 v27; // r12
  _RTL_BALANCED_NODE *v28; // rbx
  unsigned __int64 v29; // rdi
  __int64 NextPinnedPageStateHelper; // rax
  unsigned __int64 v31; // r13
  __int64 v32; // rax
  __int64 v33; // r12
  __int64 v34; // [rsp+48h] [rbp-80h] BYREF
  _RTL_BALANCED_NODE *v35; // [rsp+50h] [rbp-78h]
  _RTL_BALANCED_NODE *v36; // [rsp+60h] [rbp-68h]
  _RTL_BALANCED_NODE *v37; // [rsp+68h] [rbp-60h]
  _RTL_BALANCED_NODE *v38; // [rsp+70h] [rbp-58h]
  int v39; // [rsp+D0h] [rbp+8h]
  __int64 v41; // [rsp+E8h] [rbp+20h]

  v38 = (_RTL_BALANCED_NODE *)(a2 + a4);
  v41 = a2 + a4 - 1;
  v7 = a2;
  v35 = (_RTL_BALANCED_NODE *)(a3 + a4);
  v8 = a3 + a4 - 1;
  v10 = 0LL;
  v11 = 0LL;
  v34 = VmpProcessContextLockExclusive((PEX_SPIN_LOCK)SpinLock);
  if ( *(_QWORD *)(SpinLock + 104) != a5 )
  {
    v12 = -1073740007;
    goto LABEL_3;
  }
  VmpInvalidateSlatBatched((PEX_SPIN_LOCK)SpinLock, a3, v7, a4, &v34, 0xCu);
  v14 = (PEX_SPIN_LOCK)(SpinLock + 8);
  v15 = 0LL;
  v16 = *(_QWORD *)(SpinLock + 8);
  if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 && v16 )
  {
    v16 ^= (unsigned __int64)v14;
  }
  while ( v16 )
  {
    if ( a3 > *(_QWORD *)(v16 + 32) )
    {
      v17 = *(_QWORD *)(v16 + 8);
    }
    else
    {
      if ( a3 >= *(_QWORD *)(v16 + 24) )
      {
        break;
      }
      v17 = *(_QWORD *)v16;
    }
    if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 && v17 )
    {
      v16 ^= v17;
    }
    else
    {
      v16 = v17;
    }
  }
  v18 = (_RTL_BALANCED_NODE *)((v16 - 24) & ((unsigned __int128)-(__int128)v16 >> 64));
  v36 = v18;
  if ( !v18 )
  {
    v12 = -1073741172;
    goto LABEL_3;
  }
  v19 = *(_QWORD *)(((v16 - 24) & ((unsigned __int128)-(__int128)v16 >> 64)) + 0x30);
  v20 = 0;
  v10 = *(_RTL_BALANCED_NODE **)(((v16 - 24) & ((unsigned __int128)-(__int128)v16 >> 64)) + 0x10);
  v37 = v10;
  v39 = 0;
  if ( v19 == a3
    && *(_QWORD *)(((v16 - 24) & ((unsigned __int128)-(__int128)v16 >> 64)) + 0x38) == v8
    && v10[1].Children[0] == (_RTL_BALANCED_NODE *)v7
    && v10[1].Children[1] == (_RTL_BALANCED_NODE *)v41 )
  {
LABEL_24:
    if ( v10[2].Children[1] != v15 )
    {
      v27 = a3;
      v28 = v35;
      v29 = v8;
      do
      {
        NextPinnedPageStateHelper = VmpFindNextPinnedPageStateHelper(SpinLock, v27, v29, 1);
        v31 = NextPinnedPageStateHelper;
        if ( NextPinnedPageStateHelper == -1 )
        {
          break;
        }
        if ( NextPinnedPageStateHelper == v29 )
        {
          v33 = (__int64)v28;
        }
        else
        {
          v32 = VmpFindNextPinnedPageStateHelper(SpinLock, NextPinnedPageStateHelper + 1, v29, 0);
          v33 = (__int64)v28;
          if ( v32 != -1 )
          {
            v33 = v32;
          }
        }
        VmpProcessContextUnlockExclusive((LONG *)SpinLock, v34);
        VmpUnpinMemoryRange((volatile signed __int64 *)SpinLock, v31, a2 + v31 - a3, v33 - v31, a5, 3, 0LL);
        v27 = v33 + 1;
        v34 = VmpProcessContextLockExclusive((PEX_SPIN_LOCK)SpinLock);
      }
      while ( v27 <= v29 );
      v18 = v36;
      v14 = (PEX_SPIN_LOCK)(SpinLock + 8);
      v10 = v37;
      LODWORD(v15) = 0;
      v20 = v39;
      v7 = a2;
    }
    if ( v20 )
    {
      if ( v20 == 1 )
      {
        v18[2].Children[0] = v35;
        v10[1].Children[0] = v38;
      }
      else
      {
        v18[2].Children[1] = (_RTL_BALANCED_NODE *)(a3 - 1);
        v10[1].Children[1] = (_RTL_BALANCED_NODE *)(v7 - 1);
      }
      v10 = 0LL;
      v11 = 0LL;
    }
    else
    {
      RtlRbRemoveNode((PRTL_RB_TREE)v14, v18 + 1);
      v18[1].ParentValue = -1LL;
      v21 = v18->Children[0];
      if ( v18->Children[0]->Children[1] != v18 || (v22 = v18->Children[1], v22->Children[0] != v18) )
      {
        __fastfail(3u);
      }
      v22->Children[0] = v21;
      v11 = v18;
      v21->Children[1] = v22;
      if ( ($74963DEAE341571806CD2FFF90781585 *)v10[1].ParentValue == &v10[1].16 )
      {
        RtlRbRemoveNode((PRTL_RB_TREE)(SpinLock + 24), v10);
        v10->ParentValue = -1LL;
      }
      else
      {
        v10 = 0LL;
      }
      LODWORD(v15) = 0;
    }
    ++*(_QWORD *)(SpinLock + 72);
    v23 = *(_QWORD *)v14;
    if ( (v14[2] & 1) != 0 )
    {
      if ( !v23 )
      {
        goto LABEL_41;
      }
      v23 ^= (unsigned __int64)v14;
    }
    if ( v23 )
    {
LABEL_34:
      v12 = (unsigned int)v15;
      goto LABEL_3;
    }
LABEL_41:
    *(_QWORD *)(SpinLock + 104) = -1LL;
    *(_WORD *)(SpinLock + 136) = (_WORD)v15;
    goto LABEL_34;
  }
  if ( (unsigned __int64)VmpVaRangeNumberOfGpaRanges((__int64)v10) <= 1 )
  {
    if ( a3 == v24 && (_RTL_BALANCED_NODE *)v7 == v10[1].Children[0] )
    {
      v26 = (_RTL_BALANCED_NODE *)v8 == v18[2].Children[1];
      if ( (_RTL_BALANCED_NODE *)v8 < v18[2].Children[1] )
      {
        if ( v25 < v10[1].Children[1] )
        {
          v20 = 1;
LABEL_59:
          v39 = v20;
          goto LABEL_24;
        }
        goto LABEL_70;
      }
    }
    else
    {
      v26 = (_RTL_BALANCED_NODE *)v8 == v18[2].Children[1];
    }
    if ( v26 && v25 == v10[1].Children[1] && a3 > v24 && (_RTL_BALANCED_NODE *)v7 > v10[1].Children[0] )
    {
      v20 = 2;
      goto LABEL_59;
    }
  }
LABEL_70:
  v10 = 0LL;
  v12 = -1073741637;
  v11 = 0LL;
LABEL_3:
  if ( v34 != -1 )
  {
    VmpProcessContextUnlockExclusive((LONG *)SpinLock, v34);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  if ( v10 )
  {
    VmpFreeMemoryRanges((struct _PRIVILEGE_SET **)v10);
  }
  return v12;
}
