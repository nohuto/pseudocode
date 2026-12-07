/*
 * XREFs of ?ContentProtectionChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?SetVisualProtectContent@CTopLevelWindow@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ContentProtectionChange(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // edi
  struct CWindowData *v5; // rsi
  char v6; // bl
  unsigned __int8 v7; // dl
  char v8; // al
  CTopLevelWindow *v9; // rcx
  signed __int32 v10; // eax
  struct CWindowData *v12; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v12 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v12);
  v5 = v12;
  if ( v12 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 184LL))(a2);
    v7 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 192LL))(a2);
    v8 = *((_BYTE *)v5 + 739);
    if ( ((v8 & 0x20) != 0) != v6 || ((v8 & 0x40) != 0) != v7 )
    {
      *((_BYTE *)v5 + 739) = v8 ^ (v8 ^ (32 * v6)) & 0x20 ^ (v8 ^ (v8 ^ (32 * v6)) & 0x20 ^ (v7 << 6)) & 0x40;
      v9 = (CTopLevelWindow *)*((_QWORD *)v5 + 55);
      if ( v9 )
      {
        CTopLevelWindow::SetVisualProtectContent(v9, v7);
      }
      v10 = CWindowData::NotifyRepresentationChanged(v5);
      v4 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x18DAu, 0LL);
      }
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v13);
  return v4;
}
