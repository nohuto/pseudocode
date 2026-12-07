/*
 * XREFs of SystemSettings::Personalization::SendKeyboardShortcut_2_
 * Callers:
 *     ?TryLaunchVoiceTyping@Personalization@SystemSettings@@YAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

signed int __fastcall SystemSettings::Personalization::SendKeyboardShortcut_2_(__int64 a1)
{
  unsigned __int64 v2; // rsi
  tagINPUT *p_pInputs; // rbx
  char *v4; // rdi
  UINT v5; // ecx
  ULONG_PTR dwExtraInfo; // xmm0_8
  UINT v7; // eax
  signed int result; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  tagINPUT pInputs; // [rsp+20h] [rbp-C8h] BYREF
  char v12; // [rsp+A4h] [rbp-44h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  memset_0(&pInputs, 0, 0xA0uLL);
  v2 = 0LL;
  p_pInputs = &pInputs;
  v4 = &v12;
  do
  {
    v5 = *(unsigned __int16 *)(a1 + 2 * v2);
    if ( (unsigned __int16)(v5 - 1) > 0xFDu )
    {
      v9 = -2147024809;
      v10 = 21LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\voicetypinglauncher.cpp",
        (const char *)v9);
      return v9;
    }
    p_pInputs->type = 1;
    p_pInputs->ki.wVk = v5;
    ++v2;
    p_pInputs->mi.dy = (MapVirtualKeyW(v5, 4u) & 0xFF00) == 57344;
    *(_OWORD *)(v4 - 12) = *(_OWORD *)&p_pInputs->type;
    *(_OWORD *)(v4 + 4) = *(_OWORD *)(&p_pInputs->hi + 1);
    dwExtraInfo = p_pInputs->mi.dwExtraInfo;
    ++p_pInputs;
    *(_QWORD *)(v4 + 20) = dwExtraInfo;
    *(_DWORD *)v4 |= 2u;
    v4 -= 40;
  }
  while ( v2 < 2 );
  v7 = SendInput(4u, &pInputs, 40);
  if ( v7 )
  {
    if ( v7 == 4 )
    {
      return 0;
    }
    v9 = -2147467259;
    v10 = 42LL;
    goto LABEL_13;
  }
  result = GetLastError();
  if ( result )
  {
    if ( result <= 0 )
    {
      return result;
    }
  }
  else
  {
    LOWORD(result) = 5;
  }
  return (unsigned __int16)result | 0x80070000;
}
