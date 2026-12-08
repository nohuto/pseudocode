/*
 * XREFs of MiGetHardFaultPages
 * Callers:
 *     MiBuildMdlForMappedFileFault
 * Callees:
 *     ExAcquireRundownProtection_0
 *     memset_0
 *     MiGetAvailablePagesBelowPriority
 *     MiGetPageChain
 *     MiInitializePageChainPacket
 *     MiProtectionToCacheAttribute
 *     MiUseSlabAllocator
 */

void __fastcall MiGetHardFaultPages(
        __int64 a1,
        unsigned __int64 a2,
        _EX_RUNDOWN_REF *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r10
  int v12; // ebx
  int v13; // r9d
  int v14; // r14d
  __int64 v15; // r12
  int v16; // edi
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // xmm1_8
  unsigned __int64 AvailablePagesBelowPriority; // rax
  __int64 v22; // rax
  __int64 v23; // [rsp+78h] [rbp-69h] BYREF
  unsigned __int64 v24; // [rsp+80h] [rbp-61h]
  _BYTE v25[88]; // [rsp+88h] [rbp-59h] BYREF
  __int128 v26; // [rsp+E0h] [rbp-1h]
  __int64 v27; // [rsp+F0h] [rbp+Fh]
  int v28; // [rsp+140h] [rbp+5Fh] BYREF

  v8 = a6;
  v28 = 0;
  LODWORD(a6) = (*(_DWORD *)(*(_QWORD *)(a6 + 208) + 32LL) >> 1) & 0x1F;
  if ( a4 )
  {
    if ( *(_BYTE *)a4 == 1 )
    {
      AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority(a3, ((*(_DWORD *)(a4 + 80) >> 3) & 7u) + 1);
      if ( a2 > AvailablePagesBelowPriority )
      {
        if ( !AvailablePagesBelowPriority )
        {
          return;
        }
        a2 = AvailablePagesBelowPriority;
      }
    }
  }
  v12 = 1;
  if ( (unsigned int)MiUseSlabAllocator(
                       (__int64)a3,
                       *(_DWORD **)(v8 + 208),
                       a7,
                       (*(_DWORD *)(a8 + 8) >> 9) & 0x3F,
                       &v28) )
  {
    v14 = v28;
    if ( v28 == 5 )
    {
      v12 = 4097;
    }
  }
  else
  {
    v14 = 9;
    v28 = 9;
  }
  v15 = a5;
  v16 = v13 + 1;
  while ( 1 )
  {
    v24 = *(_QWORD *)(a1 + 16);
    if ( v24 >= a2 )
    {
      break;
    }
    memset_0(v25, 0, 0x70uLL);
    v23 = 0LL;
    v17 = MiProtectionToCacheAttribute(a6);
    MiInitializePageChainPacket(
      (__int64)a3,
      *(unsigned int **)(v15 + 56),
      *(_BYTE *)(v15 + 69) & 1,
      *(_QWORD *)v15,
      v16,
      v17,
      v12,
      -1LL,
      *(_QWORD *)(v15 + 96),
      v14,
      &v23,
      v18,
      (__int64)v25);
    MiGetPageChain((__int64)v25);
    v19 = v27;
    if ( v27 )
    {
      if ( *(_QWORD *)a1 )
      {
        **(_QWORD **)(a1 + 8) = v26;
        v22 = *((_QWORD *)&v26 + 1);
        *(_QWORD *)(a1 + 16) += v19;
        *(_QWORD *)(a1 + 8) = v22;
      }
      else
      {
        v20 = v27;
        *(_OWORD *)a1 = v26;
        *(_QWORD *)(a1 + 16) = v20;
      }
      return;
    }
    if ( v14 == 9 )
    {
      return;
    }
    if ( v14 != 5 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        return;
      }
      if ( v23 )
      {
        *(_QWORD *)(v15 + 128) = v23;
        *(_QWORD *)(v15 + 144) = a2 - *(_QWORD *)(a1 + 16);
        *(_QWORD *)(v15 + 136) = a3;
        ExAcquireRundownProtection_0(a3 + 2297);
        return;
      }
    }
    v14 = 9;
    v12 &= ~0x1000u;
    v28 = 9;
  }
}
