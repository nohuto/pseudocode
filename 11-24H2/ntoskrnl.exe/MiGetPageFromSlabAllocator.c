/*
 * XREFs of MiGetPageFromSlabAllocator
 * Callers:
 *     MiGetSlabPage
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAsyncSlabReplenish
 *     MiGetCurrentSlabIdentity
 *     MiGetPageFromSlabAllocatorByIdentity
 *     MiGetPageFromSlabEntry
 *     MiGetRepurposedSlabStandbyPage
 *     MiLockPageInline
 *     MiReleaseSpinLockShared
 *     MiRepurposeStandbySlabPage
 *     MiUnlockPage
 *     MiUpdateSlabPagePlaceholderState
 */

ULONG_PTR __fastcall MiGetPageFromSlabAllocator(__int64 a1, char a2)
{
  unsigned __int8 CurrentSlabIdentity; // bp
  unsigned __int8 v5; // si
  unsigned __int64 v6; // r12
  LONG *v7; // rcx
  __int64 *v8; // rcx
  __int64 v9; // rcx
  ULONG_PTR PageFromSlabEntry; // rdi
  _QWORD *v11; // rdx
  __int64 *v12; // rdx
  __int64 v13; // rcx
  unsigned __int8 v14; // r14
  _QWORD *v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rsi
  __int64 v19; // r15
  __int64 v20; // rax
  _QWORD *i; // rsi
  _QWORD **v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  unsigned int v25; // ebp
  unsigned int v26; // edx
  unsigned int v27; // edx
  LONG *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  KIRQL v31; // [rsp+60h] [rbp+8h]
  char v32; // [rsp+70h] [rbp+18h]
  _QWORD *v33; // [rsp+78h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    CurrentSlabIdentity = MiGetCurrentSlabIdentity((__int64)KeGetCurrentThread());
  }
  else
  {
    CurrentSlabIdentity = -1;
  }
  v5 = CurrentSlabIdentity;
  v32 = CurrentSlabIdentity;
  if ( !*(_QWORD *)(a1 + 96) )
  {
    goto LABEL_36;
  }
  v6 = -1LL;
  v7 = (LONG *)(a1 + 16);
  if ( (a2 & 0x10) != 0 )
  {
    v31 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v7);
  }
  else
  {
    v31 = ExAcquireSpinLockShared(v7);
  }
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    if ( CurrentSlabIdentity == 0xFF )
    {
      goto LABEL_18;
    }
    v8 = (__int64 *)(*(_QWORD *)(a1 + 32) + 8LL * CurrentSlabIdentity);
  }
  else
  {
    v8 = (__int64 *)(a1 + 32);
  }
  if ( !v8 )
  {
    goto LABEL_18;
  }
  v9 = *v8;
  v33 = (_QWORD *)v9;
  if ( !v9 )
  {
    goto LABEL_18;
  }
  if ( CurrentSlabIdentity != 0xFF )
  {
    if ( v9 != 1 )
    {
      v26 = *(_DWORD *)(v9 + 92);
      if ( (v26 & 4) != 0 && ((v26 >> 3) & 0x3F) == CurrentSlabIdentity )
      {
        goto LABEL_12;
      }
    }
    if ( *(int *)(a1 + 140) >= 512 )
    {
      if ( v9 != 1 )
      {
        v6 = *(_QWORD *)(v9 + 40);
      }
      v33 = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 140), 0);
      goto LABEL_14;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
  }
  if ( v9 != 1 )
  {
LABEL_12:
    PageFromSlabEntry = MiGetPageFromSlabEntry(v9, a1);
    if ( PageFromSlabEntry != -1LL )
    {
      v14 = 17;
      goto LABEL_29;
    }
    v33 = 0LL;
  }
LABEL_14:
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    if ( CurrentSlabIdentity == 0xFF )
    {
      goto LABEL_18;
    }
    v11 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL * CurrentSlabIdentity);
  }
  else
  {
    v11 = (_QWORD *)(a1 + 32);
  }
  if ( v11 )
  {
    *v11 = v33;
  }
LABEL_18:
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    if ( CurrentSlabIdentity == 0xFF )
    {
      goto LABEL_48;
    }
    v12 = (__int64 *)(*(_QWORD *)(a1 + 40) + 8LL * CurrentSlabIdentity);
  }
  else
  {
    v12 = (__int64 *)(a1 + 40);
  }
  if ( !v12 )
  {
LABEL_48:
    v33 = 0LL;
    goto LABEL_49;
  }
  v13 = *v12;
  v33 = (_QWORD *)v13;
  if ( v13 )
  {
    if ( CurrentSlabIdentity == 0xFF
      || (v27 = *(_DWORD *)(v13 + 92), (v27 & 4) != 0) && ((v27 >> 3) & 0x3F) == CurrentSlabIdentity )
    {
      PageFromSlabEntry = MiGetPageFromSlabEntry(v13, a1);
      if ( PageFromSlabEntry != -1LL )
      {
        goto LABEL_24;
      }
    }
  }
LABEL_49:
  v19 = 0LL;
  if ( CurrentSlabIdentity == 0xFF )
  {
    v14 = 17;
    goto LABEL_51;
  }
  PageFromSlabEntry = MiGetPageFromSlabAllocatorByIdentity(a1, CurrentSlabIdentity, &v33);
  if ( PageFromSlabEntry == -1LL && *(_QWORD *)(a1 + 176) )
  {
    MiReleaseSpinLockShared((volatile signed __int32 *)(a1 + 16), v31);
    PageFromSlabEntry = MiRepurposeStandbySlabPage(a1, CurrentSlabIdentity);
    if ( PageFromSlabEntry != -1LL )
    {
      v14 = 17;
      goto LABEL_30;
    }
    v32 = -1;
    v28 = (LONG *)(a1 + 16);
    if ( (a2 & 0x10) != 0 )
    {
      v14 = 17;
      v31 = 17;
      ExAcquireSpinLockSharedAtDpcLevel(v28);
    }
    else
    {
      v31 = ExAcquireSpinLockShared(v28);
      v14 = 17;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 164));
    if ( v6 != -1LL )
    {
      v29 = *(_QWORD *)a1;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v29 )
      {
        v29 ^= a1;
      }
      while ( v29 )
      {
        if ( v6 <= *(_QWORD *)(v29 + 48) )
        {
          if ( v6 >= *(_QWORD *)(v29 + 40) )
          {
            break;
          }
          v30 = *(_QWORD *)v29;
        }
        else
        {
          v30 = *(_QWORD *)(v29 + 8);
        }
        if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v30 )
        {
          v29 ^= v30;
        }
        else
        {
          v29 = v30;
        }
      }
      if ( v29 )
      {
        v33 = (_QWORD *)v29;
        PageFromSlabEntry = MiGetPageFromSlabEntry(v29, a1);
        if ( PageFromSlabEntry != -1LL )
        {
          goto LABEL_25;
        }
      }
    }
LABEL_51:
    v20 = *(_QWORD *)(a1 + 8);
    if ( (v20 & 1) != 0 )
    {
      if ( v20 == 1 )
      {
        i = 0LL;
      }
      else
      {
        i = (_QWORD *)(v20 ^ (a1 | 1));
      }
    }
    else
    {
      i = *(_QWORD **)(a1 + 8);
    }
    while ( i )
    {
      v33 = i;
      if ( i == *(_QWORD **)(a1 + 48) )
      {
        v19 = (__int64)i;
      }
      else
      {
        PageFromSlabEntry = MiGetPageFromSlabEntry((__int64)i, a1);
        if ( PageFromSlabEntry != -1LL )
        {
          goto LABEL_25;
        }
      }
      v22 = (_QWORD **)i[1];
      v23 = i;
      if ( v22 )
      {
        v24 = *v22;
        for ( i = (_QWORD *)i[1]; v24; v24 = (_QWORD *)*v24 )
        {
          i = v24;
        }
      }
      else
      {
        while ( 1 )
        {
          i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !i || (_QWORD *)*i == v23 )
          {
            break;
          }
          v23 = i;
        }
      }
    }
    if ( !v19
      || **(_QWORD **)(a1 + 80)
      || (*(_QWORD *)(a1 + 48) = v19 | 2, PageFromSlabEntry = MiGetPageFromSlabEntry(v19, a1), PageFromSlabEntry == -1LL) )
    {
      PageFromSlabEntry = -1LL;
      goto LABEL_29;
    }
    goto LABEL_25;
  }
LABEL_24:
  v14 = 17;
LABEL_25:
  if ( *(_DWORD *)(a1 + 128) != 8 )
  {
    v15 = (_QWORD *)(a1 + 32);
    goto LABEL_27;
  }
  if ( CurrentSlabIdentity != 0xFF )
  {
    v15 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL * CurrentSlabIdentity);
LABEL_27:
    if ( v15 )
    {
      *v15 = v33;
    }
  }
LABEL_29:
  MiReleaseSpinLockShared((volatile signed __int32 *)(a1 + 16), v31);
  if ( PageFromSlabEntry != -1LL )
  {
LABEL_30:
    v16 = *(_DWORD *)(a1 + 128);
    if ( v16 <= 4 && v16 != 2 )
    {
      v17 = 48 * PageFromSlabEntry - 0x220000000000LL;
      if ( (a2 & 0x10) != 0 )
      {
        v25 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v25 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v25);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v17 + 24) < 0 );
        }
      }
      else
      {
        v14 = MiLockPageInline(48 * PageFromSlabEntry - 0x220000000000LL);
      }
      MiUpdateSlabPagePlaceholderState(*(_DWORD *)(a1 + 128), PageFromSlabEntry, 1LL, 0);
      MiUnlockPage(48 * PageFromSlabEntry - 0x220000000000LL, v14);
    }
    goto LABEL_37;
  }
  v5 = v32;
LABEL_36:
  PageFromSlabEntry = MiGetRepurposedSlabStandbyPage(a1);
  if ( PageFromSlabEntry == -1LL )
  {
    if ( *(_QWORD *)(a1 + 176) )
    {
      PageFromSlabEntry = MiRepurposeStandbySlabPage(a1, v5);
      if ( PageFromSlabEntry == -1LL && v5 != 0xFF )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 164));
        PageFromSlabEntry = MiRepurposeStandbySlabPage(a1, 0xFFu);
      }
    }
  }
LABEL_37:
  if ( *(_QWORD *)(a1 + 104)
    && !*(_QWORD *)(a1 + 208)
    && *(_QWORD *)(a1 + 96) + **(_QWORD **)(a1 + 80) <= *(_QWORD *)(a1 + 104) >> 1 )
  {
    MiAsyncSlabReplenish(a1, 0LL, (a2 & 0x10 | 4u) >> 2);
  }
  return PageFromSlabEntry;
}
