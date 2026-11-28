/*
 * XREFs of _lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator() @ 0x180257E9C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x180259E30 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardPasswordVisualFeedbackDisabled.c)
 * Callees:
 *     ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z @ 0x1802593D4 (-RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z.c)
 */

__int64 __fastcall lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator()(
        __int64 a1,
        __int64 a2,
        HKEY a3,
        const wchar_t *a4)
{
  char v4; // bl
  const wchar_t *v7; // r9
  int v8; // edi
  __int64 result; // rax
  unsigned int v10; // [rsp+20h] [rbp-38h]
  unsigned int v11; // [rsp+20h] [rbp-38h]
  unsigned int *v12; // [rsp+38h] [rbp-20h]
  unsigned int *v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+64h] [rbp+Ch]
  int v16; // [rsp+68h] [rbp+10h] BYREF
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v15 = HIDWORD(a1);
  v4 = 0;
  v16 = 0;
  v17 = 0;
  v14 = 4;
  if ( !(unsigned int)RegHelpers::RegGetValueW(
                        a3,
                        (HKEY)&stru_1803395B0,
                        L"PasswordSecurityState",
                        a4,
                        v10,
                        &v16,
                        &v14,
                        v12)
    && !v16 )
  {
    v8 = 3;
LABEL_6:
    v4 = 1;
    goto LABEL_7;
  }
  v14 = 4;
  v8 = 3;
  if ( !(unsigned int)RegHelpers::RegGetValueW(a3, (HKEY)&stru_1803395B0, L"PasswordSecurity", v7, v11, &v17, &v14, v13) )
  {
    v8 = v17;
    goto LABEL_6;
  }
LABEL_7:
  *(_DWORD *)a2 = v8;
  result = a2;
  *(_BYTE *)(a2 + 4) = v4;
  return result;
}
