/*
 * XREFs of SetThreadUILanguage @ 0x1800BAC80
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 *     GetThreadUILanguage @ 0x1800BADF0 (GetThreadUILanguage.c)
 *     ResetThreadUIPreferredLanguage @ 0x1800BB11C (ResetThreadUIPreferredLanguage.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

LANGID __stdcall SetThreadUILanguage(LANGID LangId)
{
  LANGID v1; // di
  unsigned int v2; // esi
  ULONG v3; // ebx
  char *v4; // rdx
  unsigned int v5; // ecx
  NTSTATUS v7; // eax
  LANGID ThreadUILanguage; // ax
  NTSTATUS v9; // eax
  int v10; // [rsp+20h] [rbp-38h] BYREF
  LCID v11; // [rsp+24h] [rbp-34h] BYREF
  _WORD v12[3]; // [rsp+28h] [rbp-30h] BYREF
  char v13; // [rsp+2Eh] [rbp-2Ah] BYREF
  __int16 v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+32h] [rbp-26h]

  v1 = LangId;
  if ( !LangId )
  {
    v7 = ResetThreadUIPreferredLanguage();
    v3 = RtlNtStatusToDosError(v7);
    ThreadUILanguage = GetThreadUILanguage();
    v1 = ThreadUILanguage;
    if ( v3 )
      goto LABEL_9;
    if ( ThreadUILanguage )
      goto LABEL_10;
    goto LABEL_8;
  }
  if ( (unsigned __int16)(LangId - 1024) <= 0x1000u && ((LangId - 1024) & 0x3FF) == 0 )
  {
    v3 = 50;
    goto LABEL_9;
  }
  v11 = LangId;
  v10 = 0;
  v2 = LangId;
  v3 = 2;
  if ( NlsValidateLocale(&v11, 0) )
  {
    v14 = 0;
    v4 = &v13;
    do
    {
      v5 = v2 & 0xF;
      v2 >>= 4;
      *(_WORD *)v4 = v5 + (v5 < 0xA ? 48 : 55);
      v4 -= 2;
    }
    while ( v4 >= (char *)v12 );
    if ( !v2 )
    {
      v15 = 0;
      v9 = RtlSetThreadPreferredUILanguages(4LL, v12, &v10);
      v3 = RtlNtStatusToDosError(v9);
      if ( v3 )
        goto LABEL_9;
      if ( v10 == 1 )
        goto LABEL_10;
    }
LABEL_8:
    v3 = 1359;
  }
LABEL_9:
  v1 = GetThreadUILanguage();
LABEL_10:
  RtlSetLastWin32Error(v3);
  return v1;
}
