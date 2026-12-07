/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::OnSingletonDeinit(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 232) )
  {
    result = RtlUnsubscribeWnfNotificationWaitForCompletion();
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  return result;
}
