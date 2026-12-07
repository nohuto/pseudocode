/*
 * XREFs of ?UpdateContentFlags@CVisual@@AEAAXXZ
 * Callers:
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ?ClearAllBackdropVisualImages@CVisual@@AEAAXXZ
 *     ?GetBackdropFlags@CEffectBrush@@UEBA?AW4ContentBackdropFlags@@XZ
 *     ?GetBackdropFlags@CMaskBrush@@UEBA?AW4ContentBackdropFlags@@XZ
 *     ?GetLiftedOverlayType@CSurfaceBrush@@UEBA?AW4LiftedOverlayType@@XZ
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::UpdateContentFlags(CVisual *this)
{
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax
  int LiftedOverlayType; // eax
  DwmDbg::Backdrops *v5; // rcx
  unsigned __int8 v6; // r15
  bool v7; // si
  bool v8; // bp
  unsigned __int8 v9; // r12
  char (__fastcall *v10)(__int64); // rax
  char BackdropFlags; // al
  _BYTE *v12; // r13
  char *v13; // r14
  char v14; // al
  char v15; // al
  char v16; // cl
  __int64 v17; // rcx
  __int64 v18; // rdx
  void **v19; // rbx
  DwmDbg::Backdrops *v20; // rax
  char v21; // al
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rcx
  void **v25; // rbx
  DwmDbg::Backdrops *v26; // rax
  void **v27; // rbx
  DwmDbg::Backdrops *v28; // rax
  void **v29; // rbx
  DwmDbg::Backdrops *v30; // rax
  char *v31; // [rsp+60h] [rbp+8h] BYREF
  char *v32; // [rsp+68h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 32);
  if ( v2 )
  {
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 256LL);
    if ( (char *)v3 == (char *)CSurfaceBrush::GetLiftedOverlayType )
    {
      LiftedOverlayType = CSurfaceBrush::GetLiftedOverlayType(v2);
    }
    else
    {
      LiftedOverlayType = v3();
    }
    *((_DWORD *)this + 24) ^= (*((_DWORD *)this + 24) ^ (LiftedOverlayType << 18)) & 0xC0000;
  }
  else
  {
    *((_DWORD *)this + 24) &= 0xFFF3FFFF;
  }
  v5 = (DwmDbg::Backdrops *)*((_QWORD *)this + 32);
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( v5 )
  {
    v10 = *(char (__fastcall **)(__int64))(*(_QWORD *)v5 + 304LL);
    if ( v10 == CMaskBrush::GetBackdropFlags )
    {
      BackdropFlags = CMaskBrush::GetBackdropFlags((__int64)v5);
    }
    else
    {
      BackdropFlags = v10 == CEffectBrush::GetBackdropFlags
                    ? CEffectBrush::GetBackdropFlags((__int64)v5)
                    : ((__int64 (*)(void))v10)();
    }
    v7 = (BackdropFlags & 4) != 0;
    v8 = (BackdropFlags & 2) != 0;
    v6 = BackdropFlags & 1;
    if ( (BackdropFlags & 8) != 0 )
    {
      v9 = 1;
    }
  }
  v12 = (char *)this + 106;
  if ( dword_18044BDF0 )
  {
    if ( v9 != ((*v12 & 2) != 0) )
    {
      v25 = (void **)DwmDbg::DbgString::DbgString(&v31, "m_fIsBackdropBlur=%d", v9);
      v26 = DwmDbg::DbgString::DbgString(&v32, "Visual-IsBackdropBlurFlagChanged");
      DwmDbg::Backdrops::LogBrushEtwEvent(v26, (__int64)this, v25);
    }
    v13 = (char *)this + 107;
    if ( v7 != ((*((_BYTE *)this + 107) & 2) != 0) )
    {
      v29 = (void **)DwmDbg::DbgString::DbgString(&v31, "m_fHasBlurredWallpaperBackdropInput=%d", v7);
      v30 = DwmDbg::DbgString::DbgString(&v32, "Visual-HasBlurredWallpaperBackdropInputFlagChanged");
      DwmDbg::Backdrops::LogBrushEtwEvent(v30, (__int64)this, v29);
    }
  }
  else
  {
    v13 = (char *)this + 107;
  }
  v14 = *v13;
  *v12 &= ~2u;
  v15 = (2 * v7) | v14 & 0xFD;
  *v12 |= 2 * v9;
  *v13 = v15;
  if ( v6 != (v15 & 1) )
  {
    if ( DwmDbg::Backdrops::IsEtwEnabled(v5) )
    {
      v27 = (void **)DwmDbg::DbgString::DbgString(&v31, "m_fHasBackdropInput=%d", v6);
      v28 = DwmDbg::DbgString::DbgString(&v32, "Visual-HasBackdropInputFlagChanged");
      DwmDbg::Backdrops::LogBrushEtwEvent(v28, (__int64)this, v27);
    }
    v21 = *v13;
    if ( v6 )
    {
      v22 = 1;
      *v13 = v21 | 1;
    }
    else
    {
      v22 = -1;
      *v13 = v21 & 0xFE;
      CVisual::ClearAllBackdropVisualImages(this);
    }
    v23 = *((_QWORD *)this + 11);
    if ( v23 && (*v12 & 0x40) != 0 )
    {
      v24 = *((_QWORD *)this + 11);
      do
      {
        *(_DWORD *)(v23 + 264) += v22;
        if ( (*(_BYTE *)(v23 + 106) & 0x40) == 0 )
        {
          break;
        }
        v23 = *(_QWORD *)(v23 + 88);
        if ( v24 )
        {
          v24 = *(_QWORD *)(v24 + 88);
          if ( v24 )
          {
            v24 = *(_QWORD *)(v24 + 88);
          }
        }
      }
      while ( v23 != v24 );
    }
  }
  if ( v8 != ((*v13 & 4) != 0) )
  {
    if ( dword_18044BDF0 )
    {
      v19 = (void **)DwmDbg::DbgString::DbgString(&v31, "m_fHasWindowBackdropInput=%d", v8);
      v20 = DwmDbg::DbgString::DbgString(&v32, "Visual-HasWindowBackdropInputFlagChanged");
      DwmDbg::Backdrops::LogBrushEtwEvent(v20, (__int64)this, v19);
    }
    v16 = *v13 | 4;
    if ( !v8 )
    {
      v16 = *v13 & 0xFB;
    }
    *v13 = v16;
    v17 = *((_QWORD *)this + 11);
    if ( v17 && (*v12 & 0x40) != 0 )
    {
      v18 = *((_QWORD *)this + 11);
      do
      {
        *(_DWORD *)(v17 + 268) += 2 * v8 - 1;
        if ( (*(_BYTE *)(v17 + 106) & 0x40) == 0 )
        {
          break;
        }
        v17 = *(_QWORD *)(v17 + 88);
        if ( v18 )
        {
          v18 = *(_QWORD *)(v18 + 88);
          if ( v18 )
          {
            v18 = *(_QWORD *)(v18 + 88);
          }
        }
      }
      while ( v17 != v18 );
    }
  }
}
