/*
 * XREFs of ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callees:
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPrepareDiscDialog::_OnDialogCreated(CPrepareDiscDialog *this, HWND a2)
{
  _QWORD *v2; // rax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  unsigned __int16 v7; // ax
  __int64 Descendent; // r14
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rsi
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  __int64 v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rbx
  unsigned __int16 v19; // ax
  __int64 v20; // rbx
  wchar_t pszDest[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = (_QWORD *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 11) = a2;
  if ( v2 )
  {
    *v2 = a2;
  }
  if ( !GetWindowLongPtrW(a2, -21) )
  {
    SetWindowLongPtrW(a2, -21, *((unsigned __int16 *)this + 8) | 0x7F1C0000LL);
  }
  v5 = *((_DWORD *)this + 4);
  *((_WORD *)this + 18) = 0;
  if ( (int)_GetVolumeNameForDriveIndex(v5, pszDest) >= 0 )
  {
    CCDBurn::_GetVolumeLabel((char *)pszDest, v5, (LPWSTR)this + 18);
  }
  v6 = *((_QWORD *)this + 3);
  v7 = StrToID((__int64)L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  DirectUI::Element::SetContentString(Descendent, (__int64)this + 36);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)Descendent + 168LL))(Descendent);
  v9 = *((_QWORD *)this + 3);
  v10 = StrToID((__int64)L"udf");
  v11 = DirectUI::Element::FindDescendent(v9, v10);
  v12 = *((_QWORD *)this + 3);
  v13 = v11;
  v14 = StrToID((__int64)L"mastered");
  v16 = DirectUI::Element::FindDescendent(v12, v14);
  if ( !*((_DWORD *)this + 18) )
  {
    DirectUI::Element::SetSelected(v13, 0LL);
    DirectUI::Element::SetEnabled(v13, 0LL);
  }
  if ( !*((_DWORD *)this + 19) )
  {
    DirectUI::Element::SetSelected(v16, 0LL);
    DirectUI::Element::SetEnabled(v16, 0LL);
  }
  if ( *((_DWORD *)this + 18) )
  {
    if ( !*((_DWORD *)this + 20) || !*((_DWORD *)this + 19) )
    {
      v17 = v13;
LABEL_17:
      LOBYTE(v15) = 1;
      DirectUI::Element::SetSelected(v17, v15);
      goto LABEL_18;
    }
LABEL_16:
    DirectUI::Element::SetSelected(v13, 0LL);
    v17 = v16;
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 19) )
  {
    goto LABEL_16;
  }
LABEL_18:
  v18 = *((_QWORD *)this + 3);
  v19 = StrToID((__int64)L"help");
  v20 = DirectUI::Element::FindDescendent(v18, v19);
  DirectUI::CCBase::SetNotifyHandler(v20, (__int64)CPrepareDiscDialog::s_CCSysLinkNotifyHandler, (__int64)this);
  *((_QWORD *)this + 12) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 360LL))(v20);
  DirectUI::Element::AddListener(v13, (__int64)this);
  DirectUI::Element::AddListener(v16, (__int64)this);
  DirectUI::Element::AddListener(Descendent, (__int64)this);
  SHTraceSQMCount(&CDBurn_SQM_PrepareDisc_Launch, 4317);
}
