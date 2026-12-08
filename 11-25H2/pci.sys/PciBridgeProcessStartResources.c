/*
 * XREFs of PciBridgeProcessStartResources
 * Callers:
 *     PciBridgeStart
 *     PciIoArbiter_ReinitializeArbiter
 *     PciMemoryArbiter_ReinitializeArbiter
 * Callees:
 *     memset
 *     PciIsVgaResource
 */

__int64 __fastcall PciBridgeProcessStartResources(
        __int64 a1,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        unsigned int a3,
        _OWORD *a4)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v8; // r8
  unsigned __int8 Type; // cl
  unsigned __int16 Flags; // ax
  __int128 v11; // xmm0
  __int64 v12; // rax
  __int64 v13; // rcx

  v4 = 0;
  v5 = a3;
  memset(a4, 0, 0x78uLL);
  v8 = &a2[v5];
  while ( a2 < v8 )
  {
    Type = a2->Type;
    if ( ((a2->Type - 1) & 0xF9) == 0 && Type != 5 && a2->u.Generic.Length )
    {
      if ( ((Type - 3) & 0xFB) != 0 || (Flags = a2->Flags, (Flags & 0x40) == 0) )
      {
        if ( Type == 1 && SLOBYTE(a2->Flags) < 0 )
        {
          *(_OWORD *)((char *)a4 + 40) = *(_OWORD *)&a2->Type;
          *((_DWORD *)a4 + 14) = *((_DWORD *)&a2->u.Memory48 + 3);
        }
        else if ( PciIsVgaResource((char *)a2) && v4 < 3 )
        {
          v12 = v4++ + 3LL;
          v13 = 5 * v12;
          *(_OWORD *)((char *)a4 + 4 * v13) = *(_OWORD *)&a2->Type;
          *((_DWORD *)a4 + v13 + 4) = *((_DWORD *)&a2->u.Memory48 + 3);
        }
      }
      else
      {
        v11 = *(_OWORD *)&a2->Type;
        if ( (Flags & 4) != 0 )
        {
          *(_OWORD *)((char *)a4 + 20) = v11;
          *((_DWORD *)a4 + 9) = *((_DWORD *)&a2->u.Memory48 + 3);
        }
        else
        {
          *a4 = v11;
          *((_DWORD *)a4 + 4) = *((_DWORD *)&a2->u.Memory48 + 3);
        }
      }
    }
    ++a2;
  }
  return 0LL;
}
