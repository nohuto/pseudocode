/*
 * XREFs of MiUpdatePageAttributeStamp
 * Callers:
 *     MiCopyHeaderIfResident
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MI_NODE_FROM_PFN
 *     MiAcquirePageListLock
 *     MiDetermineModifiedPageListHead
 *     MiGetPfnPriority
 *     MiGetPfnSlabType
 *     MiGetSlabAllocatorRepurposedStandbyList
 *     MiReleasePageListLock
 */

__int64 __fastcall MiUpdatePageAttributeStamp(unsigned __int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rsi
  __int64 v4; // rdi
  int PfnSlabType; // eax
  char v6; // r8
  int v7; // ebp
  __int64 v8; // rdi
  __int64 SlabAllocatorRepurposedStandbyList; // rax
  signed __int32 v10[8]; // [rsp+0h] [rbp-C8h] BYREF
  _BYTE v11[112]; // [rsp+30h] [rbp-98h] BYREF

  memset_0(v11, 0, 0x68uLL);
  result = *(unsigned int *)(a1 + 32);
  if ( !(_WORD)result )
  {
    v3 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    v4 = *(_QWORD *)(v3 + 8LL * (*(_BYTE *)(a1 + 34) & 7) + 7136);
    PfnSlabType = MiGetPfnSlabType(a1);
    v7 = PfnSlabType;
    if ( (v6 & 7) == 2 )
    {
      if ( _bittest64((const signed __int64 *)(a1 + 40), 0x35u) )
      {
        _InterlockedOr(v10, 0);
        result = 0xC7FFFFFFFFFFFFFFuLL;
        *(_QWORD *)(a1 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(a1 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
        return result;
      }
      if ( PfnSlabType < 9 && (*(_DWORD *)(a1 + 32) & 0x8000000) != 0 )
      {
        SlabAllocatorRepurposedStandbyList = MiGetSlabAllocatorRepurposedStandbyList(a1, PfnSlabType, 0);
LABEL_16:
        v4 = SlabAllocatorRepurposedStandbyList;
        goto LABEL_7;
      }
      v8 = 88LL * (unsigned int)MiGetPfnPriority(a1) + 3264;
    }
    else
    {
      if ( *(_DWORD *)(v4 + 12) != 3 )
      {
        goto LABEL_7;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x400LL) == 0 )
      {
        SlabAllocatorRepurposedStandbyList = MiDetermineModifiedPageListHead(a1, v3, 0);
        goto LABEL_16;
      }
      v8 = 88 * ((unsigned int)MI_NODE_FROM_PFN(a1) + 64LL);
    }
    v4 = v3 + v8;
LABEL_7:
    MiAcquirePageListLock(v4, a1, v7, 1, (__int64)v11);
    _InterlockedOr(v10, 0);
    *(_QWORD *)(a1 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(a1 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
    return MiReleasePageListLock(v4, (__int64)v11);
  }
  return result;
}
