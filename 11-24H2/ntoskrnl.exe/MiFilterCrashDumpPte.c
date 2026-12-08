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
  __int64 *v3; // rsi
  __int64 v6; // r14
  unsigned __int64 LeafVa; // rax
  int SystemRegionType; // eax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int64 v12; // rbx
  __int64 v13; // rbp
  int v14; // eax

  v3 = *(__int64 **)(a1 + 184);
  v6 = *v3;
  if ( a3 == 3 && (*(_DWORD *)a1 & 0x22000) != 0 )
  {
    LeafVa = MiGetLeafVa(a2);
    SystemRegionType = MiGetSystemRegionType(LeafVa);
    if ( SystemRegionType == 7 || (*(_DWORD *)(v6 + 40) & 4) != 0 && SystemRegionType == 3 )
    {
      return 1LL;
    }
  }
  v9 = MI_READ_PTE_LOCK_FREE(a2);
  if ( a3 )
  {
    if ( (v9 & 1) != 0 )
    {
      v10 = (v9 >> 12) & 0xFFFFFFFFFFLL;
      if ( v10 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        if ( (v9 & 0x80u) != 0LL )
        {
          MiGetLeafVa(a2);
          MiGetLeafVa(a2 + 8);
        }
        goto LABEL_29;
      }
      return 1LL;
    }
  }
  else
  {
    if ( (v9 & 1) == 0 )
    {
      if ( (v9 & 0x400) != 0 || (v9 & 0x800) == 0 )
      {
        return 0LL;
      }
      if ( qword_140E2DD00 )
      {
        if ( (v9 & 0x10) != 0 )
        {
          v9 &= ~0x10uLL;
        }
        else
        {
          v9 &= ~qword_140E2DD00;
        }
      }
    }
    v12 = (v9 >> 12) & 0xFFFFFFFFFFLL;
    if ( v12 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v12 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      v13 = 48 * v12 - 0x220000000000LL;
      if ( !(unsigned int)MiIsPageSecured(v13)
        && ((unsigned int)MiGetSystemRegionType((__int64)(a2 << 25) >> 16) != 8
         || (*(_QWORD *)(v13 + 8) | 0x8000000000000000uLL) > 0xFFFFF6BFFFFFFF78uLL
         || (*(_QWORD *)(v13 + 8) | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL
         || (*(_QWORD *)(v13 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0
         && (*(_BYTE *)(v13 + 34) & 7) == 6
         && (*(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL) )
      {
LABEL_29:
        v14 = guard_dispatch_icall_no_overrides(v6);
        if ( v14 < 0 && *((int *)v3 + 2) >= 0 )
        {
          *((_DWORD *)v3 + 2) = v14;
        }
      }
    }
  }
  return 0LL;
}
