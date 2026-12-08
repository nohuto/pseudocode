/*
 * XREFs of MiUnlockOpportunisticPagesInPageTable
 * Callers:
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiSwitchToTransition
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MI_READ_PTE_LOCK_FREE
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiInvokeIoReleasePages
 *     MiLockIoPfnTree
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiUnlockIoPfnTree
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

unsigned __int64 __fastcall MiUnlockOpportunisticPagesInPageTable(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int8 v5; // di
  unsigned __int64 v7; // r15
  _QWORD *v8; // rbx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r8
  unsigned __int16 v18; // r8
  unsigned __int64 v21; // [rsp+38h] [rbp-130h]
  _BYTE v22[12]; // [rsp+50h] [rbp-118h] BYREF
  int v23; // [rsp+5Ch] [rbp-10Ch]
  int v24; // [rsp+6Ch] [rbp-FCh]

  v5 = a2;
  memset_0(v22, 0, 0xC8uLL);
  v7 = 0LL;
  v8 = 0LL;
  v9 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = -1LL;
  MiInitializeTbFlushList((__int64)v22, a1, 20, 24, 1);
  v11 = a4;
  if ( a4 > (a3 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
  {
    v11 = a3 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  }
  v21 = v11;
  MiLockIoPfnTree(5);
  if ( a3 <= v21 )
  {
    while ( 1 )
    {
      v12 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE(a3) >> 12) & 0xFFFFFFFFFFLL;
      if ( v12 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v12 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        v18 = 1;
        if ( (*(_QWORD *)(48 * v12 - 0x220000000000LL + 40) & 0x10000000000LL) != 0
          || (*(_QWORD *)(48 * v12 - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
        {
          v18 = 2;
        }
        if ( (unsigned __int16)*(_DWORD *)(48 * v12 - 0x220000000000LL + 32) <= v18 )
        {
          goto LABEL_7;
        }
      }
      else
      {
        v13 = (_QWORD *)qword_140E37400[0];
        if ( !qword_140E37400[0] )
        {
          goto LABEL_7;
        }
        v17 = v12 & 0xFFFFFFFFFFFFFE00uLL;
        if ( v10 != -1LL && v10 == v17 )
        {
          goto LABEL_7;
        }
        if ( !v8 || v8[3] != v17 )
        {
          while ( v13 )
          {
            v16 = v13[3];
            if ( v12 < v16 )
            {
              v13 = (_QWORD *)*v13;
            }
            else
            {
              if ( v12 < v16 + 512 )
              {
                break;
              }
              v13 = (_QWORD *)v13[1];
            }
          }
          if ( !v13 )
          {
            v10 = v12 & 0xFFFFFFFFFFFFFE00uLL;
            goto LABEL_7;
          }
          v8 = v13;
        }
        if ( !*((_WORD *)v8 + (v12 & ((1LL << ((unsigned __int8)dword_140E2DDB8 - 12)) - 1)) - v8[3] + 88) )
        {
          goto LABEL_7;
        }
      }
      v15 = a3;
      if ( v7 )
      {
        v15 = v7;
      }
      v7 = v15;
      if ( a2 == 17 )
      {
LABEL_8:
        v5 = a2;
        break;
      }
      MiInsertTbFlushEntry((__int64)v22, v12 << 12, 1LL, 0);
      if ( v24 == v23 )
      {
        MiUnlockIoPfnTree(0x11u, 5);
        MiUnlockPageTable(a1, v9);
        MiUnlockWorkingSetShared(a1, a2);
        MiInvokeIoReleasePages((__int64)v22);
        MiLockWorkingSetShared((_KPROCESS *)a1);
        MiLockNestedPageTable(a1, v9);
        MiLockIoPfnTree(5);
        v7 = v15;
      }
LABEL_7:
      a3 += 8LL;
      if ( a3 > v21 )
      {
        goto LABEL_8;
      }
    }
  }
  MiUnlockIoPfnTree(0x11u, 5);
  if ( v24 )
  {
    MiUnlockPageTable(a1, v9);
    MiUnlockWorkingSetShared(a1, v5);
    MiInvokeIoReleasePages((__int64)v22);
    MiLockWorkingSetShared((_KPROCESS *)a1);
    MiLockNestedPageTable(a1, v9);
  }
  return v7;
}
