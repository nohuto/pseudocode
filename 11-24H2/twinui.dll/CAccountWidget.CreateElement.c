/*
 * XREFs of ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z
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
  unsigned __int16 *v7; // r9
  const WCHAR *v8; // rdx
  char *v9; // rax
  _WORD *v10; // rcx
  volatile signed __int32 *v12; // [rsp+38h] [rbp-60h]
  int v13; // [rsp+40h] [rbp-58h]
  volatile signed __int32 *v15; // [rsp+50h] [rbp-48h]
  __int64 v16; // [rsp+58h] [rbp-40h]
  __int64 v17; // [rsp+60h] [rbp-38h]
  _QWORD v19[4]; // [rsp+70h] [rbp-28h] BYREF

  v4 = *((_DWORD *)this + 4);
  v5 = *((_DWORD *)this + 31);
  v6 = *((_DWORD *)this + 30);
  v7 = (unsigned __int16 *)*((_QWORD *)this + 12);
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 16);
  v8 = (const WCHAR *)*((_QWORD *)this + 6);
  v13 = *((_DWORD *)this + 34);
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  v19[0] = (char *)this + 72;
  v19[1] = (char *)this + 88;
  v9 = (char *)this + 80;
  v10 = (_WORD *)*((_QWORD *)this + 3);
  v19[2] = v9;
  return AccountsSettingsButton::Create(
           v10,
           v8,
           (__int64)v19,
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
