/*
 * XREFs of ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCIndirectTouchVisual@@@@YAJ_KPEAPEAVCIndirectTouchVisual@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 */

__int64 __fastcall CIndirectTouchVisual::Initialize(CIndirectTouchVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi
  void *Theme; // rax
  signed __int32 BitmapsFromAtlasImageStrip; // eax
  CMILRefCountBase ****v6; // rsi
  __int64 v7; // rax
  signed __int32 v8; // eax
  signed __int32 v9; // eax

  v2 = CTouchVisual::Initialize((CBaseObject **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x24u, 0LL);
  }
  else
  {
    Theme = (void *)CDesktopManager::GetTheme(1);
    BitmapsFromAtlasImageStrip = CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
                                   Theme,
                                   8,
                                   0xFu,
                                   0LL,
                                   (__int64)this + 344);
    v3 = BitmapsFromAtlasImageStrip;
    if ( BitmapsFromAtlasImageStrip < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapsFromAtlasImageStrip, 0x27u, 0LL);
    }
    else
    {
      v6 = (CMILRefCountBase ****)((char *)this + 336);
      v7 = *(_QWORD *)(**((_QWORD **)this + 43) + 24LL);
      *((_DWORD *)this + 94) = -1;
      *((_DWORD *)this + 64) = 0;
      *(_QWORD *)((char *)this + 268) = v7;
      *((_DWORD *)this + 70) = 1041865114;
      *((_DWORD *)this + 72) = 1041865114;
      *((_DWORD *)this + 71) = 1036831949;
      *((_DWORD *)this + 73) = 1051372202;
      *((_DWORD *)this + 74) = 1059760810;
      v8 = CImage::Create((struct CImage **)this + 42);
      v3 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x35u, 0LL);
      }
      else
      {
        v9 = CContainerVisual::AddChild(this, *v6);
        v3 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x36u, 0LL);
        }
        else
        {
          CVisual::SetSize((CVisual *)*v6, (const struct tagSIZE *)((char *)this + 268));
          *((_QWORD *)this + 39) = 0LL;
          *((_QWORD *)this + 40) = 0LL;
          *((_QWORD *)this + 41) = 0LL;
          *((_DWORD *)this + 75) = 0;
          *((_DWORD *)this + 76) = 0;
          CIndirectTouchVisual::UpdateOpacityAndSource((CImage **)this);
        }
      }
    }
  }
  return v3;
}
