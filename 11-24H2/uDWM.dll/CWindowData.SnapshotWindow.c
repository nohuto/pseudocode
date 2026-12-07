/*
 * XREFs of ?SnapshotWindow@CWindowData@@QEAAJXZ
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?DestroySprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?FreezeRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 *     ?WindowMinimizing@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?AllowSnapshot@CWindowData@@QEBA_NXZ
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 *     ?GetIdealWindowRepresentationType@CWindowData@@QEBA?AW4WindowRepresentationType@@XZ
 *     ?IsDesktopThumbnailInSnapshot@CDesktopThumbnail@@SA_NXZ
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 */

__int64 __fastcall CWindowData::SnapshotWindow(struct CWindowSnapshot **this, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // edi
  CWindowData *v5; // rsi
  int IdealWindowRepresentationType; // eax
  char v7; // r9
  __int64 j; // rsi
  struct CWindowSnapshot *v9; // rax
  CWindowData *v10; // rbp
  CWindowSnapshot *v12; // r10
  signed __int32 v13; // eax
  struct CTopLevelWindow *v14; // rcx
  signed __int32 v15; // eax
  __int64 i; // rbp
  CWindowData *v17; // r14
  signed __int32 v18; // eax

  v3 = 0;
  if ( ((_BYTE)this[92] & 0x40) == 0 )
  {
    CWindowData::ClearSnapshot((CWindowData *)this, 0, a3, 0);
    v5 = 0LL;
    IdealWindowRepresentationType = CWindowData::GetIdealWindowRepresentationType((CWindowData *)this);
    if ( IdealWindowRepresentationType == 1 )
    {
      v5 = (CWindowData *)this;
LABEL_4:
      if ( v5 )
      {
        if ( !CWindowData::IsImmersiveWindow(v5) && CDesktopThumbnail::IsDesktopThumbnailInSnapshot() )
        {
          v5 = 0LL;
        }
        else
        {
          v14 = (struct CTopLevelWindow *)*((_QWORD *)v5 + 55);
          if ( v14 )
          {
            v15 = CWindowSnapshot::Create(v14, this + 60);
            v3 = v15;
            if ( v15 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x5FCu, 0LL);
              return v3;
            }
            *((_BYTE *)this + 740) &= ~0x10u;
          }
        }
      }
    }
    else if ( !IdealWindowRepresentationType && (*((_BYTE *)this + 740) & 8) == 0 )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 158); i = (unsigned int)(i + 1) )
      {
        v17 = (CWindowData *)*((_QWORD *)this[76] + i);
        if ( (unsigned int)CWindowData::GetIdealWindowRepresentationType(v17) == 1 )
        {
          v5 = v17;
          goto LABEL_4;
        }
      }
    }
    CWindowData::NotifyRepresentationChanged((CWindowData *)this);
    v7 = *((_BYTE *)this + 740);
    if ( (v7 & 8) != 0 )
    {
      if ( this[60] && CWindowData::AllowSnapshot(v5) )
      {
        v13 = CWindowSnapshot::ProcessFreezeSnapshotAndRelease(v12, v5);
        v3 = v13;
        if ( v13 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x606u, 0LL);
        }
      }
      else
      {
        *((_BYTE *)this + 740) = v7 | 0x10;
      }
    }
    else
    {
      for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 158); j = (unsigned int)(j + 1) )
      {
        v9 = this[76];
        v10 = (CWindowData *)*((_QWORD *)v9 + j);
        if ( (*((_BYTE *)v10 + 742) & 0x10) == 0
          && (unsigned int)CWindowData::GetIdealWindowRepresentationType(*((CWindowData **)v9 + j)) == 1 )
        {
          v18 = CWindowData::SnapshotWindow(v10);
          v3 = v18;
          if ( v18 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x619u, 0LL);
            return v3;
          }
        }
      }
    }
  }
  return v3;
}
