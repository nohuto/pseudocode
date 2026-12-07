/*
 * XREFs of ?ChildContentChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?RecloneWindow@CDesktopThumbnailBase@@QEAAXPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ChildContentChange(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned int v4; // edi
  unsigned __int32 v5; // esi
  struct CWindowData *v6; // rbx
  char v7; // al
  CDesktopManager *v8; // rbp
  signed __int32 v10; // eax
  struct CWindowData *v11; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+78h] [rbp+20h]

  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v5 = 0;
  v11 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v11);
  v6 = v11;
  if ( v11 )
  {
    v7 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 176LL))(a2);
    if ( ((*((_BYTE *)v6 + 737) & 0x10) != 0) == v7
      || (*((_BYTE *)v6 + 737) ^= (*((_BYTE *)v6 + 737) ^ (16 * v7)) & 0x10,
          v10 = CWindowData::NotifyRepresentationChanged(v6),
          v5 = v10,
          v10 >= 0) )
    {
      v8 = CDesktopManager::s_pDesktopManagerInstance;
      if ( *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 320) )
      {
        do
        {
          CDesktopThumbnailBase::RecloneWindow(
            *(CDesktopThumbnailBase **)(*((_QWORD *)v8 + 157) + 8LL * v4++),
            (const struct CTopLevelWindow **)v6);
        }
        while ( v4 < *((_DWORD *)v8 + 320) );
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x18B0u, 0LL);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v5;
}
