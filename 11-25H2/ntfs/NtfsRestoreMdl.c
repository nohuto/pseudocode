/*
 * XREFs of NtfsRestoreMdl @ 0x14003B968
 * Callers:
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRestoreMdl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v6; // r8d
  unsigned int v7; // edx
  int v8; // eax
  __int64 v9; // rcx
  __int16 v10; // r9
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r10
  unsigned int v13; // r11d
  unsigned int v14; // r14d
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx

  v3 = a3;
  _InterlockedIncrement(&NtfsTrackRestoreMdl);
  if ( (*(_BYTE *)(a2 + 10) & 1) != 0 && (*(_DWORD *)(a1 + 4) & 0x4000) == 0 )
  {
    MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
    _InterlockedIncrement(&NtfsTrackMdlFlagsChanged);
  }
  *(_DWORD *)(a1 + 4) &= ~0x4000u;
  v6 = 0;
  v7 = *(_DWORD *)(a2 + 44);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a2 + 40);
    v9 = v7;
    v10 = *(_WORD *)(a2 + 10);
    if ( (unsigned int)v3 <= v7 )
    {
      *(_DWORD *)(a2 + 40) = v3 + v8;
      *(_DWORD *)(a2 + 44) = v7 - v3;
      if ( (v10 & 1) != 0 )
        *(_QWORD *)(a2 + 24) -= v3;
      goto LABEL_21;
    }
    *(_DWORD *)(a2 + 44) = 0;
    LODWORD(v3) = v3 - v7;
    *(_DWORD *)(a2 + 40) = v7 + v8;
    v7 = 0;
    if ( (v10 & 1) != 0 )
      *(_QWORD *)(a2 + 24) -= v9;
  }
  if ( (_DWORD)v3 )
  {
    *(_DWORD *)(a2 + 40) += v3;
    v7 = -(int)v3 & 0xFFF;
    *(_DWORD *)(a2 + 44) = v7;
    v11 = (unsigned __int64)((v7 + (unsigned int)v3) >> 12) << 12;
    *(_QWORD *)(a2 + 32) -= v11;
    v6 = (v7 + (unsigned int)v3) >> 12;
    if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
      *(_QWORD *)(a2 + 24) += v7 - v11;
  }
  v12 = (((v7 + *(_DWORD *)(a2 + 32)) & 0xFFFLL) + (unsigned __int64)*(unsigned int *)(a2 + 40) + 4095) >> 12;
  if ( v6 )
  {
    v13 = v12 - v6;
    v14 = 0;
    if ( v12 != 1 )
    {
      v15 = 0LL;
      do
      {
        v16 = v12 - v13;
        v17 = v15;
        if ( v15 < v16 )
        {
          v18 = v13 % v12;
          do
          {
            v19 = *(_QWORD *)(a2 + 8 * v15 + 48);
            v20 = v18 + v15;
            ++v14;
            *(_QWORD *)(a2 + 8 * v15 + 48) = *(_QWORD *)(a2 + 8 * (v18 + v15) + 48);
            v15 = v14;
            *(_QWORD *)(a2 + 8 * v20 + 48) = v19;
          }
          while ( v14 < v16 );
        }
        v21 = (v12 - v17) % v13;
        if ( !v21 )
          break;
        v13 -= v21;
        v15 = v14;
      }
      while ( v14 < v12 - 1 );
    }
  }
LABEL_21:
  **(_DWORD **)(a1 + 200) &= ~0x8000u;
  return 0LL;
}
