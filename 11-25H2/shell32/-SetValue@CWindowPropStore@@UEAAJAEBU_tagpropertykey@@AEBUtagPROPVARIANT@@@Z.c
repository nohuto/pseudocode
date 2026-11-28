/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1801426A0
 * Callers:
 *     SetWindowRelaunchProperties @ 0x180142510 (SetWindowRelaunchProperties.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18006B1A8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x1801A87EC (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::SetValue(CWindowPropStore *this, const PROPERTYKEY *rguid1, PROPVARIANT *propvar)
{
  unsigned int v6; // esi
  int v7; // ebx
  HANDLE v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rbx
  ATOM v13; // ax
  WPARAM v14; // rbx
  HWND TaskBandWindow; // rax
  UINT v16; // edx
  __int64 v17; // rcx
  const EVENT_DESCRIPTOR *v18; // rdx
  WPARAM v19; // rbx
  HWND v20; // rax
  _BYTE v21[16]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR psz[56]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR String[264]; // [rsp+B0h] [rbp-258h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)this + 6);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = PSStringFromPropertyKey(rguid1, psz, 0x32u);
  if ( (v6 & 0x80000000) != 0 )
    return v6;
  v6 = PropVariantToString(propvar, String, 0x104u);
  if ( (v6 & 0x80000000) != 0 )
    return v6;
  v7 = 0;
  v8 = RemovePropW(*((HWND *)this + 3), psz);
  if ( v8 != (HANDLE)4026531840LL && (_WORD)v8 )
  {
    v7 = 1;
    GlobalDeleteAtom((ATOM)v8);
  }
  v6 = 0;
  if ( propvar->vt )
  {
    if ( propvar->vt == 1 )
    {
      v12 = 4026531840LL;
    }
    else
    {
      v13 = GlobalAddAtomW(String);
      v12 = v13;
      if ( !v13 )
        return (unsigned int)ResultFromKnownLastError();
    }
    if ( !SetPropW(*((HWND *)this + 3), psz, (HANDLE)v12) )
    {
      if ( v12 != 4026531840LL )
        GlobalDeleteAtom(v12);
      return (unsigned int)ResultFromKnownLastError();
    }
    if ( *((_BYTE *)this + 96)
      && (unsigned int)operator==((__int64)rguid1, (__int64)&PKEY_AppUserModel_ID)
      && propvar->vt != 1 )
    {
      v14 = *((_QWORD *)this + 3);
      TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
      v16 = 1099;
    }
    else
    {
      if ( !(unsigned int)operator==((__int64)rguid1, (__int64)&PKEY_EdgeGesture_DisableTouchWhenFullscreen)
        || propvar->vt == 1 )
      {
        if ( (unsigned int)operator==(v17, (__int64)&PKEY_Shell_CopilotKeyProviderFastPathMessage) && propvar->vt == 23 )
          SetPropW(*((HWND *)this + 3), L"CopilotKeyProviderFastPathMessage", (HANDLE)propvar->ulVal);
        goto LABEL_28;
      }
      v14 = *((_QWORD *)this + 3);
      TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
      v16 = 1121;
    }
    PostMessageW(TaskBandWindow, v16, v14, 0LL);
LABEL_28:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      return v6;
    v18 = (const EVENT_DESCRIPTOR *)&Shell32_WindowPropStore_SetValue_Info;
LABEL_35:
    McGenEventWrite_EtwEventWriteTransfer(v9, v18, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
    return v6;
  }
  if ( *((_BYTE *)this + 96) && rguid1->pid == 5 && IsEqualGUID(&rguid1->fmtid, &PKEY_AppUserModel_ID.fmtid) && v7 )
  {
    v19 = *((_QWORD *)this + 3);
    v20 = CWindowPropStore::_GetTaskBandWindow(this);
    PostMessageW(v20, 0x44Bu, v19, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v18 = (const EVENT_DESCRIPTOR *)&Shell32_WindowPropStore_ValueRemoved_Info;
    goto LABEL_35;
  }
  return v6;
}
