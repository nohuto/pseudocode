/*
 * XREFs of ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x180057B28
 * Callers:
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1803A8860 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800567CC (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057D18 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x180057D80 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x180057DEC (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?GetIconImageList@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180057EF0 (-GetIconImageList@CThumbnailLookupTable@@QEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CItemThumbnail::_GetMaxImageDimensions(CThumbnailLookupTable **this, struct tagRECT *a2)
{
  int GangedImageList; // ebx
  bool v6; // r8
  int *v7; // rax
  int v8; // r14d
  int v9; // edi
  unsigned int v10; // r12d
  bool IsDrawingSystemIcon; // al
  const struct _GUID *v12; // r8
  CThumbnailLookupTable *v13; // rcx
  int IconImageList; // eax
  LONG right; // eax
  LONG bottom; // eax
  unsigned int v17; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+34h] [rbp-2Ch] BYREF
  LONG v19; // [rsp+38h] [rbp-28h] BYREF
  void *v20; // [rsp+40h] [rbp-20h] BYREF
  void *v21; // [rsp+48h] [rbp-18h] BYREF

  SetRectEmpty(a2);
  v17 = 0;
  v21 = 0LL;
  GangedImageList = CThumbnailLookupTable::GetGangedImageList(this[2], &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v21);
  if ( GangedImageList >= 0 )
  {
    v18 = 0;
    v19 = 0;
    GangedImageList = (*(__int64 (__fastcall **)(void *, int *, LONG *))(*(_QWORD *)v21 + 128LL))(v21, &v18, &v19);
    if ( GangedImageList >= 0 )
    {
      GangedImageList = CThumbnailLookupTable::GetTargetImageList(this[2], v18, v6, &v17);
      if ( GangedImageList >= 0 )
      {
        v7 = (int *)this[10];
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        v9 = 0;
        do
        {
          if ( v9 >= v8 )
            break;
          v10 = *(_DWORD *)DSA_GetItemPtr(this[10], v9);
          v20 = 0LL;
          IsDrawingSystemIcon = CThumbnailLookupTable::IsDrawingSystemIcon(this[2], v10, v17);
          v13 = this[2];
          if ( IsDrawingSystemIcon )
            IconImageList = CThumbnailLookupTable::GetIconImageList(v13, v17, v12, &v20);
          else
            IconImageList = CThumbnailLookupTable::GetThumbnailImageList(
                              v13,
                              v17,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              &v20);
          GangedImageList = IconImageList;
          if ( IconImageList >= 0 )
          {
            v19 = 0;
            v18 = 0;
            GangedImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LONG *, int *))(*(_QWORD *)v20 + 264LL))(
                                v20,
                                v10,
                                0LL,
                                &v19,
                                &v18);
            if ( GangedImageList >= 0
              || (GangedImageList = (*(__int64 (__fastcall **)(void *, LONG *, int *))(*(_QWORD *)v20 + 128LL))(
                                      v20,
                                      &v19,
                                      &v18),
                  GangedImageList >= 0) )
            {
              right = v19;
              if ( a2->right > v19 )
                right = a2->right;
              a2->right = right;
              bottom = v18;
              if ( a2->bottom > v18 )
                bottom = a2->bottom;
              a2->bottom = bottom;
            }
          }
          if ( v20 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
          ++v9;
        }
        while ( GangedImageList >= 0 );
      }
    }
  }
  if ( v21 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  return (unsigned int)GangedImageList;
}
