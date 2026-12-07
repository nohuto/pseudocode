/*
 * XREFs of ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callees:
 *     ?CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z
 *     WPP_SF_Dd
 */

void __fastcall CCDBurnGlobalSettingsDialog::_OnDialogCreated(CCDBurnGlobalSettingsDialog *this, HWND a2)
{
  int v3; // edi
  int v4; // esi
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  __int64 v8; // rdx
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-28h]
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+10h] BYREF
  int v16; // [rsp+5Ch] [rbp+14h]

  v16 = HIDWORD(a2);
  v15 = 0;
  v14 = 0;
  CDBurn_IsUdfAutoCloseEnabled((unsigned int *)&v15, &v14);
  v3 = v15;
  v4 = v14;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v13 = v14;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_3eebc2c34df73aac2aaedc4a7851acb1_Traceguids,
      v15,
      v13);
  }
  v5 = *((_QWORD *)this + 2);
  v6 = StrToID((__int64)L"single");
  Descendent = DirectUI::Element::FindDescendent(v5, v6);
  LOBYTE(v8) = v3 != 0;
  DirectUI::Element::SetSelected(Descendent, v8);
  v9 = *((_QWORD *)this + 2);
  v10 = StrToID((__int64)L"multi");
  v11 = DirectUI::Element::FindDescendent(v9, v10);
  LOBYTE(v12) = v4 != 0;
  DirectUI::Element::SetSelected(v11, v12);
  *((_DWORD *)this + 7) = v3;
  *((_DWORD *)this + 8) = v4;
}
