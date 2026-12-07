/*
 * XREFs of MiHandleDriverNonPagedSections
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 *     MmLoadSystemImageEx
 *     MmRegisterHotPatches
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiDisablePagingOfDriver
 *     MiGetExtendedLoaderBitmap
 *     MiGetPteAddress
 *     MiLockCode
 *     MiSnapDriverRange
 *     MiUnlockCodePage
 *     RtlFindNextForwardRunClear
 *     RtlFindSetBits
 */

__int64 __fastcall MiHandleDriverNonPagedSections(__int64 a1, char a2)
{
  unsigned __int64 v3; // rcx
  unsigned int v5; // esi
  ULONG v6; // ebp
  __int64 v7; // r15
  RTL_BITMAP *ExtendedLoaderBitmap; // r14
  __int64 v9; // r13
  ULONG SetBits; // eax
  ULONG v11; // ebx
  ULONG NextForwardRunClear; // eax
  unsigned int SizeOfBitMap; // edx
  ULONG v14; // r12d
  __int64 PteAddress; // rbx
  int v16; // edx
  __int64 v17; // rax
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // ebp
  unsigned __int64 v21; // r14
  unsigned int v22; // eax
  unsigned __int64 v23; // rbx
  unsigned __int64 v25; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 StartingRunIndex; // [rsp+80h] [rbp+18h] BYREF

  StartingRunIndex = 0LL;
  v3 = *(_QWORD *)(a1 + 48);
  v25 = 0LL;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v3) )
  {
    return 0LL;
  }
  v5 = 0;
  if ( (dword_140FC61F4 & 1) != 0 || (a2 & 2) != 0 )
  {
    v20 = 0;
    v21 = 0LL;
    while ( 1 )
    {
      v22 = MiSnapDriverRange(a1, v20, 8, 0LL, &StartingRunIndex, &v25);
      v23 = StartingRunIndex;
      v20 = v22;
      if ( !StartingRunIndex )
      {
        goto LABEL_20;
      }
      if ( v21 )
      {
        if ( StartingRunIndex == v21 )
        {
          return v5;
        }
        MiUnlockCodePage(StartingRunIndex, v25, 0);
LABEL_20:
        if ( !v20 )
        {
          return v5;
        }
      }
      else
      {
        v5 = MiLockCode(a1, StartingRunIndex, v25, 2);
        if ( (v5 & 0x80000000) == 0 )
        {
          goto LABEL_20;
        }
        v20 = 0;
        v21 = v23;
      }
    }
  }
  MiDisablePagingOfDriver(a1);
  LODWORD(v25) = 1;
  v6 = 0;
  v7 = 0LL;
  ExtendedLoaderBitmap = (RTL_BITMAP *)MiGetExtendedLoaderBitmap(a1);
  while ( 1 )
  {
    LODWORD(StartingRunIndex) = 0;
    v9 = *(_QWORD *)(a1 + 48);
    if ( v6 == ExtendedLoaderBitmap->SizeOfBitMap )
    {
      break;
    }
    SetBits = RtlFindSetBits(ExtendedLoaderBitmap, 1u, v6);
    v11 = SetBits;
    if ( SetBits < v6 || SetBits == -1 )
    {
      break;
    }
    NextForwardRunClear = RtlFindNextForwardRunClear(ExtendedLoaderBitmap, SetBits, (PULONG)&StartingRunIndex);
    SizeOfBitMap = StartingRunIndex;
    if ( !NextForwardRunClear )
    {
      SizeOfBitMap = ExtendedLoaderBitmap->SizeOfBitMap;
    }
    v14 = SizeOfBitMap;
    PteAddress = MiGetPteAddress(v9 + (v11 << 12));
    v17 = (unsigned int)(v16 - 1);
    if ( (_DWORD)v25 == 1 )
    {
      v18 = MiLockCode(a1, PteAddress, PteAddress + 8 * v17, 2);
      v5 = v18;
      if ( v18 < 0 )
      {
        v7 = PteAddress;
      }
      v6 = 0;
      if ( v18 >= 0 )
      {
        v6 = v14;
      }
      v19 = 0;
      if ( v18 >= 0 )
      {
        v19 = v25;
      }
      LODWORD(v25) = v19;
    }
    else
    {
      if ( PteAddress == v7 )
      {
        return v5;
      }
      MiUnlockCodePage(PteAddress, PteAddress + 8 * v17, 0);
      v6 = v14;
    }
  }
  return v5;
}
