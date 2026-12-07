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
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // xmm1_8
  unsigned __int64 AvailablePagesBelowPriority; // rax
  __int64 v24; // rax
  __int64 v25; // [rsp+78h] [rbp-69h] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp-61h]
  _BYTE v27[88]; // [rsp+88h] [rbp-59h] BYREF
  __int128 v28; // [rsp+E0h] [rbp-1h]
  __int64 v29; // [rsp+F0h] [rbp+Fh]
  int v30; // [rsp+140h] [rbp+5Fh] BYREF

  v8 = a6;
  v30 = 0;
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
                       &v30) )
  {
    v14 = v30;
    if ( v30 == 5 )
    {
      v12 = 4097;
    }
  }
  else
  {
    v14 = 9;
    v30 = 9;
  }
  v15 = a5;
  v16 = v13 + 1;
  while ( 1 )
  {
    v26 = *(_QWORD *)(a1 + 16);
    if ( v26 >= a2 )
    {
      break;
    }
    memset_0(v27, 0, 0x70uLL);
    v25 = 0LL;
    v19 = MiProtectionToCacheAttribute(a6, v17, v18, a2 - v26);
    MiInitializePageChainPacket(
      (__int64)a3,
      *(unsigned int **)(v15 + 56),
      *(_BYTE *)(v15 + 69) & 1,
      *(_QWORD *)v15,
      v16,
      v19,
      v12,
      -1LL,
      *(_QWORD *)(v15 + 96),
      v14,
      &v25,
      v20,
      (__int64)v27);
    MiGetPageChain((__int64)v27);
    v21 = v29;
    if ( v29 )
    {
      if ( *(_QWORD *)a1 )
      {
        **(_QWORD **)(a1 + 8) = v28;
        v24 = *((_QWORD *)&v28 + 1);
        *(_QWORD *)(a1 + 16) += v21;
        *(_QWORD *)(a1 + 8) = v24;
      }
      else
      {
        v22 = v29;
        *(_OWORD *)a1 = v28;
        *(_QWORD *)(a1 + 16) = v22;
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
      if ( v25 )
      {
        *(_QWORD *)(v15 + 128) = v25;
        *(_QWORD *)(v15 + 144) = a2 - *(_QWORD *)(a1 + 16);
        *(_QWORD *)(v15 + 136) = a3;
        ExAcquireRundownProtection_0(a3 + 2297);
        return;
      }
    }
    v14 = 9;
    v12 &= ~0x1000u;
    v30 = 9;
  }
}
