/*
 * XREFs of MiFreeInitializationCode
 * Callers:
 *     MiFreeDriverInitialization
 *     MiFreeKernelPadSections
 *     MmDiscardDriverSection
 * Callees:
 *     KeBugCheckEx
 *     KeReservePrivilegedPages
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiBadRefCount
 *     MiDecommitPages
 *     MiFreeBootDriverPages
 *     MiFreeLargeInitializationCodePages
 *     MiGetControlAreaPartition
 *     MiGetExtendedLoaderBitmap
 *     MiGetPteAddress
 *     MiSectionControlArea
 *     MiUnmapReturnCharges
 *     MiVaToPfnEx
 *     RtlClearBits
 *     RtlSetBitsEx
 */

__int64 __fastcall MiFreeInitializationCode(_QWORD *a1, unsigned __int64 a2, __int64 a3, int a4)
{
  PVOID v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r14
  ULONG_PTR v7; // r12
  unsigned __int64 v8; // rbx
  __int64 PteAddress; // rax
  __int64 v10; // rdx
  __int64 v11; // r15
  RTL_BITMAP *ExtendedLoaderBitmap; // rax
  __int64 i; // rdx
  ULONG *ControlAreaPartition; // r13
  unsigned __int64 v15; // r15
  __int64 v16; // r13
  __int64 v17; // rsi
  __int64 v18; // rcx
  ULONG_PTR v19; // rdi
  int v20; // eax
  ULONG *v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  PVOID v24; // rt1
  __int64 result; // rax
  __int128 v26; // [rsp+40h] [rbp-40h] BYREF
  __int128 v27; // [rsp+50h] [rbp-30h]
  __int128 v28; // [rsp+60h] [rbp-20h]
  __int64 v29; // [rsp+70h] [rbp-10h]
  __int64 v31; // [rsp+D0h] [rbp+50h]

  v29 = 0LL;
  v4 = a1;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( !a4 )
  {
    v4 = (PVOID)a1[6];
  }
  v5 = 0LL;
  if ( !a4 )
  {
    v5 = (__int64)a1;
  }
  v6 = (__int64)(a2 << 25) >> 16;
  v31 = (__int64)(a3 - a2) >> 3;
  v7 = v31 + 1;
  v8 = v31 + 1;
  PteAddress = MiGetPteAddress((unsigned __int64)v4);
  v11 = (v10 - PteAddress) >> 3;
  if ( v5 )
  {
    ExtendedLoaderBitmap = (RTL_BITMAP *)MiGetExtendedLoaderBitmap(v5);
    RtlClearBits(ExtendedLoaderBitmap, v11, v8);
  }
  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    if ( *(PVOID *)(*((_QWORD *)&MiState + i + 448) + 48LL) == v4 )
    {
      RtlSetBitsEx((__int64)&unk_140E2DAC8, (unsigned int)v11, v8);
      break;
    }
  }
  ControlAreaPartition = &MiSystemPartition;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v6) )
  {
    v15 = v6;
    while ( v8 )
    {
      v16 = MiVaToPfnEx(v15);
      v17 = 48 * v16 - 0x220000000000LL;
      if ( (unsigned __int16)*(_DWORD *)(v17 + 32) != 1 )
      {
        MiBadRefCount(v17);
      }
      v18 = v16 & 0x1FF;
      v19 = v8;
      if ( 512 - v18 <= v8 )
      {
        v19 = 512 - v18;
      }
      if ( (MiFlags & 0x8000) != 0 && (MiFlags & 0x4000) != 0 )
      {
        v20 = KeReservePrivilegedPages(0LL, v15, v19, 0xAu);
        if ( v20 < 0 )
        {
          KeBugCheckEx(0x1Au, 0x101DuLL, v15, v19, v20);
        }
      }
      MiFreeLargeInitializationCodePages(v17, v16, v19);
      v15 += v19 << 12;
      v8 -= v19;
    }
    _InterlockedAdd((volatile signed __int32 *)&xmmword_140E2DAE8, -(int)v7);
    _InterlockedAdd64(&qword_140E37858, -(__int64)v7);
    *((_QWORD *)&v27 + 1) = v31 + 1;
    v21 = &MiSystemPartition;
    *(_QWORD *)&v26 = v31 + 1;
  }
  else
  {
    if ( !v5 )
    {
      MiFreeBootDriverPages(0LL, v4, a2, v8);
      goto LABEL_35;
    }
    v22 = *(_QWORD *)(v5 + 112);
    if ( v22 )
    {
      v23 = MiSectionControlArea(v22);
      ControlAreaPartition = (ULONG *)MiGetControlAreaPartition(v23);
    }
    MiDecommitPages(a2, v8, v22, 0LL, 0LL, 0, 0LL, (__int64)&v26);
    if ( v4 == PsNtosImageBase || (v24 = *(PVOID *)&KeNumberProcessorsGroup0[17], v4 == v24) )
    {
      _InterlockedAdd64(&qword_140E37858, -*((_QWORD *)&v27 + 1));
      _InterlockedAdd((_DWORD *)&xmmword_140E2DAE8 + 2, v26 - DWORD2(v27));
    }
    else
    {
      _InterlockedAdd(&dword_140E37870, -DWORD2(v27));
      _InterlockedExchangeAdd((_DWORD *)&xmmword_140E2DAE8 + 3, v26 - DWORD2(v27));
    }
    *(_QWORD *)&v26 = *((_QWORD *)&v27 + 1);
    v21 = ControlAreaPartition;
  }
  MiUnmapReturnCharges((__int64)v21, (unsigned __int64 *)&v26);
LABEL_35:
  result = MiFlags;
  if ( (MiFlags & 0x8000) != 0 && (MiFlags & 0x4000) != 0 )
  {
    result = MI_IS_PHYSICAL_ADDRESS(v6);
    if ( !(_DWORD)result )
    {
      result = KeReservePrivilegedPages(0LL, v6, (int)v31 + 1, 8u);
      if ( (int)result < 0 )
      {
        KeBugCheckEx(0x1Au, 0x101EuLL, v6, v7, (int)result);
      }
    }
  }
  return result;
}
