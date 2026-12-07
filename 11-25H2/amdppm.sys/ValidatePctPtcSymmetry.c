/*
 * XREFs of ValidatePctPtcSymmetry
 * Callers:
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     ValidateRegisterSymmetry
 *     WPP_RECORDER_SF_SSs
 */

__int64 __fastcall ValidatePctPtcSymmetry(const wchar_t *a1, _BYTE *a2, const wchar_t *a3, __int64 a4, const char *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int16 v12; // r9
  int v14; // [rsp+20h] [rbp-28h]

  v9 = -1073741823;
  if ( ValidateRegisterSymmetry(a2, (const void *)a4) )
  {
    if ( ValidateRegisterSymmetry(a2 + 12, (const void *)(a4 + 12)) )
    {
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 76;
      goto LABEL_4;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 75;
LABEL_4:
    WPP_RECORDER_SF_SSs(WPP_GLOBAL_Control->AutoLogContext, v10, v11, v12, v14, a1, a3, a5);
  }
  return v9;
}
