/*
 * XREFs of MiUpdateBootHpatPagesInUse
 * Callers:
 *     MiHandleBootImage
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAcquireNonPagedResources
 *     MiFindLoaderAppliedHotPatchEntry
 *     MiGetPfnSlabType
 *     MiIsPfnFromChargedSlabAllocation
 *     MiMarkPfnVerified
 *     MiUpdatePageFileHighInPte
 */

unsigned __int64 __fastcall MiUpdateBootHpatPagesInUse(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 *LoaderAppliedHotPatchEntry; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int8 v9; // cf
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  _QWORD *v15; // r12
  unsigned __int8 CurrentIrql; // bp
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r9
  int IsPfnFromChargedSlabAllocation; // eax
  __int64 v21; // rdx
  PVOID v22; // rcx
  PVOID v23; // rt1
  int v24[14]; // [rsp+20h] [rbp-38h] BYREF
  int v25; // [rsp+78h] [rbp+20h]

  if ( !dword_140E3772C )
  {
    return 0LL;
  }
  LoaderAppliedHotPatchEntry = MiFindLoaderAppliedHotPatchEntry(a1, a3);
  if ( !LoaderAppliedHotPatchEntry )
  {
    return 0LL;
  }
  v9 = _bittest16((const signed __int16 *)(v7 + 110), 9u);
  v10 = 0LL;
  if ( v9 )
  {
    v11 = *((unsigned int *)LoaderAppliedHotPatchEntry + 13);
  }
  else
  {
    v11 = *((unsigned int *)LoaderAppliedHotPatchEntry + 12);
  }
  v12 = 8 * v11;
  LOBYTE(v10) = (v12 & 0xFFF) != 0;
  v13 = (v12 >> 12) + v10;
  v8 = 2 * v13;
  if ( 2 * v13 )
  {
    v14 = 0LL;
    v15 = &a2[2 * v13];
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    while ( a2 < v15 )
    {
      v17 = 48 * ((*a2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v24[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(v24);
        }
        while ( *(__int64 *)(v17 + 24) < 0 );
      }
      if ( ((*(_QWORD *)(v17 + 40) >> 60) & 7) != 3 )
      {
        MiMarkPfnVerified(v17, 4);
      }
      if ( (unsigned int)MiGetPfnSlabType(v17) == 9 )
      {
        _InterlockedIncrement64(&qword_140E3DB40);
        v21 = 1LL;
      }
      else
      {
        IsPfnFromChargedSlabAllocation = MiIsPfnFromChargedSlabAllocation(v17, v18);
        if ( !IsPfnFromChargedSlabAllocation )
        {
          ++v14;
        }
        v21 = v19 + (IsPfnFromChargedSlabAllocation != 0 ? 4 : 0);
      }
      HIWORD(v25) = HIWORD(*(_DWORD *)(v17 + 32));
      LOWORD(v25) = v19;
      *(_DWORD *)(v17 + 32) = v25;
      *(_QWORD *)(v17 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v17 + 16), v21);
      _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      ++a2;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v14 )
    {
      MiAcquireNonPagedResources(&MiSystemPartition, v14, 0LL, 0);
      qword_140E3DB68 += v14;
    }
    _InterlockedAdd64(&qword_140E2DE68, v8);
    v22 = *(PVOID *)(a1 + 48);
    if ( v22 == PsNtosImageBase || (v23 = *(PVOID *)&KeNumberProcessorsGroup0[17], v22 == v23) )
    {
      _InterlockedAdd64(&qword_140E37858, v14 - v8);
    }
    else
    {
      _InterlockedExchangeAdd(&dword_140E37870, v14 - v8);
    }
  }
  return v8;
}
