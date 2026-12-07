/*
 * XREFs of WPP_SF_ql
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z
 *     ?JobManagerCallback@@YAXPEAXE@Z
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_ql(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
           a2,
           (__int64)va,
           8LL,
           (__int64)va1,
           4LL,
           0LL);
}
