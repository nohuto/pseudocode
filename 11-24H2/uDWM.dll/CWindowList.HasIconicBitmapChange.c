/*
 * XREFs of ?HasIconicBitmapChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     ?SyncWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@PEAVCWindowData@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Remove@?$DynArray@PEBVCStoryboard@@$0A@@@QEAAHAEBQEBVCStoryboard@@@Z
 *     ?WindowCanHaveIconicBitmapChanged@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::HasIconicBitmapChange(CWindowList *this, struct IDwmWindow *a2)
{
  char v4; // bl
  unsigned int v6; // eax
  unsigned int v7; // edx
  signed __int32 v8; // eax
  CWindowData *v9; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+50h] [rbp+18h]

  v10 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v9 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 0, &v9);
  v4 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 232LL))(a2);
  if ( v9 && !CWindowData::IsImmersiveWindow(v9) )
  {
    if ( (*((_BYTE *)v9 + 738) & 2) != 0 )
    {
      if ( !v4 )
      {
        DynArray<CStoryboard const *,0>::Remove((__int64 *)this + 66, (__int64 *)&v9);
      }
    }
    else if ( v4 )
    {
      v6 = *((_DWORD *)this + 138);
      v7 = v6 + 1;
      if ( v6 + 1 < v6 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
      }
      else if ( v7 > *((_DWORD *)this + 137) )
      {
        v8 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 528, 8u, 1, &v9);
        if ( v8 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xBEu, 0LL);
        }
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)this + 66) + 8LL * v6) = v9;
        *((_DWORD *)this + 138) = v7;
      }
    }
    *((_BYTE *)v9 + 738) ^= (*((_BYTE *)v9 + 738) ^ (2 * v4)) & 2;
    CIconicBitmapRegistry::WindowCanHaveIconicBitmapChanged(
      *((CIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 28),
      v9);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
