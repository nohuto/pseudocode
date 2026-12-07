/*
 * XREFs of ?UpdateBackdropBlurFlagForTreeEffect@CLayerVisual@@AEAAXXZ
 * Callers:
 *     ?ClearTreeEffect@CLayerVisual@@AEAAXXZ
 *     ?OnChanged@CLayerVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessSetEffect@CLayerVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LAYERVISUAL_SETEFFECT@@@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ?ClearAllBackdropVisualImages@CVisual@@AEAAXXZ
 *     ?GetBackdropFlags@CEffectBrush@@UEBA?AW4ContentBackdropFlags@@XZ
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLayerVisual::UpdateBackdropBlurFlagForTreeEffect(CLayerVisual *this)
{
  unsigned __int8 v2; // bp
  __int64 v3; // rcx
  bool v4; // si
  bool v5; // dl
  char v6; // al
  char v7; // cl
  char v8; // al
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 (*v11)(void); // rax
  char BackdropFlags; // al
  void **v13; // rbx
  DwmDbg::Backdrops *v14; // rax
  int v15; // ebx
  __int64 v16; // rax
  void **v17; // rbx
  DwmDbg::Backdrops *v18; // rax
  char *v19; // [rsp+40h] [rbp+8h] BYREF
  char *v20; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 86);
  v4 = 0;
  v5 = 0;
  if ( v3 )
  {
    v3 = *(_QWORD *)v3;
    if ( v3 )
    {
      v11 = *(__int64 (**)(void))(*(_QWORD *)v3 + 304LL);
      if ( (char *)v11 == (char *)CEffectBrush::GetBackdropFlags )
      {
        BackdropFlags = CEffectBrush::GetBackdropFlags(v3);
      }
      else
      {
        BackdropFlags = v11();
      }
      v2 = BackdropFlags & 1;
      v4 = (BackdropFlags & 2) != 0;
      v5 = (BackdropFlags & 8) != 0;
    }
  }
  LOBYTE(v3) = *((_BYTE *)this + 107);
  *((_BYTE *)this + 106) = (2 * v5) | *((_BYTE *)this + 106) & 0xFD;
  if ( v2 != (v3 & 1) )
  {
    if ( DwmDbg::Backdrops::IsEtwEnabled((DwmDbg::Backdrops *)v3) )
    {
      v17 = (void **)DwmDbg::DbgString::DbgString(&v19, "m_fHasBackdropInput=%d", v2);
      v18 = DwmDbg::DbgString::DbgString(&v20, "Visual-HasBackdropInputFlagChanged");
      DwmDbg::Backdrops::LogBrushEtwEvent(v18, (__int64)this, v17);
      LOBYTE(v3) = *((_BYTE *)this + 107);
    }
    if ( v2 )
    {
      v15 = 1;
      LOBYTE(v3) = v3 | 1;
      *((_BYTE *)this + 107) = v3;
    }
    else
    {
      v15 = -1;
      *((_BYTE *)this + 107) = v3 & 0xFE;
      CVisual::ClearAllBackdropVisualImages(this);
    }
    v16 = *((_QWORD *)this + 11);
    if ( v16 && (*((_BYTE *)this + 106) & 0x40) != 0 )
    {
      v3 = *((_QWORD *)this + 11);
      do
      {
        *(_DWORD *)(v16 + 264) += v15;
        if ( (*(_BYTE *)(v16 + 106) & 0x40) == 0 )
        {
          break;
        }
        v16 = *(_QWORD *)(v16 + 88);
        if ( v3 )
        {
          v3 = *(_QWORD *)(v3 + 88);
          if ( v3 )
          {
            v3 = *(_QWORD *)(v3 + 88);
          }
        }
      }
      while ( v16 != v3 );
    }
  }
  if ( v4 != ((*((_BYTE *)this + 107) & 4) != 0) )
  {
    if ( DwmDbg::Backdrops::IsEtwEnabled((DwmDbg::Backdrops *)v3) )
    {
      v13 = (void **)DwmDbg::DbgString::DbgString(&v19, "m_fHasWindowBackdropInput=%d", v4);
      v14 = DwmDbg::DbgString::DbgString(&v20, "Visual-HasWindowBackdropInputFlagChanged");
      DwmDbg::Backdrops::LogBrushEtwEvent(v14, (__int64)this, v13);
    }
    v6 = *((_BYTE *)this + 107);
    v7 = v6 | 4;
    v8 = v6 & 0xFB;
    if ( !v4 )
    {
      v7 = v8;
    }
    *((_BYTE *)this + 107) = v7;
    v9 = *((_QWORD *)this + 11);
    if ( v9 && (*((_BYTE *)this + 106) & 0x40) != 0 )
    {
      v10 = *((_QWORD *)this + 11);
      do
      {
        *(_DWORD *)(v9 + 268) += 2 * v4 - 1;
        if ( (*(_BYTE *)(v9 + 106) & 0x40) == 0 )
        {
          break;
        }
        v9 = *(_QWORD *)(v9 + 88);
        if ( v10 )
        {
          v10 = *(_QWORD *)(v10 + 88);
          if ( v10 )
          {
            v10 = *(_QWORD *)(v10 + 88);
          }
        }
      }
      while ( v9 != v10 );
    }
  }
}
