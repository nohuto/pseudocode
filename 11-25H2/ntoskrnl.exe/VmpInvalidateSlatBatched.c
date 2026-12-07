/*
 * XREFs of VmpInvalidateSlatBatched
 * Callers:
 *     VmpRemoveMemoryRange
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     VmpFindNextPinnedPageStateHelper
 *     VmpInsertInvalidateListRange
 *     VmpInvalidateOutstandingFaults
 *     VmpProcessContextLockExclusive
 *     VmpProcessContextUnlockExclusive
 *     VmpProcessInvalidateList
 */

void __fastcall VmpInvalidateSlatBatched(
        PEX_SPIN_LOCK SpinLock,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 *a5,
        unsigned int a6)
{
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rbx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r12
  unsigned int *v12; // rdi
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  __int64 NextPinnedPageStateHelper; // rax
  unsigned __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rax
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  unsigned __int64 v22; // [rsp+88h] [rbp+10h]
  unsigned __int64 v23; // [rsp+90h] [rbp+18h]
  unsigned __int64 v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  v6 = a4;
  v7 = a3;
  while ( 1 )
  {
    v9 = v6;
    v10 = a2;
    v11 = v7;
    v12 = (unsigned int *)((char *)KeGetCurrentPrcb()->VmInternal + 4608);
    if ( v6 > 0x40000 )
    {
      v9 = 0x40000LL;
    }
    v13 = 0LL;
    v22 = v9 + a2;
    v14 = v9 + a2 - 1;
    v21 = v14;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( (a6 & 4) != 0 || (v16 = VmpFindNextPinnedPageStateHelper((__int64)SpinLock, v10, v14, 1), v16 == -1) )
        {
          v15 = v9 - v13;
        }
        else
        {
          if ( v16 == v10 )
          {
            NextPinnedPageStateHelper = VmpFindNextPinnedPageStateHelper((__int64)SpinLock, v10, v21, 0);
            if ( NextPinnedPageStateHelper == -1 )
            {
              goto LABEL_16;
            }
            v13 += NextPinnedPageStateHelper - v10;
            v18 = NextPinnedPageStateHelper - v10;
            v10 = NextPinnedPageStateHelper;
            v11 += v18;
            goto LABEL_15;
          }
          v15 = v16 - v10;
        }
        v19 = a6;
        if ( (a6 & 1) != 0 )
        {
          VmpInvalidateOutstandingFaults((__int64)SpinLock, v11, v15);
          v19 = a6;
        }
        VmpInsertInvalidateListRange((__int64)SpinLock, v12, v10, v11, v15, v19);
        v10 += v15;
        v11 += v15;
        v13 += v15;
LABEL_15:
        v14 = v21;
        if ( v13 >= v9 )
        {
LABEL_16:
          v6 = v24;
          v7 = v23;
          break;
        }
      }
    }
    v6 -= v9;
    v24 = v6;
    if ( !v6 )
    {
      break;
    }
    if ( *((_QWORD *)v12 + 1) )
    {
      VmpProcessInvalidateList((__int64)SpinLock, v12);
    }
    VmpProcessContextUnlockExclusive(SpinLock, *a5);
    v7 += v9;
    v23 = v7;
    v20 = VmpProcessContextLockExclusive(SpinLock);
    a2 = v22;
    *a5 = v20;
  }
  if ( *((_QWORD *)v12 + 1) )
  {
    VmpProcessInvalidateList((__int64)SpinLock, v12);
  }
}
