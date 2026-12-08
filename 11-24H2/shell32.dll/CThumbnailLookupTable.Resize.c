/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     memset_0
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
  __int64 v10; // r8
  IUnknown *v11; // rsi
  __int64 v12; // r15
  unsigned int v14; // r15d
  int *v15; // rcx
  int v16; // r12d
  int i; // esi
  CQueueItem **ItemPtr; // rax
  CQueueItem **v19; // rbx
  bool v20[4]; // [rsp+30h] [rbp-59h] BYREF
  int v21; // [rsp+34h] [rbp-55h] BYREF
  void *v22; // [rsp+38h] [rbp-51h] BYREF
  __int64 v23; // [rsp+40h] [rbp-49h] BYREF
  int v24; // [rsp+48h] [rbp-41h] BYREF
  struct IImageList *v25; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v26[8]; // [rsp+60h] [rbp-29h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v23 = 0LL;
  FixedImageList = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
                     *((_QWORD *)this + 5),
                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                     &v23);
  if ( FixedImageList < 0 )
  {
    goto LABEL_23;
  }
  v21 = 0;
  v24 = 0;
  FixedImageList = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v23 + 128LL))(v23, &v21, &v24);
  if ( FixedImageList < 0 )
  {
    goto LABEL_23;
  }
  if ( a2 == v21 )
  {
    FixedImageList = 1;
    goto LABEL_23;
  }
  CThumbnailLookupTable::_ResetOriginalSize(this);
  FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 256LL))(v23, a2, a2);
  if ( FixedImageList < 0 )
  {
    goto LABEL_23;
  }
  memset_0(v26, 0, sizeof(v26));
  v5 = 0;
  v22 = 0LL;
  FixedImageList = CThumbnailLookupTable::_CreatePerfectImageList(
                     this,
                     a2,
                     a2,
                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                     &v22);
  if ( FixedImageList >= 0 )
  {
    FixedImageList = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v22)(
                       v22,
                       &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                       v26);
    v5 = FixedImageList >= 0;
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0
    && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(this, a2, 1, v6, (void **)&v26[v5]) >= 0
    && v26[v5] )
  {
    ++v5;
  }
  v20[0] = 0;
  if ( FixedImageList >= 0 )
  {
    v7 = 0;
    if ( *((_DWORD *)this + 8) <= 2u )
    {
      while ( v7 < 6 )
      {
        if ( v7 == 3
          || (FixedImageList = CThumbnailLookupTable::_CreateFixedImageList(
                                 (struct _GUID *)this,
                                 v7,
                                 0,
                                 v6,
                                 (void **)&v26[v5]),
              FixedImageList < 0) )
        {
          ++v7;
          if ( FixedImageList < 0 )
          {
            goto LABEL_15;
          }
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
                         (struct IImageList **)&v26[v5],
                         v20);
      if ( FixedImageList >= 0 )
      {
        v14 = v5 + 1;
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
                           &v26[v5]);
        v9 = v5 + 1;
        if ( FixedImageList < 0 )
        {
          v9 = v5;
        }
        v5 = v9;
        if ( FixedImageList < 0 )
        {
          goto LABEL_15;
        }
      }
      v25 = 0LL;
      FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IImageList **))(**((_QWORD **)this + 5)
                                                                                               + 32LL))(
                         *((_QWORD *)this + 5),
                         (unsigned int)(*((_DWORD *)this + 8) - 1),
                         &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                         &v25);
      v14 = v5;
      if ( FixedImageList >= 0 )
      {
        FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                           this,
                           v25,
                           a2,
                           a2,
                           (struct IImageList **)&v26[v5],
                           v20);
        if ( FixedImageList >= 0 )
        {
          v14 = v5 + 1;
        }
      }
      if ( v25 )
      {
        ((void (__fastcall *)(struct IImageList *))v25->lpVtbl->Release)(v25);
      }
      if ( FixedImageList >= 0 )
      {
LABEL_32:
        FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 24LL))(
                           *((_QWORD *)this + 5),
                           v14,
                           v26);
        if ( FixedImageList >= 0 )
        {
          if ( *((_DWORD *)this + 8) <= 2u || v20[0] )
          {
            v15 = *(int **)(*((_QWORD *)this + 2) + 16LL);
            if ( v15 )
            {
              v16 = *v15;
              for ( i = 0; i < v16; ++i )
              {
                ItemPtr = (CQueueItem **)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
                v19 = ItemPtr;
                if ( (*((_BYTE *)ItemPtr + 4) & 2) == 0 )
                {
                  if ( *((_DWORD *)this + 8) <= 2u )
                  {
                    ItemPtr[9] = ItemPtr[2];
                    ItemPtr[2] = 0LL;
                    *((_BYTE *)ItemPtr + 103) = *((_BYTE *)ItemPtr + 96);
                    *((_BYTE *)ItemPtr + 96) = 0;
                  }
                  if ( v20[0] )
                  {
                    SafeRelease<CThumbnailQueueItem>(ItemPtr + 9);
                    *((_BYTE *)v19 + 103) = 0;
                  }
                }
              }
            }
          }
          *((_DWORD *)this + 8) = v14;
          SafeRelease<IViewSettings>((IUnknown *)this + 6);
          FixedImageList = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))v26[0])(
                             v26[0],
                             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                             (char *)this + 48);
          if ( FixedImageList >= 0 )
          {
            FixedImageList = CThumbnailLookupTable::_CreateAndSetPerfectCallback(
                               (struct CTLTStore **)this,
                               *((struct IImageList2 **)this + 6),
                               v10);
            if ( FixedImageList >= 0 )
            {
              goto LABEL_19;
            }
          }
        }
      }
    }
  }
LABEL_15:
  if ( v22 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v22 + 280LL))(v22, 0LL);
  }
LABEL_19:
  v11 = (IUnknown *)v26;
  v12 = 8LL;
  do
  {
    SafeRelease<IViewSettings>(v11++);
    --v12;
  }
  while ( v12 );
  if ( v22 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
  }
LABEL_23:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  if ( v23 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)FixedImageList;
}
