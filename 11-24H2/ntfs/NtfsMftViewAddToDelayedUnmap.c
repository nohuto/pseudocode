/*
 * XREFs of NtfsMftViewAddToDelayedUnmap @ 0x140027220
 * Callers:
 *     NtfsDeleteFcb @ 0x14015BB80 (NtfsDeleteFcb.c)
 *     NtfsDereferenceMftView @ 0x1401C9020 (NtfsDereferenceMftView.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

void __fastcall NtfsMftViewAddToDelayedUnmap(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r14d
  __int64 v3; // rbx
  unsigned int v6; // ebp
  unsigned int i; // edi
  __int64 v8; // rdx
  __int64 v9; // r10
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  unsigned int v12; // r11d
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rax
  void *v20; // rdx
  _QWORD v21[8]; // [rsp+20h] [rbp-78h] BYREF

  v2 = 0;
  v3 = a1 + 7400;
  v6 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 7752) + 1) % *(_DWORD *)(a1 + 7744) == *(_DWORD *)(a1 + 7748) )
  {
    for ( i = 0; i < 8; ++i )
    {
      v8 = *(unsigned int *)(v3 + 348);
      if ( (_DWORD)v8 == *(_DWORD *)(v3 + 352) )
        break;
      v9 = *(unsigned int *)(v3 + 4 * v8 + 88);
      v10 = *(_DWORD *)(v3 + 64);
      v11 = *(_DWORD *)(v3 + 68);
      *(_DWORD *)(v3 + 348) = (unsigned int)(v8 + 1) % *(_DWORD *)(v3 + 344);
      v12 = (unsigned int)v9 / (v11 * v10);
      v13 = (unsigned int)v9 % (v11 * v10) / v11;
      if ( (unsigned int)v13 < v10 && v12 < *(_DWORD *)(v3 + 56) && (_DWORD)v13 != -1 && v12 != -1 )
      {
        v17 = *(_QWORD *)(v3 + 80) + 16LL * v12;
        if ( v17 )
        {
          v18 = *(_QWORD *)(v17 + 8);
          if ( v18 )
          {
            if ( !*(_WORD *)(v18 + 2 * v13) )
            {
              v19 = v6++;
              v21[v19] = v9 << *(_BYTE *)(a1 + 492);
              if ( !*(_WORD *)v17 )
              {
                v20 = *(void **)(v17 + 8);
                if ( v20 )
                {
                  ExFreeToLookasideListEx(&NtfsMftViewReferenceLookasideList, v20);
                  *(_QWORD *)(v17 + 8) = 0LL;
                }
              }
            }
          }
        }
      }
    }
  }
  v14 = *(unsigned int *)(v3 + 352);
  if ( (unsigned int)(v14 + 1) % *(_DWORD *)(v3 + 344) != *(_DWORD *)(v3 + 348) )
  {
    *(_DWORD *)(v3 + 4 * v14 + 88) = *a2;
    *(_DWORD *)(v3 + 352) = (unsigned int)(*(_DWORD *)(v3 + 352) + 1) % *(_DWORD *)(v3 + 344);
  }
  ExReleaseFastMutex((PFAST_MUTEX)v3);
  if ( v6 )
  {
    do
    {
      v15 = *(_QWORD *)(a1 + 48);
      if ( v15 )
      {
        v16 = *(_QWORD *)(v15 + 280);
        if ( v16 )
          CcUnmapFileOffsetFromSystemCache(v16, &v21[v2], 0x40000LL, 0LL);
      }
      ++v2;
    }
    while ( v2 < v6 );
  }
}
