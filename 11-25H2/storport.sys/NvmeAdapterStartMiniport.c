/*
 * XREFs of NvmeAdapterStartMiniport
 * Callers:
 *     NvmeAdapterStartDevice
 * Callees:
 *     _guard_dispatch_icall
 *     NvmeAdapterAcquireInterruptLock
 *     NvmeAdapterConnectInterrupt
 *     NvmeAdapterCreateNvmeController
 *     NvmeAdapterReleaseInterruptLock
 *     NvmeAdapterStartRegistryWatch
 *     NvmeCallMiniportAdapterControlSafe
 *     NvmeControllerAdvancedInitialize
 *     NvmeControllerEssentialInitialize
 *     NvmePreInitializePerfOpts
 *     RaCallMiniportFindAdapter
 *     RaCallMiniportHwInitialize
 *     RaInitializeMiniport
 */

__int64 __fastcall NvmeAdapterStartMiniport(unsigned __int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 *v6; // rdi
  __int64 v7; // rdx
  char v8; // r14
  __int64 v9; // r8
  char v10; // cl
  unsigned __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  __int64 *v14; // rsi
  KIRQL v15; // bp
  __int64 v16; // rcx
  __int64 v17; // rdx
  signed int v18; // esi
  char v19; // al

  if ( !a2 )
  {
    return 3221225486LL;
  }
  result = RaInitializeMiniport(
             a1 + 168,
             a2,
             a3,
             (__int64 *)((*(_QWORD *)(a1 + 584) + 88LL) & -(__int64)(*(_QWORD *)(a1 + 584) != 0LL)));
  if ( (int)result < 0 )
  {
    *(_DWORD *)(a1 + 1012) = 6;
    return result;
  }
  if ( EnableRegistryWatch && !*(_QWORD *)(a1 + 992) )
  {
    NvmeAdapterStartRegistryWatch(a1);
  }
  v5 = *(_QWORD *)(a1 + 400);
  v6 = (__int64 *)(a1 + 144);
  v7 = *(_QWORD *)(a1 + 144) | 0x1000LL;
  *(_QWORD *)(a1 + 144) = v7;
  if ( (*(_DWORD *)(v5 + 184) & 0x40000000) != 0 )
  {
    v8 = 1;
    if ( (v7 & 0x200) == 0 )
    {
      result = NvmeAdapterCreateNvmeController(a1, 0LL, 1, 0LL, (_QWORD *)(a1 + 1136));
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    result = NvmeControllerEssentialInitialize(*(PHYSICAL_ADDRESS **)(a1 + 1136), (*(_DWORD *)v6 & 0x200LL) != 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 376) |= 2u;
    v6 = (__int64 *)(a1 + 144);
  }
  else
  {
    v8 = 0;
  }
  result = RaCallMiniportFindAdapter((char **)(a1 + 168), *(char **)(a1 + 896));
  v9 = *v6 | 0x40;
  *v6 = v9;
  if ( (int)result < 0 )
  {
    *(_DWORD *)(a1 + 1012) = 7;
    return result;
  }
  v10 = *(_BYTE *)(a1 + 372);
  v11 = v9 & 0xFFFFFFFFFFFFEFFFuLL | -(__int64)(v10 == 0) & 0x1000;
  *v6 = v11;
  if ( v10 )
  {
    v15 = 0;
  }
  else
  {
    v12 = *(_DWORD *)(a1 + 336);
    v13 = *(_QWORD *)(a1 + 584);
    *v6 = v11 & 0xFFFFFFFFFFFFFF7FuLL;
    *(_DWORD *)(v13 + 104) = v12;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 584) + 104LL) )
    {
      *v6 |= 0x400uLL;
      v14 = (__int64 *)(a1 + 144);
    }
    else
    {
      v14 = v6;
    }
    result = NvmeAdapterConnectInterrupt(a1);
    if ( (int)result < 0 )
    {
      *(_DWORD *)(a1 + 1012) = 8;
      return result;
    }
    result = NvmePreInitializePerfOpts(a1);
    if ( (int)result < 0 )
    {
      *(_DWORD *)(a1 + 1012) = 9;
      return result;
    }
    v15 = NvmeAdapterAcquireInterruptLock(a1);
    v16 = *v6 | 0x80;
    v6 = v14;
    *v14 = v16;
  }
  if ( (*(_BYTE *)(a1 + 416) & 0x40) != 0 )
  {
    *(_WORD *)(a1 + 500) = 1;
    *(_DWORD *)(a1 + 496) = 48;
    *(_QWORD *)(a1 + 512) = NvmeControllerStorMQCompletionNotifyWithCallback;
    result = NvmeCallMiniportAdapterControlSafe(a1 + 168, 0x1Du, a1 + 496);
    if ( (int)result < 0 )
    {
      *(_DWORD *)(a1 + 1012) = 15;
      return result;
    }
  }
  *v6 |= 0x20uLL;
  v18 = RaCallMiniportHwInitialize(a1 + 168);
  if ( v18 >= 0 )
  {
    *v6 |= 2uLL;
  }
  if ( (*(_DWORD *)v6 & 0x1000LL) != 0 )
  {
    NvmeAdapterReleaseInterruptLock(a1, v15);
  }
  if ( v18 < 0 )
  {
    *(_DWORD *)(a1 + 1012) = 10;
    return (unsigned int)v18;
  }
  if ( !*(_QWORD *)(a1 + 968) )
  {
LABEL_40:
    *(_QWORD *)(a1 + 144) &= ~0x20uLL;
    NvmeCallMiniportAdapterControlSafe(a1 + 168, 0x17u, 0LL);
    return (unsigned int)v18;
  }
  if ( !v8 || (result = NvmeControllerAdvancedInitialize(*(_SLIST_HEADER **)(a1 + 1136), v17), (int)result >= 0) )
  {
    v19 = (*(__int64 (__fastcall **)(__int64))(a1 + 968))(*(_QWORD *)(a1 + 408) + 16LL);
    v18 = v19 == 0 ? 0xC0000001 : 0;
    if ( !v19 )
    {
      *(_DWORD *)(a1 + 1012) = 11;
      return (unsigned int)v18;
    }
    goto LABEL_40;
  }
  return result;
}
