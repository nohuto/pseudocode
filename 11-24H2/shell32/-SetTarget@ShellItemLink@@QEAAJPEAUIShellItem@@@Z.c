/*
 * XREFs of ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1800D5EA0
 * Callers:
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x1800CB1C4 (-_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800D59A0 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804A1688 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x1800D6468 (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellItemLink::SetTarget(ShellItemLink *this, struct IShellItem *a2)
{
  const struct DirectUI::PropertyInfo *v4; // r15
  const unsigned __int16 *v5; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v7; // esi
  struct DirectUI::Value *String; // rbx
  __int64 v9; // rcx
  const struct DirectUI::PropertyInfo *v10; // r15
  const unsigned __int16 *v11; // rbx
  HRESULT (__stdcall *v12)(IShellItem *, SIGDN, LPWSTR *); // rbx
  struct DirectUI::Value *v13; // rbx
  _QWORD *v14; // rbx
  HLOCAL hMem; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  v4 = DirectUI::Element::ContentProp();
  v5 = 0LL;
  pv = 0LL;
  if ( a2 )
  {
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    CoTaskMemFree(0LL);
    v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a2, 2148007937LL, &pv);
    if ( v7 < 0 )
      goto LABEL_9;
    v5 = (const unsigned __int16 *)pv;
  }
  if ( v5 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( COperationStatusService::s_fIsRTL )
    {
      hMem = 0LL;
      if ( (int)SHFormatMessageArgAlloc(1024LL, "* %", 0LL, 0LL, &hMem, v5) >= 0 )
        v5 = (const unsigned __int16 *)hMem;
    }
    String = DirectUI::Value::CreateString(v5, 0LL);
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString(&pszStart, 0LL);
  }
  v7 = DirectUI::Element::SetValue(this, v4, 1, String);
  if ( String )
    DirectUI::Value::Release(String);
LABEL_9:
  CoTaskMemFree(pv);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v10 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp(v9);
  v11 = 0LL;
  pv = 0LL;
  if ( !a2 )
    goto LABEL_13;
  v12 = a2->lpVtbl->GetDisplayName;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v12)(a2, 2147794944LL, &pv) >= 0 )
  {
    v11 = (const unsigned __int16 *)pv;
LABEL_13:
    if ( v11 )
    {
      hMem = 0LL;
      LocalFree(0LL);
      if ( COperationStatusService::s_fIsRTL )
      {
        hMem = 0LL;
        if ( (int)SHFormatMessageArgAlloc(1024LL, "* %", 0LL, 0LL, &hMem, v11) >= 0 )
          v11 = (const unsigned __int16 *)hMem;
      }
      v13 = DirectUI::Value::CreateString(v11, 0LL);
      LocalFree(hMem);
    }
    else
    {
      v13 = DirectUI::Value::CreateString(&pszStart, 0LL);
    }
    DirectUI::Element::SetValue(this, v10, 1, v13);
    if ( v13 )
      DirectUI::Value::Release(v13);
  }
  CoTaskMemFree(pv);
  v14 = (_QWORD *)((char *)this + 216);
  if ( this != (ShellItemLink *)-216LL )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
    if ( *v14 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 16LL))(*v14);
    *v14 = a2;
  }
  return (unsigned int)v7;
}
