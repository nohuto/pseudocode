/*
 * XREFs of _lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator()
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader
 * Callees:
 *     ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z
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
  DWORD v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+64h] [rbp+Ch]
  int v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+78h] [rbp+20h] BYREF

  v13 = HIDWORD(a1);
  v4 = 0;
  v14 = 0;
  v15 = 0;
  v12 = 4;
  if ( !RegHelpers::RegGetValueW(a3, (const WCHAR *)&stru_1803B4D10, L"PasswordSecurityState", a4, v10, &v14, &v12)
    && !v14 )
  {
    v8 = 3;
LABEL_6:
    v4 = 1;
    goto LABEL_7;
  }
  v12 = 4;
  v8 = 3;
  if ( !RegHelpers::RegGetValueW(a3, (const WCHAR *)&stru_1803B4D10, L"PasswordSecurity", v7, v11, &v15, &v12) )
  {
    v8 = v15;
    goto LABEL_6;
  }
LABEL_7:
  *(_DWORD *)a2 = v8;
  result = a2;
  *(_BYTE *)(a2 + 4) = v4;
  return result;
}
