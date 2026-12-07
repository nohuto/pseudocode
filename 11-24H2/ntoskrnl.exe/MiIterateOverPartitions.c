/*
 * XREFs of MiIterateOverPartitions
 * Callers:
 *     MiFinishResume
 *     MiLockAllMemoryLists
 *     MiMirrorBlackPhase
 *     MiResumeFromHibernate
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiUnlockAllMemoryLists
 *     MmEnumerateBadPages
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 MiIterateOverPartitions()
{
  unsigned int v0; // ebx
  unsigned int v1; // r8d
  int v2; // r10d
  unsigned int v3; // r9d
  char *v4; // rdi
  unsigned int v5; // esi
  unsigned int v6; // ecx
  __int64 result; // rax
  char *v8; // rdx
  __int64 i; // r8
  unsigned int v10; // edx
  __int64 v11; // rcx
  unsigned int SizeOfBitMap; // r8d

  v0 = 0;
  while ( 2 )
  {
    v1 = qword_140E300E8->SizeOfBitMap - 1;
    v2 = ((__int64)qword_140E300E8->Buffer & 4) != 0LL ? 0x20 : 0;
    v3 = v0 < qword_140E300E8->SizeOfBitMap ? v0 : 0;
    v4 = (char *)qword_140E300E8->Buffer - (((__int64)qword_140E300E8->Buffer & 4) != 0 ? 4 : 0);
    while ( 1 )
    {
      v5 = v2 + v1;
      v6 = v2 + v3;
      result = v1 - v3 + 1;
      if ( v1 - v3 != -1 )
      {
        v8 = &v4[8 * ((unsigned __int64)v6 >> 6)];
        result = ~*(_QWORD *)v8;
        for ( i = result | ((1LL << (v6 & 0x3F)) - 1); i == -1; i = ~*(_QWORD *)v8 )
        {
          v8 += 8;
          if ( v8 > &v4[8 * ((unsigned __int64)v5 >> 6)] )
          {
            goto LABEL_16;
          }
        }
        _BitScanForward64((unsigned __int64 *)&result, ~i);
        v10 = result + ((unsigned int)((v8 - v4) >> 3) << 6);
        if ( v10 <= v5 )
        {
          break;
        }
      }
LABEL_16:
      v10 = -1;
LABEL_17:
      if ( !v3 )
      {
        goto LABEL_11;
      }
      SizeOfBitMap = v0 + 1;
      if ( v0 + 1 > qword_140E300E8->SizeOfBitMap )
      {
        SizeOfBitMap = qword_140E300E8->SizeOfBitMap;
      }
      v1 = SizeOfBitMap - 1;
      v3 = 0;
    }
    if ( v10 == -1 )
    {
      goto LABEL_17;
    }
    v10 -= v2;
LABEL_11:
    if ( v10 >= v0 && v10 != -1 )
    {
      v0 = v10 + 1;
      v11 = *((_QWORD *)qword_140E30108 + v10);
      if ( (*(_DWORD *)(v11 + 4) & 2) != 0 )
      {
        guard_dispatch_icall_no_overrides(v11);
      }
      continue;
    }
    return result;
  }
}
