/*
 * XREFs of ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?CreateGeometryProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCBaseGeometryProxy@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::ClipChange(CWindowList *this, struct IDwmWindow *a2)
{
  unsigned __int32 v4; // edi
  struct CWindowData *v5; // rbx
  CBaseObject **v6; // rsi
  bool v7; // bp
  signed __int32 v8; // eax
  CBaseObject ***v9; // rcx
  signed __int32 GeometryProxyFromSharedHandle; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  HANDLE hObject; // [rsp+80h] [rbp+18h] BYREF
  struct CWindowData *v15; // [rsp+88h] [rbp+20h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  hObject = 0LL;
  v15 = 0LL;
  CWindowList::GetSyncedWindowData(this, a2, 1, &v15);
  v5 = v15;
  if ( v15 && *((_QWORD *)v15 + 4) )
  {
    v6 = (CBaseObject **)((char *)v15 + 424);
    v7 = *((_QWORD *)v15 + 53) != 0LL;
    v8 = (*(__int64 (__fastcall **)(struct IDwmWindow *, HANDLE *))(*(_QWORD *)a2 + 320LL))(a2, &hObject);
    v4 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x1885u, 0LL);
    }
    else
    {
      if ( *v6 )
      {
        CBaseObject::Release(*v6);
        *v6 = 0LL;
      }
      if ( (char *)hObject - 1 > (char *)0xFFFFFFFFFFFFFFFDLL
        || (GeometryProxyFromSharedHandle = CCompositor::CreateGeometryProxyFromSharedHandle(
                                              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                              (__int64)hObject,
                                              (CResourceProxy **)v5 + 53),
            v4 = GeometryProxyFromSharedHandle,
            GeometryProxyFromSharedHandle >= 0) )
      {
        v9 = (CBaseObject ***)*((_QWORD *)v5 + 55);
        if ( v9 && (v12 = CTopLevelWindow::OnClipUpdated(v9), v4 = v12, v12 < 0) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x1890u, 0LL);
        }
        else if ( v7 != (*v6 != 0LL) )
        {
          v13 = CWindowData::NotifyRepresentationChanged(v5);
          v4 = v13;
          if ( v13 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x1898u, 0LL);
          }
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, GeometryProxyFromSharedHandle, 0x1889u, 0LL);
      }
    }
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(hObject);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
