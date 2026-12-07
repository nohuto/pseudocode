/*
 * XREFs of ?FreezeDesktopThumbnail@CPerMonitorDesktopThumbnail@@QEAAJ_N@Z
 * Callers:
 *     ?FreezeDesktopThumbnail@CDesktopThumbnail@@SAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?_EnsureResources@CDesktopThumbnailCVI@@IEAAJXZ
 *     ?_IsMultiMon@CDesktopManager@@AEBA_NXZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?IsDesktopThumbnailInSnapshot@CDesktopThumbnail@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Snapshot@CCachedVisualImageProxy@@QEAAJAEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPerMonitorDesktopThumbnail::FreezeDesktopThumbnail(CPerMonitorDesktopThumbnail *this, char a2)
{
  unsigned __int32 v4; // edi
  signed __int32 v5; // eax
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  CBaseObject *v8; // rcx

  v4 = 0;
  if ( CDesktopManager::_IsMultiMon(CDesktopManager::s_pDesktopManagerInstance) || !a2 )
  {
    if ( CDesktopThumbnail::IsDesktopThumbnailInSnapshot() )
    {
      CBaseObject::Release(this);
    }
    *(_BYTE *)(*((_QWORD *)this + 8) + 272LL) = 0;
    v8 = (CBaseObject *)*((_QWORD *)this + 3);
    if ( v8 )
    {
      CBaseObject::Release(v8);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
  else
  {
    if ( CDesktopThumbnail::IsDesktopThumbnailInSnapshot() )
    {
      goto LABEL_11;
    }
    v5 = CDesktopThumbnailCVI::_EnsureResources(this);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x157u, 0LL);
      return v4;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8));
    v4 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x158u, 0LL);
      return v4;
    }
    CCachedVisualImageProxy::Snapshot(*((CCachedVisualImageProxy **)this + 3), (const struct tagRECT *)this + 2);
    v7 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
    v4 = v7;
    if ( v7 >= 0 )
    {
LABEL_11:
      *(_BYTE *)(*((_QWORD *)this + 8) + 272LL) = a2;
      CMILRefCountBase::AddRef(this);
      return v4;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x15Cu, 0LL);
  }
  return v4;
}
