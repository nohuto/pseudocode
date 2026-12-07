/*
 * XREFs of ?GDISurfaceChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?OnGDISurfaceChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?UpdateDesktopWindowReplacement@CWindowList@@AEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::GDISurfaceChange(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // ebx
  struct CWindowData *v5; // rdi
  char v6; // al
  CWindowList *v7; // rcx
  signed __int32 v8; // eax
  signed __int32 updated; // eax
  struct CWindowData *v11; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+68h] [rbp+20h]

  v12 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v11 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v11);
  v5 = v11;
  if ( v11 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 328LL))(a2);
    LOBYTE(v7) = *((_BYTE *)v5 + 737);
    *((_BYTE *)v5 + 737) = (unsigned __int8)v7 ^ ((unsigned __int8)v7 ^ (32 * v6)) & 0x20;
    CWindowList::OnGDISurfaceChange(v7, v5);
    v8 = CWindowData::NotifyRepresentationChanged(v5);
    v4 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x18F3u, 0LL);
    }
    else if ( *((_QWORD *)v5 + 5) == CWindowList::GetShellWindowForDesktop(this, *((_QWORD *)v5 + 17)) )
    {
      updated = CWindowList::UpdateDesktopWindowReplacement(this, *((_QWORD *)v5 + 17));
      v4 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x18F8u, 0LL);
      }
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
