/*
 * XREFs of ?_SnapshotWindows@CDesktopThumbnailBase@@IEAAJXZ
 * Callers:
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 * Callees:
 *     ?_AddWindow@CDesktopThumbnailBase@@IEAAJPEAVCWindowData@@@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldCloneWindow@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?v_ShouldIncludeInSnapshot@CVirtualDesktopThumbnail@@MEAA_NPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopThumbnailBase::_SnapshotWindows(CDesktopThumbnailBase *this)
{
  __int64 v1; // rdx
  unsigned __int32 v2; // edi
  struct _LIST_ENTRY *WindowListForDesktop; // r14
  _LIST_ENTRY *i; // rbx
  unsigned __int8 Flink; // al
  char (__fastcall *v8)(CVirtualDesktopThumbnail *, struct CWindowData *); // rax
  signed __int32 v10; // eax

  v1 = *((_QWORD *)this + 29);
  v2 = 0;
  if ( v1 != -1 )
  {
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             v1);
    for ( i = WindowListForDesktop->Flink; i != WindowListForDesktop; i = i->Flink )
    {
      if ( i )
      {
        if ( i[27].Blink )
        {
          Flink = (unsigned __int8)i[46].Flink;
          if ( (Flink & 1) != 0
            && ((BYTE4(i[46].Flink) | Flink) & 4) == 0
            && (BYTE6(i[46].Flink) & 0x10) == 0
            && i[2].Blink )
          {
            v8 = *(char (__fastcall **)(CVirtualDesktopThumbnail *, struct CWindowData *))(*(_QWORD *)this + 208LL);
            if ( v8 == CVirtualDesktopThumbnail::v_ShouldIncludeInSnapshot
               ? CVirtualDesktopThumbnail::v_ShouldIncludeInSnapshot(this, (struct CWindowData *)i)
               : v8(this, (struct CWindowData *)i) )
            {
              if ( CTransitionVisualController::ShouldCloneWindow((HWND)i[2].Blink) )
              {
                v10 = CDesktopThumbnailBase::_AddWindow(this, (struct CWindowData *)i);
                v2 = v10;
                if ( v10 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x59u, 0LL);
                  return v2;
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
