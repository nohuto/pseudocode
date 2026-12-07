/*
 * XREFs of NtfsProcessAttachedCorruptions
 * Callers:
 *     NtfsCleanupIrpContext
 *     NtfsForEachVcb
 *     NtfsMountVolume
 * Callees:
 *     NtfsDecideCorruption
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 *     NtfsUninitializeCorruptionReference
 *     NtfsVerifyCorruption
 */

__int64 __fastcall NtfsProcessAttachedCorruptions(__int64 a1, char *a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rbp
  char v5; // r12
  char v6; // r14
  int v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  unsigned int *v14; // rsi
  unsigned int v15; // eax
  unsigned int *v16; // rcx
  int v17; // eax
  int v18; // eax

  v2 = *(_QWORD *)(a1 + 136);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  v6 = 0;
  v9 = *(_DWORD *)(v2 + 20);
  if ( v9 < 0 )
  {
    *(_DWORD *)(v2 + 20) = 0;
  }
  v10 = a1 + 360;
  while ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    v11 = *(_QWORD *)v10;
    ++v6;
    if ( !v4 )
    {
      NtfsUninitializeCorruptionReference(v10);
      break;
    }
    if ( (*(_BYTE *)(v11 + 2) & 0x40) != 0 && *(_WORD *)(v11 + 24) > 2u )
    {
      v13 = NtfsDecideCorruption(a1, v4, (__int64 *)v10, 8, 0x10000000, 0LL, 0);
      goto LABEL_14;
    }
    if ( v6 > 3 || (*(_DWORD *)(a1 + 16) & 0x4000) != 0 )
    {
      v13 = NtfsDecideCorruption(a1, v4, (__int64 *)v10, 17, -805305301, 0LL, 0);
LABEL_14:
      if ( v3 >= 0 )
      {
        v3 = v13;
      }
      break;
    }
    v12 = NtfsVerifyCorruption(a1, v4, (_OWORD *)v10, 0LL);
    v5 = 1;
    if ( v3 >= 0 )
    {
      v3 = v12;
    }
  }
  v14 = (unsigned int *)(a1 + 16);
  v15 = *(_DWORD *)(a1 + 16);
  if ( (v15 & 0x2000) != 0 )
  {
    v16 = (unsigned int *)(a1 + 16);
    if ( v4 )
    {
      v17 = NtfsForceProactiveScan(a1, 2050, 0x15A00422E97LL, -805305301);
      v16 = (unsigned int *)(a1 + 16);
      v5 = 1;
      if ( v3 >= 0 )
      {
        v3 = v17;
      }
    }
    *v14 &= ~0x2000u;
    v15 = *v14;
    v14 = v16;
  }
  if ( (v15 & 0x1000) != 0 )
  {
    if ( v4 )
    {
      v18 = NtfsForceFullChkdsk(a1, 2050, 0x15B00422EAELL, -805305301);
      v5 = 1;
      if ( v3 >= 0 )
      {
        v3 = v18;
      }
    }
    *v14 = *(_DWORD *)(a1 + 16) & 0xFFFFEFFF;
  }
  if ( v9 < 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = v9;
  }
  if ( a2 )
  {
    *a2 = v5;
  }
  return (unsigned int)v3;
}
