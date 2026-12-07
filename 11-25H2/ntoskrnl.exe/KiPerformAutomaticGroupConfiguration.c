/*
 * XREFs of KiPerformAutomaticGroupConfiguration
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     KiAssignAdjustableSubNodes
 *     KiAssignFixedSubNodes
 *     KiShuffleAssignedSubNodes
 *     qsort
 */

void KiPerformAutomaticGroupConfiguration()
{
  unsigned __int16 v0; // ax
  unsigned __int16 v1; // bx
  unsigned __int16 i; // dx
  __int64 v3; // r9
  _QWORD *Pool2; // rdi
  unsigned __int16 v5; // ax
  unsigned __int16 j; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // ebx
  char v10; // zf
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int16 v13; // ax
  _DWORD v14[32]; // [rsp+30h] [rbp-D8h] BYREF
  _WORD v15[32]; // [rsp+B0h] [rbp-58h] BYREF

  v0 = KiSubNodeCount;
  v1 = 0;
  for ( i = 0; i < (unsigned __int16)KiSubNodeCount; ++i )
  {
    v3 = KiSubNodeConfigBlock;
    if ( (*(_BYTE *)(*((_QWORD *)&KeNodeBlock + *(unsigned __int16 *)(KiSubNodeConfigBlock + 24LL * i + 2)) + 10LL) & 4) != 0 )
    {
      *(_BYTE *)(KiSubNodeConfigBlock + 24LL * i + 5) |= 4u;
      v1 += *(unsigned __int8 *)(v3 + 24LL * i + 4);
    }
    v0 = KiSubNodeCount;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v0, 'CGPK');
  if ( !Pool2 )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC000009AuLL, 0LL, 0LL, 0LL);
  }
  v5 = KiSubNodeCount;
  for ( j = 0; j < (unsigned __int16)KiSubNodeCount; v5 = KiSubNodeCount )
  {
    v7 = j++;
    Pool2[v7] = KiSubNodeConfigBlock + 24 * v7;
  }
  qsort(Pool2, v5, 8uLL, (int (__cdecl *)(const void *, const void *))KiCompareSubNodeConfigurationCapacity);
  if ( v1 )
  {
    if ( KiMaximizeGroupsCreated )
    {
      LOWORD(v9) = KiSubNodeCount;
    }
    else
    {
      v8 = (KiMaximumGroupSize + (unsigned int)v1 - 1) % KiMaximumGroupSize;
      v9 = (KiMaximumGroupSize + (unsigned int)v1 - 1) / KiMaximumGroupSize;
    }
    v10 = (_WORD)v9 == 32;
    if ( (unsigned __int16)v9 <= 0x20u )
    {
      goto LABEL_17;
    }
    LOWORD(v9) = 32;
  }
  else
  {
    LOWORD(v9) = 1;
  }
  v10 = (_WORD)v9 == 32;
  do
  {
LABEL_17:
    if ( KiAssignFixedSubNodes(Pool2, v8, v9, v10, v14, v15) )
    {
      break;
    }
    LOWORD(v9) = v9 + 1;
    v10 = (_WORD)v9 == 32;
  }
  while ( (unsigned __int16)v9 <= 0x20u );
  KiShuffleAssignedSubNodes(Pool2, v8, (__int64)v14, (__int64)v15);
  v13 = KiAssignAdjustableSubNodes(Pool2, v11, v12, (__int64)v14);
  if ( (unsigned __int16)v9 > v13 )
  {
    v13 = v9;
  }
  KiMaximumGroups = v13;
  ExFreePoolWithTag(Pool2, 0);
}
