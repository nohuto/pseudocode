/*
 * XREFs of MiReleaseLargePdeMappings
 * Callers:
 *     MiReleasePteMappings
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFlushTbList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeDemandZeroPte
 *     MiReturnSystemVa
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiReleaseLargePdeMappings(__int64 a1, _QWORD *a2, BOOL a3)
{
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  int v7; // r11d
  unsigned int v8; // eax
  int v9; // r9d
  __int64 DemandZeroPte; // rbx
  __int64 v11; // r11
  __int64 CurrentIrql; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rbp
  unsigned __int8 v19; // r13
  unsigned int v20; // r12d
  BOOL v21; // ebp
  __int64 v22; // rdx
  __int64 v23; // r8
  signed __int32 v25[8]; // [rsp+0h] [rbp-198h] BYREF
  char v26; // [rsp+30h] [rbp-168h]
  BOOL MayNeedFlush; // [rsp+34h] [rbp-164h]
  unsigned int v28; // [rsp+38h] [rbp-160h]
  unsigned __int64 v29; // [rsp+40h] [rbp-158h]
  __int64 v30; // [rsp+48h] [rbp-150h]
  unsigned __int64 v31; // [rsp+50h] [rbp-148h]
  _DWORD *v32; // [rsp+58h] [rbp-140h]
  unsigned __int64 v33; // [rsp+60h] [rbp-138h]
  __int64 v34; // [rsp+68h] [rbp-130h]
  __int64 v35; // [rsp+70h] [rbp-128h]
  __int64 v36; // [rsp+78h] [rbp-120h]
  _BYTE v37[208]; // [rsp+80h] [rbp-118h] BYREF

  MayNeedFlush = a3;
  v32 = a2;
  memset_0(v37, 0, 0xC8uLL);
  v5 = *a2 >> 16;
  v6 = ((*(_QWORD *)(a1 + 32) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v34 = v6;
  MiInitializeTbFlushList((__int64)v37, (__int64)&unk_140E38380, 20, 8, 1);
  v8 = v7 + 12;
  if ( *(_DWORD *)(a1 + 44) != v9 )
  {
    v8 = v7 + 10;
  }
  v28 = v8;
  DemandZeroPte = MiMakeDemandZeroPte((unsigned __int8)v7 + 16);
  CurrentIrql = KeGetCurrentIrql();
  v36 = CurrentIrql;
  v13 = 0LL;
  v35 = 0LL;
  do
  {
    v14 = v6 + 8 * v5;
    v5 = *(_QWORD *)v14;
    if ( (*(_QWORD *)v14 & 2) != 0 )
    {
      v16 = 1LL;
    }
    else
    {
      v15 = *(_QWORD *)(v14 + 8);
      if ( qword_140E2DE00 )
      {
        if ( (v15 & 0x10) != 0 )
        {
          v15 &= ~0x10uLL;
        }
        else
        {
          v15 &= ~qword_140E2DE00;
        }
      }
      v16 = HIDWORD(v15);
    }
    if ( v5 )
    {
      if ( qword_140E2DE00 )
      {
        if ( (v5 & 0x10) != 0 )
        {
          v5 &= ~0x10uLL;
        }
        else
        {
          v5 &= ~qword_140E2DE00;
        }
      }
      v5 >>= 25;
    }
    v29 = v5;
    v30 = v16 + v11;
    v17 = 0LL;
    v33 = v16 << 21;
    v18 = (((__int64)((v14 << 25) - v13) >> 16 << 25) - v13) >> 16;
    v31 = v18;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      v19 = 17;
      v26 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)&unk_140E38380);
    }
    else
    {
      v19 = MiLockWorkingSetShared((__int64)&unk_140E38380);
      v26 = v19;
    }
    v20 = 0;
    if ( v16 )
    {
      v21 = MayNeedFlush;
      while ( 1 )
      {
        if ( !v17 )
        {
          goto LABEL_27;
        }
        if ( (v14 & 0xFFF) == 0 )
        {
          break;
        }
LABEL_20:
        *(_QWORD *)v14 = DemandZeroPte;
        if ( v21 )
        {
          MiInsertLargeTbFlushEntry((__int64)v37, 1, v14);
        }
        ++v20;
        v14 += 8LL;
        if ( v20 >= v16 )
        {
          v5 = v29;
          v18 = v31;
          v19 = v26;
          goto LABEL_24;
        }
      }
      MiUnlockPageTable((__int64)&unk_140E38380, v17);
LABEL_27:
      v17 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable((__int64)&unk_140E38380, v17);
      goto LABEL_20;
    }
LABEL_24:
    MiUnlockPageTable((__int64)&unk_140E38380, v17);
    MiUnlockWorkingSetShared((__int64)&unk_140E38380, v19);
    if ( MayNeedFlush )
    {
      MiFlushTbList(v37, v22, v23);
      if ( v5 )
      {
        _InterlockedOr(v25, 0);
        MayNeedFlush = MiTbFlushTimeStampMayNeedFlush((unsigned __int16)*v32, KiTbFlushTimeStamp, 0xFFFF);
      }
    }
    MiReturnSystemVa(v18, v18 + v33, v28);
    v11 = v30;
    v6 = v34;
    v13 = v35;
    LOBYTE(CurrentIrql) = v36;
  }
  while ( v5 );
  return v30;
}
