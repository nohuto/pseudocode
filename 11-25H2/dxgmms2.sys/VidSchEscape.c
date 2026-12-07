/*
 * XREFs of VidSchEscape
 * Callers:
 *     <none>
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     VidSchiForceTdr
 */

__int64 __fastcall VidSchEscape(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // ecx
  unsigned int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  ULONG64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rcx
  _BYTE v20[48]; // [rsp+50h] [rbp-38h] BYREF

  v4 = -1073741811;
  if ( !*(_DWORD *)a2 )
  {
    v12 = *(_DWORD *)(a2 + 4) != 0;
    v13 = *(_DWORD *)(a1 + 2792) & 0xFFFFFFFE;
    goto LABEL_39;
  }
  if ( *(_DWORD *)a2 != 2 )
  {
    if ( *(_DWORD *)a2 != 4 )
    {
      switch ( *(_DWORD *)a2 )
      {
        case 5:
          g_TdrConfig[6] = *(_DWORD *)(a2 + 4);
          g_TdrConfig[7] = *(_DWORD *)(a2 + 8);
          return 0;
        case 6:
          VidSchiForceTdr(a1);
          return 0;
        case 7:
          *(_DWORD *)(a1 + 248) = *(_DWORD *)(a2 + 4);
          return 0;
        case 8:
          if ( !RtlIsZeroMemory((PVOID)(a2 + 32), 0x10uLL) )
          {
            WdLogSingleEntry1(1LL, -1073741811LL);
            WdLogGlobalForLineNumber = 9485;
            DxgkLogInternalTriageEvent(
              v5,
              0x40000LL,
              v6,
              (__int64)L"Reserved fields should not be set, returning 0x%I64x",
              -1073741811LL,
              0LL,
              0LL,
              0LL);
            return v4;
          }
          v7 = *(unsigned int *)(a2 + 12);
          v8 = *(_DWORD *)(a2 + 16);
          if ( !(_DWORD)v7 )
          {
            v9 = v8;
            if ( v8 > *(_DWORD *)(a1 + 40) )
            {
              WdLogSingleEntry1(1LL, v8);
              WdLogGlobalForLineNumber = 9497;
LABEL_14:
              DxgkLogInternalTriageEvent(v10, 0x40000LL, v11, (__int64)L"Invalid VidPnSourceId:%u", v9, 0LL, 0LL, 0LL);
              return v4;
            }
            AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v20, (unsigned __int64 *)(a1 + 1984), 1, 0);
            *(_DWORD *)(*(_QWORD *)(a1 + 8 * v9 + 3432) + 83096LL) = *(_DWORD *)(a2 + 28);
            goto LABEL_20;
          }
          if ( (_DWORD)v7 == 1 )
          {
            v9 = *(unsigned int *)(a2 + 16);
            if ( v8 > *(_DWORD *)(a1 + 40) )
            {
              WdLogSingleEntry1(v7, *(unsigned int *)(a2 + 16));
              WdLogGlobalForLineNumber = 9511;
              goto LABEL_14;
            }
            AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v20, (unsigned __int64 *)(a1 + 1984), 1, 0);
            *(_DWORD *)(*(_QWORD *)(a1 + 8 * v9 + 3432) + 83092LL) = *(_DWORD *)(a2 + 24);
LABEL_20:
            v4 = 0;
            AcquireSpinLock::Release((AcquireSpinLock *)v20);
            return v4;
          }
          if ( (_DWORD)v7 != 2 )
          {
            return v4;
          }
          *(_BYTE *)(*((_QWORD *)DXGPROCESS::GetCurrent() + 8) + 138LL) = *(_BYTE *)(a2 + 20);
          return 0;
      }
      return v4;
    }
    v12 = *(_DWORD *)(a2 + 4) != 0 ? 0x100 : 0;
    v13 = *(_DWORD *)(a1 + 2792) & 0xFFFFFEFF;
LABEL_39:
    *(_DWORD *)(a1 + 2792) = v13 | v12;
    return 0;
  }
  v14 = *(_DWORD *)(a2 + 4);
  switch ( v14 )
  {
    case 4:
      *(_BYTE *)(a1 + 3268) |= 8u;
      return 0;
    case 5:
      _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFFFF8);
      return 0;
    case 8:
      v15 = *(unsigned int *)(a2 + 8);
      if ( (unsigned int)v15 < *(_DWORD *)(a1 + 80) )
      {
        v16 = (unsigned int)v15;
        v17 = *(__int64 **)(a1 + 688);
        if ( (unsigned int)v15 < *(_DWORD *)(a1 + 760) )
        {
          v17 += v15;
        }
        v18 = *v17;
        if ( (*(_DWORD *)(*v17 + 12) & 2) != 0 )
        {
          *(_DWORD *)(v18 + 2156) = 1;
          *(_BYTE *)(v18 + 2154) = 1;
          *(_QWORD *)(a1 + 1480) = SharedUserData.TickCountQuad;
          KeSetEvent((PRKEVENT)(a1 + 1448), 0, 0);
          return v4;
        }
        RtlSetBitEx((PRTL_BITMAP_EX)(a1 + 640), v16);
        return 0;
      }
      break;
  }
  return v4;
}
