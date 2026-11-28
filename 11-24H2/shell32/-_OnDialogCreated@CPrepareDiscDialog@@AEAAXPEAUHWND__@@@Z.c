/*
 * XREFs of ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1804887F0
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180488E30 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800200DC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18025295C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x18025943C (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPrepareDiscDialog::_OnDialogCreated(CPrepareDiscDialog *this, HWND a2)
{
  _QWORD *v2; // rax
  unsigned int v5; // ebx
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // r14
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rsi
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbp
  DirectUI::Element *v16; // rcx
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::CCBase *v19; // rbx
  wchar_t pszDest[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = (_QWORD *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 11) = a2;
  if ( v2 )
    *v2 = a2;
  if ( !GetWindowLongPtrW(a2, -21) )
    SetWindowLongPtrW(a2, -21, *((unsigned __int16 *)this + 8) | 0x7F1C0000LL);
  v5 = *((_DWORD *)this + 4);
  *((_WORD *)this + 18) = 0;
  if ( (int)_GetVolumeNameForDriveIndex(v5, pszDest) >= 0 )
    CCDBurn::_GetVolumeLabel((char *)pszDest, v5, (LPWSTR)this + 18);
  v6 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v7 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)this + 18);
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
  v9 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v10 = StrToID(L"udf");
  v11 = DirectUI::Element::FindDescendent(v9, v10);
  v12 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v13 = v11;
  v14 = StrToID(L"mastered");
  v15 = DirectUI::Element::FindDescendent(v12, v14);
  if ( !*((_DWORD *)this + 18) )
  {
    DirectUI::Element::SetSelected(v13, 0);
    DirectUI::Element::SetEnabled(v13, 0);
  }
  if ( !*((_DWORD *)this + 19) )
  {
    DirectUI::Element::SetSelected(v15, 0);
    DirectUI::Element::SetEnabled(v15, 0);
  }
  if ( *((_DWORD *)this + 18) )
  {
    if ( !*((_DWORD *)this + 20) || !*((_DWORD *)this + 19) )
    {
      v16 = v13;
LABEL_17:
      DirectUI::Element::SetSelected(v16, 1);
      goto LABEL_18;
    }
LABEL_16:
    DirectUI::Element::SetSelected(v13, 0);
    v16 = v15;
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 19) )
    goto LABEL_16;
LABEL_18:
  v17 = (DirectUI::Element *)*((_QWORD *)this + 3);
  v18 = StrToID(L"help");
  v19 = DirectUI::Element::FindDescendent(v17, v18);
  DirectUI::CCBase::SetNotifyHandler(
    v19,
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CPrepareDiscDialog::s_CCSysLinkNotifyHandler,
    this);
  *((_QWORD *)this + 12) = (*(__int64 (__fastcall **)(DirectUI::CCBase *))(*(_QWORD *)v19 + 360LL))(v19);
  DirectUI::Element::AddListener(v13, this);
  DirectUI::Element::AddListener(v15, this);
  DirectUI::Element::AddListener(Descendent, this);
  SHTraceSQMCount(&CDBurn_SQM_PrepareDisc_Launch, 4317);
}
