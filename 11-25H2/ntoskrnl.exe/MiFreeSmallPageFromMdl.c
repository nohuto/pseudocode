/*
 * XREFs of MiFreeSmallPageFromMdl
 * Callers:
 *     MiFreeMdlPageRun
 *     MiFreeSecureKernelPage
 *     MiZeroAndReleasePages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetPfnSlabType
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPfnEnclave
 *     MiLockPageInline
 *     MiReleaseNonPagedResources
 *     MiReleaseNonPagedResourcesNotExposed
 */

unsigned __int64 __fastcall MiFreeSmallPageFromMdl(__int64 a1, char a2, char a3, __int64 a4)
{
  __int64 v7; // rbx
  unsigned __int8 v8; // bp
  unsigned int v9; // edi
  __int64 v10; // r14
  __int64 v11; // rdx
  __int16 v12; // r9
  ULONG_PTR v13; // r10
  __int16 v14; // r11
  __int64 v15; // r15
  bool v16; // zf
  unsigned __int64 v17; // rdi
  __int64 *v19; // rcx
  int v20; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+80h] [rbp+18h]
  int v22; // [rsp+80h] [rbp+18h]
  int v23; // [rsp+80h] [rbp+18h]

  v7 = 48 * a1 - 0x220000000000LL;
  v8 = 17;
  v20 = a3 & 2;
  if ( (a3 & 2) == 0 )
  {
    if ( (a3 & 8) != 0 )
    {
      v9 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v9 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v9);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
    }
    else
    {
      v8 = MiLockPageInline(v7);
    }
  }
  v10 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
  if ( (unsigned int)MiIsPfnEnclave(v7) )
  {
    v15 = 0LL;
  }
  else
  {
    if ( ((a2 & 1) != 0 && a4 || (a3 & 4) != 0 && (unsigned int)MiGetPfnSlabType(v7) != 9) && v12 == v14 )
    {
      v17 = 0LL;
      v23 = *(_DWORD *)(v7 + 32);
      BYTE2(v23) = BYTE2(v23) & 0xF8 | 5;
      *(_DWORD *)(v7 + 32) = v23;
      v19 = *(__int64 **)(a4 + 80);
      if ( *v19 != a4 + 72 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v7 = a4 + 72;
      *(_QWORD *)(v7 + 8) = v19;
      *v19 = v7;
      *(_QWORD *)(a4 + 80) = v7;
      ++*(_QWORD *)(a4 + 88);
      goto LABEL_13;
    }
    v15 = 1LL;
  }
  *(_QWORD *)(v7 + 24) &= 0xC000000000000000uLL;
  v21 = *(_DWORD *)(v7 + 32);
  v16 = (_WORD)v21 == 2;
  LOWORD(v21) = v21 - 2;
  *(_DWORD *)(v7 + 32) = v21;
  if ( v16 )
  {
    MiInsertPageInFreeOrZeroedList(v13);
    v17 = 0LL;
    if ( (a3 & 1) == 0 )
    {
      v17 = v15;
    }
  }
  else
  {
    v22 = *(_DWORD *)(v7 + 32);
    BYTE2(v22) |= 7u;
    *(_DWORD *)(v7 + 32) = v22;
    *(_QWORD *)(v7 + 24) |= 0x4000000000000000uLL;
    v17 = 0LL;
  }
LABEL_13:
  if ( !v20 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v8 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = v8;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
      }
      __writecr8(v8);
    }
  }
  if ( v17 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      MiReleaseNonPagedResourcesNotExposed(v10, v17);
    }
    else
    {
      MiReleaseNonPagedResources(v10, v17);
    }
  }
  return v17;
}
