/*
 * XREFs of PnpiBiosInterruptCombineToIoDescriptor
 * Callers:
 *     PnpBiosResourcesToNtResources
 * Callees:
 *     memmove
 *     PnpiBiosGpioInterruptIoToNtIoDescriptor
 */

__int64 __fastcall PnpiBiosInterruptCombineToIoDescriptor(
        ULONG_PTR a1,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned int a5,
        int a6)
{
  int v6; // esi
  size_t v8; // r14
  unsigned int v11; // edi
  __int16 v12; // bp
  char *Pool2; // rax
  __int64 v14; // rbx
  __int16 v15; // cx
  __int16 v16; // dx
  _BYTE *v17; // r8
  unsigned __int8 v18; // dl
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // r8

  v6 = *(unsigned __int8 *)(a2 + 4);
  v8 = a3;
  if ( (_BYTE)v6 )
  {
    v12 = a3 + 23 + 2 * v6;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)a3 + 23 + 2 * v6, 'RpcA');
    v14 = (__int64)Pool2;
    if ( Pool2 )
    {
      *Pool2 = -116;
      *(_WORD *)(Pool2 + 1) = v12 - 3;
      *(_DWORD *)(Pool2 + 3) = 65537;
      if ( (*(_BYTE *)(a2 + 3) & 2) != 0 )
      {
        *(_WORD *)(Pool2 + 7) |= 1u;
      }
      v15 = *(_WORD *)(Pool2 + 7);
      if ( (*(_BYTE *)(a2 + 3) & 4) != 0 )
      {
        v15 |= 2u;
        *(_WORD *)(Pool2 + 7) = v15;
      }
      v16 = v15 | 8;
      if ( (*(_BYTE *)(a2 + 3) & 8) == 0 )
      {
        v16 = v15;
      }
      *(_WORD *)(Pool2 + 7) = v16;
      if ( (*(_BYTE *)(a2 + 3) & 0x10) != 0 )
      {
        *(_WORD *)(Pool2 + 7) = v16 | 0x10;
      }
      Pool2[9] = 0;
      v17 = Pool2 + 23;
      *(_DWORD *)(Pool2 + 10) = 0;
      v18 = 0;
      *((_WORD *)Pool2 + 7) = 23;
      *(_WORD *)(Pool2 + 17) = 2 * v6 + 23;
      *(_WORD *)(Pool2 + 19) = 2 * v6 + v8 + 23;
      *(_WORD *)(Pool2 + 21) = 0;
      do
      {
        v19 = v18++;
        *v17 = *(_BYTE *)(a2 + 4 * v19 + 5);
        v17 = (_BYTE *)(v14 + 2);
      }
      while ( v18 < (unsigned __int8)v6 );
      v20 = *(unsigned __int16 *)(v14 + 17);
      v21 = 2 * v6 - 2;
      *(_BYTE *)(v14 + 16) = *(_BYTE *)((unsigned int)(v21 + 9) + a2);
      memmove((void *)(v14 + v20), (const void *)(a2 + (unsigned int)(v21 + 10)), v8);
      v11 = PnpiBiosGpioInterruptIoToNtIoDescriptor(a1, v14, v22, a4, a5, a6);
      ExFreePoolWithTag((PVOID)v14, 'RpcA');
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v11;
}
