/*
 * XREFs of PciBridgeProcessStartResources @ 0x14005306C
 * Callers:
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1400515F0 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x140051DF0 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeStart @ 0x140053214 (PciBridgeStart.c)
 * Callees:
 *     memset @ 0x140034840 (memset.c)
 *     PciIsVgaResource @ 0x14007617C (PciIsVgaResource.c)
 */

__int64 __fastcall PciBridgeProcessStartResources(__int64 a1, char *a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  unsigned __int64 v8; // r8
  char v9; // cl
  __int16 v10; // ax
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int64 v13; // rcx

  v4 = 0;
  v5 = a3;
  memset(a4, 0, 0x78uLL);
  v8 = (unsigned __int64)&a2[20 * v5];
  while ( (unsigned __int64)a2 < v8 )
  {
    v9 = *a2;
    if ( ((*a2 - 1) & 0xF9) == 0 && v9 != 5 && *((_DWORD *)a2 + 3) )
    {
      if ( ((v9 - 3) & 0xFB) != 0 || (v10 = *((_WORD *)a2 + 1), (v10 & 0x40) == 0) )
      {
        if ( v9 == 1 && a2[2] < 0 )
        {
          *(_OWORD *)((char *)a4 + 40) = *(_OWORD *)a2;
          *((_DWORD *)a4 + 14) = *((_DWORD *)a2 + 4);
        }
        else if ( (unsigned __int8)PciIsVgaResource(a2) && v4 < 3 )
        {
          v12 = v4++ + 3LL;
          v13 = 5 * v12;
          *(_OWORD *)((char *)a4 + 4 * v13) = *(_OWORD *)a2;
          *((_DWORD *)a4 + v13 + 4) = *((_DWORD *)a2 + 4);
        }
      }
      else
      {
        v11 = *(_OWORD *)a2;
        if ( (v10 & 4) != 0 )
        {
          *(_OWORD *)((char *)a4 + 20) = v11;
          *((_DWORD *)a4 + 9) = *((_DWORD *)a2 + 4);
        }
        else
        {
          *a4 = v11;
          *((_DWORD *)a4 + 4) = *((_DWORD *)a2 + 4);
        }
      }
    }
    a2 += 20;
  }
  return 0LL;
}
