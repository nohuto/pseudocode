/*
 * XREFs of MiFilterCrashDumpPte
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiIsPageSecured
 */

__int64 __fastcall MiFilterCrashDumpPte(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v7; // r14
  unsigned __int64 LeafVa; // rax
  int SystemRegionType; // eax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r9
  __int64 v15; // r9
  unsigned __int64 v16; // r8
  unsigned __int64 v18; // rbx
  __int64 v19; // rbp
  int v20; // eax

  v3 = *(_QWORD *)(a1 + 184);
  v7 = *(_QWORD *)v3;
  if ( a3 == 3 && (*(_DWORD *)a1 & 0x22000) != 0 )
  {
    LeafVa = MiGetLeafVa(a2);
    SystemRegionType = MiGetSystemRegionType(LeafVa);
    if ( SystemRegionType == 7 || (*(_DWORD *)(v7 + 40) & 4) != 0 && SystemRegionType == 3 )
    {
      return 1LL;
    }
  }
  v10 = MI_READ_PTE_LOCK_FREE(a2);
  if ( a3 )
  {
    if ( (v10 & 1) != 0 )
    {
      v11 = (v10 >> 12) & 0xFFFFFFFFFFLL;
      if ( v11 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v11 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        if ( (v10 & 0x80u) != 0LL )
        {
          MiGetLeafVa(a2);
          v13 = MiGetLeafVa(a2 + 8) - 1;
          v11 = (__int64)(*(_QWORD *)(a1 + 96) << 25) >> 16;
          if ( v14 >= v11 )
          {
            v11 = v14;
          }
          v15 = 1LL;
          v16 = ((*(_QWORD *)(a1 + 128) << 25) | 0xFFF0000LL) >> 16;
          if ( v13 <= v16 )
          {
            v16 = v13;
          }
          v12 = (v16 - v11 + 1) >> 12;
          goto LABEL_36;
        }
        v12 = 1LL;
LABEL_35:
        v15 = 2LL;
LABEL_36:
        v20 = guard_dispatch_icall_no_overrides(v7, v11, v12, v15);
        if ( v20 < 0 && *(int *)(v3 + 8) >= 0 )
        {
          *(_DWORD *)(v3 + 8) = v20;
        }
        return 0LL;
      }
      return 1LL;
    }
  }
  else
  {
    if ( (v10 & 1) == 0 )
    {
      if ( (v10 & 0x400) != 0 || (v10 & 0x800) == 0 )
      {
        return 0LL;
      }
      if ( qword_140E2DE00 )
      {
        if ( (v10 & 0x10) != 0 )
        {
          v10 &= ~0x10uLL;
        }
        else
        {
          v10 &= ~qword_140E2DE00;
        }
      }
    }
    v18 = (v10 >> 12) & 0xFFFFFFFFFFLL;
    if ( v18 <= qword_140E2DE60 && ((*(_QWORD *)(48 * v18 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      v19 = 48 * v18 - 0x220000000000LL;
      if ( !(unsigned int)MiIsPageSecured(v19)
        && ((unsigned int)MiGetSystemRegionType((__int64)(a2 << 25) >> 16) != 8
         || (*(_QWORD *)(v19 + 8) | 0x8000000000000000uLL) > 0xFFFFF6BFFFFFFF78uLL
         || (*(_QWORD *)(v19 + 8) | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL
         || (*(_QWORD *)(v19 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0
         && (*(_BYTE *)(v19 + 34) & 7) == 6
         && (*(_QWORD *)(v19 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL) )
      {
        v12 = 1LL;
        v11 = v18;
        goto LABEL_35;
      }
    }
  }
  return 0LL;
}
