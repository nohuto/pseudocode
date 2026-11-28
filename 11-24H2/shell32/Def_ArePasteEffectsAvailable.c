/*
 * XREFs of Def_ArePasteEffectsAvailable @ 0x18008DEFC
 * Callers:
 *     Def_IsPasteAvailable @ 0x18008D188 (Def_IsPasteAvailable.c)
 *     Def_InitEditCommands @ 0x18008D1C0 (Def_InitEditCommands.c)
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x1800A46E0 (-_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z.c)
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1801E38BC (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18008DC9C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x18008DD98 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z @ 0x18008DE80 (-_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18008E0B8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA1C (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18008EC20 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall Def_ArePasteEffectsAvailable(struct IDropTarget *a1, int a2, struct IUnknown *a3, _DWORD *a4)
{
  BOOL v8; // ebx
  unsigned __int8 DWORD; // al
  char v11; // bl
  int v12; // r14d
  int v13; // r14d
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  HCURSOR hCursor; // [rsp+48h] [rbp-38h]
  LPDATAOBJECT ppDataObj; // [rsp+50h] [rbp-30h] BYREF
  DWORD Parameter; // [rsp+58h] [rbp-28h] BYREF
  char v18; // [rsp+5Ch] [rbp-24h]
  HRESULT v19; // [rsp+60h] [rbp-20h]
  HANDLE phNewTimer; // [rsp+68h] [rbp-18h] BYREF

  v8 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a1 && CountClipboardFormats() > 0 )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v14, a3);
    Parameter = GetCurrentThreadId();
    v18 = 0;
    v19 = -2147467259;
    phNewTimer = 0LL;
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    v19 = CoEnableCallCancellation(0LL);
    if ( v19 >= 0 )
      CreateTimerQueueTimer(&phNewTimer, 0LL, CBaseRPCTimeout::s_Callback, &Parameter, 0x1388u, 0x3E8u, 0);
    ppDataObj = 0LL;
    if ( (int)_GetClipboard(&ppDataObj) >= 0 )
    {
      DWORD = DataObj_GetDWORD(ppDataObj, word_18074261C, 5u);
      if ( v18 )
        DWORD = 0;
      v11 = DWORD & a2;
      v12 = _CheckEffect(a1, ppDataObj, DWORD & (unsigned __int8)a2 & 3);
      v13 = _CheckEffect(a1, ppDataObj, v11 & 4) | v12;
      v8 = (a2 & v13) != 0;
      if ( a4 )
        *a4 = v13;
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
    }
    else
    {
      SetCursor(hCursor);
      hCursor = 0LL;
    }
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&v14);
  }
  return v8;
}
