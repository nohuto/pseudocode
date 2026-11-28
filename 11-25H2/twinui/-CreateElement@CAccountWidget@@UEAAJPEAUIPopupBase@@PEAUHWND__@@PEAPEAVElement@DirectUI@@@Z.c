/*
 * XREFs of ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EAD60
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x1802E495C (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 */

__int64 __fastcall CAccountWidget::CreateElement(
        CAccountWidget *this,
        struct IPopupBase *a2,
        HWND a3,
        struct DirectUI::Element **a4)
{
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  __int64 v7; // r9
  __int64 v8; // rdx
  char *v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+38h] [rbp-60h]
  int v13; // [rsp+40h] [rbp-58h]
  __int64 v15; // [rsp+50h] [rbp-48h]
  __int64 v16; // [rsp+58h] [rbp-40h]
  __int64 v17; // [rsp+60h] [rbp-38h]
  __int128 v19; // [rsp+70h] [rbp-28h] BYREF
  char *v20; // [rsp+80h] [rbp-18h]

  v4 = *((_DWORD *)this + 4);
  v5 = *((_DWORD *)this + 31);
  v6 = *((_DWORD *)this + 30);
  v7 = *((_QWORD *)this + 12);
  v15 = *((_QWORD *)this + 16);
  v8 = *((_QWORD *)this + 6);
  v13 = *((_DWORD *)this + 34);
  v12 = *((_QWORD *)this + 1);
  *(_QWORD *)&v19 = (char *)this + 72;
  *((_QWORD *)&v19 + 1) = (char *)this + 88;
  v9 = (char *)this + 80;
  v10 = *((_QWORD *)this + 3);
  v20 = v9;
  return AccountsSettingsButton::Create(
           v10,
           v8,
           &v19,
           v7,
           v6,
           v5,
           v4,
           v12,
           v13,
           (__int64)a2,
           v15,
           v16,
           v17,
           (struct DirectUI::Element *)a4);
}
