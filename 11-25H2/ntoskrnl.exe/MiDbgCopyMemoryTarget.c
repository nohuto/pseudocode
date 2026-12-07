/*
 * XREFs of MiDbgCopyMemoryTarget
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeFlushSingleTb
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MI_READ_PTE_LOCK_FREE
 *     MiCopyFromUntrustedMemory
 *     MiCopyToUntrustedMemory
 *     MiFillPteHierarchy
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiRealVaToFlushType
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiDbgCopyMemoryTarget(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4)
{
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  _BYTE *v9; // rbp
  __int64 i; // rbx
  unsigned __int64 v11; // r15
  __int64 v12; // rax
  unsigned __int64 LeafVa; // rbx
  BOOL v14; // eax
  int v15; // r11d
  unsigned int v16; // r9d
  _BYTE *v17; // rcx
  int v18; // eax
  int v19; // esi
  volatile signed __int32 v20; // eax
  unsigned int v21; // esi
  char v22; // r14
  signed __int32 v23; // ecx
  signed __int32 v24; // edx
  volatile signed __int32 v25; // r8d
  int v26; // ebp
  __int64 result; // rax
  unsigned int v28; // ebx
  unsigned int v29; // esi
  char v30; // r14
  signed __int32 v31; // ecx
  signed __int32 v32; // edx
  volatile signed __int32 v33; // r8d
  int v34; // ebp
  size_t Size; // [rsp+20h] [rbp-78h]
  int v36; // [rsp+30h] [rbp-68h]
  __int32 v37; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v38[2]; // [rsp+48h] [rbp-50h] BYREF
  __int32 v39; // [rsp+B8h] [rbp+20h] BYREF

  memset(v38, 0, sizeof(v38));
  v7 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v8 = ~v7 & 0x80000000;
  if ( (v7 & 0x3FFFFFFF) != 0 )
  {
    v20 = *(_DWORD *)a4;
    v21 = 0;
    v22 = 0;
    while ( (v20 & 0x80000000) != v8 )
    {
      if ( (++v21 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v22;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v22 & 7) == 0 )
        {
          v23 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v8 )
          {
            v24 = *(_DWORD *)a4;
            v25 = *(_DWORD *)a4;
            do
            {
              v26 = v23 | 0x40000000;
              v23 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v23 | 0x40000000, v24);
              if ( v23 == v25 )
              {
                v39 = v26;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v39, 4LL);
                  v23 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v26 );
              }
              v24 = v23;
              v25 = v23;
            }
            while ( (v23 & 0x80000000) != v8 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v21);
        }
      }
      else
      {
        _mm_pause();
      }
      v20 = *(_DWORD *)a4;
    }
  }
  else
  {
    v39 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v8);
    if ( (v39 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    v9 = *(_BYTE **)a2;
    MiFillPteHierarchy(*(_QWORD *)a2, (unsigned __int64 *)v38);
    for ( i = 3LL; ; --i )
    {
      v11 = *((_QWORD *)v38 + i);
      v12 = MI_READ_PTE_LOCK_FREE(v11);
      if ( (v12 & 1) == 0 )
      {
        goto LABEL_17;
      }
      if ( (v12 & 0x80u) != 0LL || !i )
      {
        break;
      }
    }
    if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
    {
      if ( (v12 & 0x800) == 0 )
      {
LABEL_17:
        v19 = -1073741819;
        goto LABEL_18;
      }
      if ( (v12 & 0x42) == 0 )
      {
        MiWriteValidPteNewProtection(v11, v12 | 0x42);
        LeafVa = MiGetLeafVa((unsigned __int64)v9);
        MiGetSystemRegionType(LeafVa);
        v14 = MiRealVaToFlushType(LeafVa);
        KeFlushSingleTb((unsigned __int64)v9, v14, v15 != 0 ? 2 : 0);
      }
    }
    v16 = *(_DWORD *)(a2 + 20);
    v17 = *(_BYTE **)(a2 + 8);
    if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
    {
      LODWORD(Size) = *(_DWORD *)(a2 + 16);
      v18 = MiCopyToUntrustedMemory(v9, -1LL, 0LL, (unsigned __int64)v17, Size, v16, v36, 1);
    }
    else
    {
      v18 = MiCopyFromUntrustedMemory(v17, v9, *(_DWORD *)(a2 + 16), v16);
    }
    v19 = v18;
LABEL_18:
    *(_DWORD *)(a2 + 28) = v19;
  }
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v28 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v29 = 0;
    v30 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v28 )
      {
        break;
      }
      if ( (++v29 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v30;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v30 & 7) == 0 )
        {
          v31 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v28 )
          {
            v32 = *(_DWORD *)a4;
            v33 = *(_DWORD *)a4;
            do
            {
              v34 = v31 | 0x40000000;
              v31 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v31 | 0x40000000, v32);
              if ( v31 == v33 )
              {
                v37 = v34;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v37, 4LL);
                  v31 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v34 );
              }
              v32 = v31;
              v33 = v31;
            }
            while ( (v31 & 0x80000000) != v28 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v29);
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
    v37 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v28);
    if ( (v37 & 0x40000000) != 0 )
    {
      result = KeWakeAddressAll(a4);
    }
  }
  _InterlockedDecrement(a3);
  return result;
}
