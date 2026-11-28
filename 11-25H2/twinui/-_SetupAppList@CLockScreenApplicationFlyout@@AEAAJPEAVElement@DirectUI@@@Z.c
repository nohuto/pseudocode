/*
 * XREFs of ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18025209C
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180251844 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800BF834 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18025142C (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x180251B74 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x180251ED8 (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252294 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x180252F28 (-InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@Dire.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_SetupAppList(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v6; // edi
  struct CSimpleAppList *v7; // r14
  __int64 v8; // rax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  __int64 result; // rax
  int v12; // eax
  __int64 v13; // r8
  struct DirectUI::Element *v14; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"AppList");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = 0;
  v7 = Descendent;
  if ( !Descendent )
    return 2147500037LL;
  v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 80LL))(
          v8,
          CSimpleAppList::Class) )
    return 2147500037LL;
  v14 = 0LL;
  v9 = StrToID(L"AppListEmptyDesc");
  v10 = DirectUI::Element::FindDescendent(a2, v9);
  result = ElementCast<DirectUI::Element>((__int64)v10, (__int64 *)&v14);
  if ( (int)result >= 0 )
  {
    v12 = *((_DWORD *)this + 153);
    if ( v12 == 1 )
    {
      v13 = 10450LL;
    }
    else
    {
      v13 = 10463LL;
      if ( v12 != 16 )
        v13 = 10451LL;
    }
    result = DUI_SetElementStringProperty(
               v14,
               DirectUI::Element::ContentProp,
               (const unsigned __int16 *)v13,
               (unsigned __int64)&_ImageBase);
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 5) == 1 )
      {
        result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 0);
        if ( (int)result >= 0 )
        {
          if ( !*((_BYTE *)this + 88)
            || (result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, a2), (int)result >= 0) )
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28D7u, (LPWSTR)this + 45, 260) - 1) <= 0x103 )
            {
              LOBYTE(v6) = *((_BYTE *)this + 88) != 0;
              return CSimpleAppList::InitializeElement(v7, *((unsigned int *)this + 153), v14, v6);
            }
            else
            {
              return 2147942522LL;
            }
          }
        }
      }
      else if ( *((_DWORD *)this + 5) == 2 )
      {
        result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 1u);
        if ( (int)result >= 0 )
        {
          if ( !*((_BYTE *)this + 88) )
            return CLockScreenApplicationFlyout::_InitializeContentionAppList(this, v7, v14);
          result = CLockScreenApplicationFlyout::_ShowClearSelectionOption(this, a2);
          if ( (int)result >= 0 )
            return CLockScreenApplicationFlyout::_InitializeContentionAppList(this, v7, v14);
        }
      }
      else
      {
        return 2147549183LL;
      }
    }
  }
  return result;
}
