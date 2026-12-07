/*
 * XREFs of MiDecommitHandlePageFileFormatPte
 * Callers:
 *     MiDecommitPages
 *     MiDeleteVa
 * Callees:
 *     IS_PTE_NOT_DEMAND_ZERO
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiReleasePageFileSpace
 *     MiTransferSoftwarePte
 */

__int64 __fastcall MiDecommitHandlePageFileFormatPte(__int64 a1, ULONG_PTR a2)
{
  unsigned int v2; // ebp
  unsigned __int64 v3; // rbx
  int v5; // ecx
  unsigned __int64 v6; // rdi
  int v7; // r15d
  __int64 v8; // r14
  unsigned __int64 i; // rcx
  unsigned __int16 v11; // ax
  __int16 v12; // dx
  __int64 v13; // r8
  ULONG_PTR v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = a2;
  v2 = *(_DWORD *)(a1 + 192);
  v3 = a2;
  if ( v2 != 1 && *(_DWORD *)(a1 + 96) )
  {
    v2 = 1;
  }
  v5 = *(_DWORD *)(a1 + 156);
  if ( (v5 & 8) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 176);
    v7 = 1;
    v8 = *(_QWORD *)(a1 + 8);
    if ( (v5 & 0x20) != 0 )
    {
      if ( ((a2 >> 5) & 0x1F) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x41792uLL, *(_QWORD *)(a1 + 72), a2, 0LL);
      }
      if ( *(_DWORD *)(a1 + 40) )
      {
        if ( ((a2 >> 5) & 0x1F) != 0x10 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) += v2;
          if ( *(_DWORD *)(a1 + 40) != 3 )
          {
            **(_QWORD **)(a1 + 24) += v2;
          }
        }
        goto LABEL_9;
      }
      if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(a2) )
      {
LABEL_9:
        MiReleasePageFileSpace(v8, v3, v7);
        for ( i = 0LL; i < v2; *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8 * i++) = v6 )
        {
          ;
        }
        if ( !v6 )
        {
          *(_DWORD *)(a1 + 112) += v2;
        }
        return v2;
      }
    }
    else
    {
      if ( !*(_DWORD *)(a1 + 40) )
      {
        if ( ((a2 >> 5) & 0x1F) == 0x10 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) += *(_QWORD *)(a1 + 144);
          return v2;
        }
        if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(a2) )
        {
          _InterlockedAdd64((volatile signed __int64 *)KeGetCurrentThread()->ApcState.Process[1].Padding, -(__int64)v2);
          v3 = v14;
        }
        if ( (v3 & 2) != 0 )
        {
          v11 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v14);
          v12 = *(_WORD *)(*(_QWORD *)(v8 + 8LL * (v11 >> 12) + 18528) + 172LL);
          if ( (v12 & 0x10) != 0 || (v12 & 0x20) != 0 && (v11 & 2) != 0 )
          {
            v3 = v14;
          }
          else
          {
            v3 = v14;
            v7 = 0;
            HIDWORD(v13) = HIDWORD(v14);
            if ( qword_140E2DD00 && (v14 & 0x10) == 0 )
            {
              v13 = v14 & ~qword_140E2DD00;
            }
            v6 = MiTransferSoftwarePte(
                   *(_QWORD *)(a1 + 168),
                   *(_QWORD *)(v8 + 8LL * ((unsigned __int16)v14 >> 12) + 18528),
                   HIDWORD(v13),
                   2);
          }
        }
        goto LABEL_9;
      }
      if ( ((a2 >> 5) & 0x1F) == 0 )
      {
        if ( (v5 & 0x10) != 0 )
        {
          return v2;
        }
        goto LABEL_9;
      }
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL) += v2;
    goto LABEL_9;
  }
  return v2;
}
