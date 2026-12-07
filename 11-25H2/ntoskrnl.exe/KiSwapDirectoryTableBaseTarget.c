/*
 * XREFs of KiSwapDirectoryTableBaseTarget
 * Callers:
 *     KiExecuteAllDpcs
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     KiLoadDirectoryTableBase
 *     MmStealTopLevelPage
 */

volatile signed __int32 *__fastcall KiSwapDirectoryTableBaseTarget(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        __int64 a4)
{
  _KPROCESS *v4; // r15
  signed __int32 v7; // eax
  unsigned int v8; // edi
  volatile signed __int32 v9; // eax
  unsigned int v10; // ebp
  char v11; // r14
  signed __int32 v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // ebp
  char v15; // r14
  volatile signed __int32 *result; // rax
  signed __int32 v17; // ecx
  signed __int32 v18; // edx
  volatile signed __int32 v19; // r8d
  signed __int32 v20; // ecx
  signed __int32 v21; // edx
  volatile signed __int32 v22; // r8d
  int v23; // esi
  int v24; // esi
  __int32 v25; // [rsp+68h] [rbp+10h] BYREF
  volatile signed __int32 *v26; // [rsp+70h] [rbp+18h]
  __int32 v27; // [rsp+78h] [rbp+20h] BYREF

  v26 = a3;
  v4 = *(_KPROCESS **)(a2 + 8);
  v7 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v8 = ~v7 & 0x80000000;
  if ( (v7 & 0x3FFFFFFF) != 0 )
  {
    v9 = *(_DWORD *)a4;
    v10 = 0;
    v11 = 0;
    while ( (v9 & 0x80000000) != v8 )
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v11;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v11 & 7) == 0 )
        {
          v17 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v8 )
          {
            v18 = *(_DWORD *)a4;
            v19 = *(_DWORD *)a4;
            do
            {
              v23 = v17 | 0x40000000;
              v17 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v17 | 0x40000000, v18);
              if ( v17 == v19 )
              {
                v25 = v23;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v25, 4LL);
                  v17 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v23 );
              }
              v18 = v17;
              v19 = v17;
            }
            while ( (v17 & 0x80000000) != v8 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v10);
        }
      }
      else
      {
        _mm_pause();
      }
      v9 = *(_DWORD *)a4;
    }
  }
  else
  {
    v25 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v8);
    if ( (v25 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
  }
  if ( (unsigned int)MmStealTopLevelPage(*(_QWORD *)(a2 + 16)) )
  {
    *(_BYTE *)a2 = 1;
  }
  v12 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v13 = ~v12 & 0x80000000;
  if ( (v12 & 0x3FFFFFFF) != 0 )
  {
    v14 = 0;
    v15 = 0;
    while ( (*(_DWORD *)a4 & 0x80000000) != v13 )
    {
      if ( (++v14 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v15;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v15 & 7) == 0 )
        {
          v20 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v13 )
          {
            v21 = *(_DWORD *)a4;
            v22 = *(_DWORD *)a4;
            do
            {
              v24 = v20 | 0x40000000;
              v20 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v20 | 0x40000000, v21);
              if ( v20 == v22 )
              {
                v27 = v24;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v27, 4LL);
                  v20 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v24 );
              }
              v21 = v20;
              v22 = v20;
            }
            while ( (v20 & 0x80000000) != v13 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v14);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    v27 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v13);
    if ( (v27 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
  }
  if ( *(_BYTE *)a2 && KeGetCurrentThread()->ApcState.Process == v4 )
  {
    KiLoadDirectoryTableBase((__int64)v4, v4->DirectoryTableBase);
  }
  result = v26;
  _InterlockedDecrement(v26);
  return result;
}
