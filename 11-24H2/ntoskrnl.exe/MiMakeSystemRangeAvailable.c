/*
 * XREFs of MiMakeSystemRangeAvailable
 * Callers:
 *     MiReturnSystemVa
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     Feature_ARM64_ASLR_AddressSpace_128MB__private_IsEnabledDeviceUsageNoInline
 *     KeBugCheckEx
 *     MiIsDriverVaImportOptimizable
 *     MiNonPagedPoolToNode
 *     MiReduceSystemRegionType
 *     MiReleaseSpinLockExclusive
 *     MiSystemVaToDynamicBitmap
 *     RtlClearBitsEx
 */

__int64 __fastcall MiMakeSystemRangeAvailable(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, int a3)
{
  ULONG_PTR BugCheckParameter4; // rsi
  ULONG_PTR v4; // rbp
  __int64 *v7; // rbx
  _RTL_BITMAP_EX *v8; // r14
  ULONG_PTR v9; // rdi
  __int64 v10; // rax
  LONG *v11; // rcx
  unsigned __int64 *Buffer; // rcx
  unsigned __int64 *v13; // rdx
  unsigned __int64 v14; // r9
  unsigned __int64 *v15; // r10
  bool v16; // zf
  bool i; // zf
  bool v18; // zf
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  KIRQL v21; // [rsp+80h] [rbp+18h]

  BugCheckParameter4 = a3;
  v4 = BugCheckParameter3 >> 21;
  v20 = 0LL;
  if ( a3 == 4 )
  {
    v7 = (__int64 *)(qword_140E2DC78 + 384LL * (unsigned int)MiNonPagedPoolToNode(BugCheckParameter2));
  }
  else
  {
    v7 = MiSystemVaToDynamicBitmap(a3);
  }
  v8 = (_RTL_BITMAP_EX *)v7;
  v9 = (BugCheckParameter2 - v7[4]) >> 21;
  if ( (((_DWORD)BugCheckParameter4 - 10) & 0xFFFFFFFD) == 0 )
  {
    v8 = (_RTL_BITMAP_EX *)&v20;
    v10 = v7[2];
    *((_QWORD *)&v20 + 1) = v7[1];
    *(_QWORD *)&v20 = v10;
  }
  v11 = (LONG *)(v7 + 8);
  if ( KeGetCurrentIrql() == 2 )
  {
    v21 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v11);
  }
  else
  {
    v21 = ExAcquireSpinLockExclusive(v11);
  }
  if ( v9 >= v8->SizeOfBitMap )
  {
    goto LABEL_37;
  }
  if ( v4 <= 1 )
  {
    if ( v4 == 1 && _bittest64((const signed __int64 *)&v8->Buffer[v9 >> 6], v9 & 0x3F) )
    {
      goto LABEL_23;
    }
LABEL_37:
    KeBugCheckEx(0x1Au, 0x101CuLL, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
  }
  if ( v8->SizeOfBitMap - v9 < v4 )
  {
    goto LABEL_37;
  }
  Buffer = v8->Buffer;
  v13 = &Buffer[v9 >> 6];
  v14 = *v13;
  v15 = &Buffer[(v9 + v4 - 1) >> 6];
  if ( v13 == v15 )
  {
    v16 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v4) << v9) & v14) == 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v4) << v9;
  }
  else
  {
    for ( i = ((-1LL << v9) & v14) == -1LL << v9; ; i = *v13 == -1LL )
    {
      if ( !i )
      {
        goto LABEL_37;
      }
      if ( ++v13 == v15 )
      {
        break;
      }
    }
    v16 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v9 + (unsigned __int8)v4 - 1)) & *v13) == 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v9 + (unsigned __int8)v4 - 1);
  }
  if ( !v16 )
  {
    goto LABEL_37;
  }
LABEL_23:
  RtlClearBitsEx(v8, v9, v4);
  if ( (((_DWORD)BugCheckParameter4 - 10) & 0xFFFFFFFD) != 0 )
  {
    if ( v9 >= v7[3] )
    {
      goto LABEL_34;
    }
    if ( (unsigned int)Feature_ARM64_ASLR_AddressSpace_128MB__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (_DWORD)BugCheckParameter4 == 11 )
      {
        v18 = !MiIsDriverVaImportOptimizable(BugCheckParameter2, BugCheckParameter3);
LABEL_28:
        if ( v18 )
        {
          goto LABEL_34;
        }
      }
    }
    else if ( (_DWORD)BugCheckParameter4 == 11 )
    {
      v18 = (KiFeatureSettings & 0x20000) == 0;
      goto LABEL_28;
    }
    v7[3] = v9;
    goto LABEL_34;
  }
  LODWORD(BugCheckParameter4) = MiReduceSystemRegionType(BugCheckParameter4);
  if ( v9 < v7[6] )
  {
    v7[6] = v9;
  }
LABEL_34:
  _InterlockedAdd64(&qword_140E38A88[(int)BugCheckParameter4], -(__int64)v4);
  if ( (_DWORD)BugCheckParameter4 == 7 )
  {
    qword_140E2EF48 += BugCheckParameter3;
  }
  return MiReleaseSpinLockExclusive((_DWORD *)v7 + 16, v21);
}
