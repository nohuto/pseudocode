/*
 * XREFs of MiPruneStandbyPages
 * Callers:
 *     MiRebalanceZeroFreeLists
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFreeZeroPagesNeeded
 *     MiGetPage
 *     MiGetPfnChannel
 *     MiInitializePageColorBase
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsFreeZeroPfnCold
 *     MiLockPageInline
 *     MiNodeFreeZeroPages
 *     MiPageToNode
 *     MiRemoveLowestPriorityStandbyPage
 *     MiSwapNumaStandbyPage
 *     MiUnlockPage
 */

void __fastcall MiPruneStandbyPages(__int64 a1, unsigned int a2, unsigned __int8 a3, __int64 a4)
{
  int v4; // r12d
  unsigned int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // rbp
  unsigned __int64 v11; // r15
  unsigned __int8 v12; // r14
  __int64 v13; // rbp
  int IsFreeZeroPfnCold; // eax
  int v15; // ecx
  unsigned int v16; // ecx
  __int64 v17; // rbx
  char PfnChannel; // al
  unsigned __int64 v19; // rbx
  ULONG_PTR v20; // r14
  unsigned __int64 i; // r15
  unsigned __int32 v22; // eax
  ULONG_PTR Page; // rax
  ULONG_PTR v24; // r14
  unsigned __int8 v25; // bl
  ULONG_PTR v26; // rax
  int v27; // [rsp+24h] [rbp-54h]
  ULONG_PTR v28; // [rsp+28h] [rbp-50h]
  __int128 v29; // [rsp+30h] [rbp-48h] BYREF
  __int64 v31; // [rsp+80h] [rbp+8h]
  unsigned int v32; // [rsp+88h] [rbp+10h]
  int v33; // [rsp+88h] [rbp+10h]

  v4 = 2;
  v29 = 0LL;
  v6 = 1;
  v7 = a1;
  v27 = *(_DWORD *)(57216LL * a2 + *(_QWORD *)(a1 + 16) + 15184) & 1;
  v8 = 0LL;
  while ( 1 )
  {
    v32 = v6;
    if ( v6 >= (unsigned __int16)KeNumberNodes )
    {
      break;
    }
    v9 = *(unsigned int *)(qword_140E2DC50 + 4LL * (v6 + a2 * (unsigned __int16)KeNumberNodes));
    v10 = *(_QWORD *)(v7 + 16) + 57216 * v9;
    if ( *(_QWORD *)(v10 + 14976) || (MiFlags & 0x30) == 0 )
    {
      v11 = 0LL;
      v12 = 0;
      if ( MmNumberOfChannels )
      {
        do
        {
          v11 += MiNodeFreeZeroPages(v10, a3, 0x80000);
          ++v12;
        }
        while ( v12 < (unsigned __int8)MmNumberOfChannels );
        v4 = 2;
        if ( v11 > 0x10000 )
        {
          MiInitializePageColorBase(0LL, 3, v9 + 1, (__int64)&v29);
          for ( i = v11 - 0x10000; i; --i )
          {
            v22 = _InterlockedExchangeAdd((volatile signed __int32 *)v29, 1u);
            Page = MiGetPage(
                     a1,
                     DWORD2(v29) ^ (unsigned int)(unsigned __int8)(BYTE8(v29) ^ (v22
                                                                               % dword_140E2DD40[(*((_QWORD *)&v29 + 1) >> 16) & 3LL])),
                     69632);
            v28 = Page;
            if ( Page != -1LL )
            {
              v24 = MiSwapNumaStandbyPage(Page, a2, a3, 4096);
              v25 = MiLockPageInline(48 * v24 - 0x220000000000LL);
              MiInsertPageInFreeOrZeroedList(v24, 2);
              MiUnlockPage(48 * v24 - 0x220000000000LL, v25);
              if ( v24 == v28 )
              {
                return;
              }
              if ( ++v8 == a4 )
              {
                a4 = MiFreeZeroPagesNeeded(a1, a2, a3);
                if ( !a4 )
                {
                  return;
                }
                v8 = 0LL;
              }
            }
          }
        }
      }
      v7 = a1;
    }
    v6 = v32 + 1;
  }
  while ( 1 )
  {
    v20 = MiRemoveLowestPriorityStandbyPage(v7, 8u, 0);
    if ( v20 == -1LL )
    {
      break;
    }
    v31 = v8;
    v33 = 0;
    v13 = 48 * v20 - 0x220000000000LL;
    ++v8;
    IsFreeZeroPfnCold = MiIsFreeZeroPfnCold(v13);
    v15 = v4;
    v4 |= 0x400u;
    v16 = v15 & 0xFFFFFBFF;
    if ( !IsFreeZeroPfnCold )
    {
      v4 = v16;
    }
    v17 = (unsigned int)MiPageToNode(v20);
    PfnChannel = MiGetPfnChannel(48 * v20 - 0x220000000000LL);
    if ( (_DWORD)v17 != a2 || PfnChannel != a3 && v27 )
    {
      if ( (unsigned __int64)MiNodeFreeZeroPages(*(_QWORD *)(v7 + 16) + 57216 * v17, PfnChannel, 0x80000) >= 0x200 )
      {
        v26 = MiSwapNumaStandbyPage(v20, a2, a3, 12288);
        if ( v26 == v20 )
        {
          v33 = 1;
        }
        else
        {
          v20 = v26;
          v13 = 48 * v26 - 0x220000000000LL;
          v4 &= ~0x400u;
        }
      }
      else
      {
        v8 = v31;
      }
    }
    v19 = (unsigned __int8)MiLockPageInline(v13);
    MiInsertPageInFreeOrZeroedList(v20, v4);
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v19 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
      }
      __writecr8(v19);
    }
    if ( v33 )
    {
      break;
    }
    if ( v8 == a4 )
    {
      a4 = MiFreeZeroPagesNeeded(v7, a2, a3);
      if ( !a4 )
      {
        return;
      }
      v8 = 0LL;
    }
  }
}
