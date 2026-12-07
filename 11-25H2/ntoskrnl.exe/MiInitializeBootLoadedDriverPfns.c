/*
 * XREFs of MiInitializeBootLoadedDriverPfns
 * Callers:
 *     MiInitializeSystemImageRegion
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAcquireNonPagedResources
 *     MiActOnLargeKernelHalPages
 *     MiInitializeBootLoadedDriverPfnRange
 */

__int64 __fastcall MiInitializeBootLoadedDriverPfns(__int64 a1)
{
  __int64 *v1; // r12
  __int64 *i; // r14
  unsigned __int64 v3; // rsi
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  _QWORD *v7; // r15
  unsigned __int64 v8; // rbp
  __int64 v9; // rt1
  unsigned __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rt1
  __int64 v13; // rt1

  v1 = (__int64 *)(a1 + 16);
  for ( i = *(__int64 **)(a1 + 16); i != v1; i = (__int64 *)*i )
  {
    v3 = i[6];
    v4 = (_QWORD *)(((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v5 = ((unsigned __int64)*((unsigned int *)i + 16) + 4095) >> 12;
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v3) )
    {
      if ( (MiFlags & 0x8000) != 0 )
      {
        MiActOnLargeKernelHalPages((char *)v3, (__int64)MiValidateKernelHalLargePageRange, 0);
      }
      v6 = (unsigned __int64)(unsigned int)dword_140E3772C >> 12;
      if ( v6 )
      {
        MiInitializeBootLoadedDriverPfnRange(&v4[(v5 + 511) & 0xFFFFFFFFFFFFFE00uLL], v6, 1);
      }
    }
    else
    {
      v7 = &v4[v5];
      v8 = MiInitializeBootLoadedDriverPfnRange(v4, v5, 0);
      if ( (PVOID)v3 == PsNtosImageBase || (v9 = *(_QWORD *)&KeNumberProcessorsGroup0[17], v3 == v9) )
      {
        v10 = (unsigned int)dword_140E3772C;
      }
      else
      {
        v10 = (unsigned int)(dword_140E37730 + dword_140E3772C);
      }
      v11 = v10 >> 12;
      if ( v11 )
      {
        v5 += v11;
        MiInitializeBootLoadedDriverPfnRange(v7, v11, 1);
        v7 += v11;
      }
      if ( (PVOID)v3 != PsNtosImageBase )
      {
        v12 = *(_QWORD *)&KeNumberProcessorsGroup0[17];
        if ( v3 != v12 )
        {
          if ( dword_140E2D9B8 )
          {
            v5 += (unsigned int)dword_140E2D9B8;
            MiInitializeBootLoadedDriverPfnRange(v7, (unsigned int)dword_140E2D9B8, 0);
          }
        }
      }
      if ( v8 )
      {
        if ( (int)MiAcquireNonPagedResources(&MiSystemPartition, v8, 0LL, 0) < 0 )
        {
          return 0LL;
        }
        _InterlockedAdd64(&qword_140E37858, v8);
      }
      if ( (PVOID)v3 != PsNtosImageBase )
      {
        v13 = *(_QWORD *)&KeNumberProcessorsGroup0[17];
        if ( v3 != v13 )
        {
          _InterlockedAdd(&dword_140E37870, v5);
          _InterlockedAdd64(&qword_140E37858, -(__int64)v5);
        }
      }
    }
  }
  return 1LL;
}
