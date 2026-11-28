/*
 * XREFs of PciBridgeStart @ 0x140053214
 * Callers:
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 * Callees:
 *     ExpressBridgeSaveRestoreConfigurationForReset @ 0x140029CEC (ExpressBridgeSaveRestoreConfigurationForReset.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciBridgeProcessStartResources @ 0x14005306C (PciBridgeProcessStartResources.c)
 *     ExpressBridgeStart @ 0x14005B548 (ExpressBridgeStart.c)
 *     PciFpbFdoSaveStartNonMemoryResources @ 0x14005D844 (PciFpbFdoSaveStartNonMemoryResources.c)
 */

__int64 __fastcall PciBridgeStart(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx

  v5 = *a1;
  v7 = *(_DWORD *)(v5 + 1216);
  if ( (v7 & 1) == 0 || (v7 & 2) != 0 || (result = PciFpbFdoSaveStartNonMemoryResources(v5 + 1024), (int)result >= 0) )
  {
    memset(a1 + 97, 0, 0x78uLL);
    if ( !a2
      || (result = PciBridgeProcessStartResources(v9, (char *)(a2 + 20), *(_DWORD *)(a2 + 16), a1 + 97), (int)result >= 0) )
    {
      v10 = a1[115];
      v11 = a1[87] - a1[102];
      if ( !v11 )
      {
        v11 = a1[88] - a1[103];
        if ( !v11 )
          v11 = *((unsigned int *)a1 + 178) - (unsigned __int64)*((unsigned int *)a1 + 208);
      }
      if ( v11 )
        v12 = v10 & 0xFFFFFFFFFFFFFFFBuLL;
      else
        v12 = v10 | 4;
      a1[115] = v12;
      v13 = a1[126];
      if ( !v13 || (result = ExpressBridgeStart(v13, a2, a3), (int)result >= 0) )
      {
        a1[115] |= 0x1000000uLL;
        v14 = a1[126];
        if ( v14 && *(_DWORD *)v14 == 4 )
        {
          if ( _bittest64((const signed __int64 *)(**(_QWORD **)(v14 + 8) + 736LL), 0x2Cu) )
            ExpressBridgeSaveRestoreConfigurationForReset(v14, 1);
        }
        return 0LL;
      }
    }
  }
  return result;
}
