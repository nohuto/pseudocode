/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1800C7E3C
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1803A1654 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x1800C82AC (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800C8398 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x1800C84D4 (-_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x1800C8540 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x1805C4208 (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805C5004 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805C5260 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CThumbnailLookupTable::Resize(CThumbnailLookupTable *this, unsigned int a2)
{
  int FixedImageList; // ebx
  unsigned int v5; // esi
  const struct _GUID *v6; // r9
  unsigned int v7; // r15d
  unsigned int v8; // r15d
  unsigned int v9; // eax
  __int64 *v10; // rsi
  __int64 v11; // r15
  unsigned int v13; // r15d
  int *v14; // rcx
  int v15; // r12d
  int i; // esi
  _QWORD *ItemPtr; // rax
  _QWORD *v18; // rbx
  bool v19[4]; // [rsp+30h] [rbp-59h] BYREF
  int v20; // [rsp+34h] [rbp-55h] BYREF
  void *v21; // [rsp+38h] [rbp-51h] BYREF
  __int64 v22; // [rsp+40h] [rbp-49h] BYREF
  int v23; // [rsp+48h] [rbp-41h] BYREF
  struct IImageList *v24; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v25[8]; // [rsp+60h] [rbp-29h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v22 = 0LL;
  FixedImageList = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
                     *((_QWORD *)this + 5),
                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                     &v22);
  if ( FixedImageList < 0 )
    goto LABEL_23;
  v20 = 0;
  v23 = 0;
  FixedImageList = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v22 + 128LL))(v22, &v20, &v23);
  if ( FixedImageList < 0 )
    goto LABEL_23;
  if ( a2 == v20 )
  {
    FixedImageList = 1;
    goto LABEL_23;
  }
  CThumbnailLookupTable::_ResetOriginalSize(this);
  FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 256LL))(v22, a2, a2);
  if ( FixedImageList < 0 )
    goto LABEL_23;
  memset_0(v25, 0, sizeof(v25));
  v5 = 0;
  v21 = 0LL;
  FixedImageList = CThumbnailLookupTable::_CreatePerfectImageList(
                     this,
                     a2,
                     a2,
                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                     &v21);
  if ( FixedImageList >= 0 )
  {
    FixedImageList = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v21)(
                       v21,
                       &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                       v25);
    v5 = FixedImageList >= 0;
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0
    && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(this, a2, 1, v6, (void **)&v25[v5]) >= 0
    && v25[v5] )
  {
    ++v5;
  }
  v19[0] = 0;
  if ( FixedImageList >= 0 )
  {
    v7 = 0;
    if ( *((_DWORD *)this + 8) <= 2u )
    {
      while ( v7 < 6 )
      {
        if ( v7 == 3
          || (FixedImageList = CThumbnailLookupTable::_CreateFixedImageList(this, v7, 0, v6, (void **)&v25[v5]),
              FixedImageList < 0) )
        {
          ++v7;
          if ( FixedImageList < 0 )
            goto LABEL_15;
        }
        else
        {
          ++v5;
          ++v7;
        }
      }
      FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                         this,
                         *((struct IImageList **)this + 6),
                         a2,
                         a2,
                         (struct IImageList **)&v25[v5],
                         v19);
      if ( FixedImageList >= 0 )
      {
        v13 = v5 + 1;
        goto LABEL_32;
      }
    }
    else
    {
      LOBYTE(v7) = *((_DWORD *)this + 8) == 8;
      v8 = v7 + 1;
      while ( v8 < *((_DWORD *)this + 8) - 1 )
      {
        FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, _QWORD *))(**((_QWORD **)this + 5) + 32LL))(
                           *((_QWORD *)this + 5),
                           v8++,
                           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                           &v25[v5]);
        v9 = v5 + 1;
        if ( FixedImageList < 0 )
          v9 = v5;
        v5 = v9;
        if ( FixedImageList < 0 )
          goto LABEL_15;
      }
      v24 = 0LL;
      FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IImageList **))(**((_QWORD **)this + 5)
                                                                                               + 32LL))(
                         *((_QWORD *)this + 5),
                         (unsigned int)(*((_DWORD *)this + 8) - 1),
                         &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                         &v24);
      v13 = v5;
      if ( FixedImageList >= 0 )
      {
        FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                           this,
                           v24,
                           a2,
                           a2,
                           (struct IImageList **)&v25[v5],
                           v19);
        if ( FixedImageList >= 0 )
          v13 = v5 + 1;
      }
      if ( v24 )
        ((void (__fastcall *)(struct IImageList *))v24->lpVtbl->Release)(v24);
      if ( FixedImageList >= 0 )
      {
LABEL_32:
        FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 24LL))(
                           *((_QWORD *)this + 5),
                           v13,
                           v25);
        if ( FixedImageList >= 0 )
        {
          if ( *((_DWORD *)this + 8) <= 2u || v19[0] )
          {
            v14 = *(int **)(*((_QWORD *)this + 2) + 16LL);
            if ( v14 )
            {
              v15 = *v14;
              for ( i = 0; i < v15; ++i )
              {
                ItemPtr = DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
                v18 = ItemPtr;
                if ( (*((_BYTE *)ItemPtr + 4) & 2) == 0 )
                {
                  if ( *((_DWORD *)this + 8) <= 2u )
                  {
                    ItemPtr[9] = ItemPtr[2];
                    ItemPtr[2] = 0LL;
                    *((_BYTE *)ItemPtr + 103) = *((_BYTE *)ItemPtr + 96);
                    *((_BYTE *)ItemPtr + 96) = 0;
                  }
                  if ( v19[0] )
                  {
                    SafeRelease<CThumbnailQueueItem>(ItemPtr + 9);
                    *((_BYTE *)v18 + 103) = 0;
                  }
                }
              }
            }
          }
          *((_DWORD *)this + 8) = v13;
          SafeRelease<IViewSettings>((__int64 *)this + 6);
          FixedImageList = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))v25[0])(
                             v25[0],
                             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                             (char *)this + 48);
          if ( FixedImageList >= 0 )
          {
            FixedImageList = CThumbnailLookupTable::_CreateAndSetPerfectCallback(
                               this,
                               *((struct IImageList2 **)this + 6));
            if ( FixedImageList >= 0 )
              goto LABEL_19;
          }
        }
      }
    }
  }
LABEL_15:
  if ( v21 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v21 + 280LL))(v21, 0LL);
LABEL_19:
  v10 = v25;
  v11 = 8LL;
  do
  {
    SafeRelease<IViewSettings>(v10++);
    --v11;
  }
  while ( v11 );
  if ( v21 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
LABEL_23:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return (unsigned int)FixedImageList;
}
