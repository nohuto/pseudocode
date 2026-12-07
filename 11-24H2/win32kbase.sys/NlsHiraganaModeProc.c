/*
 * XREFs of ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsClearKeyStateToggle@@YAXE@Z
 *     ?NlsGetCurrentInputMode@@YAEPEBE@Z
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 *     Feature_NlsFeKbdInjectionFlag__private_IsEnabledDeviceUsageNoInline
 *     NlsKbdSendIMEProc
 *     xxxKeyEventEx
 */

__int64 __fastcall NlsHiraganaModeProc(struct tagKE *a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int8 CurrentInputMode; // al
  __int16 v10; // si
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int8 v14; // di
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8

  v3 = *((_WORD *)a1 + 1);
  if ( v3 < 0 )
  {
    return 0LL;
  }
  *((_WORD *)a1 + 1) = v3 & 0x8F00;
  if ( !(unsigned int)NlsTestKeyStateToggle(0xF2u, a2, a3) )
  {
    CurrentInputMode = NlsGetCurrentInputMode((unsigned __int8 *)&byte_140280678, v6, v8);
    v10 = CurrentInputMode;
    LOBYTE(v11) = CurrentInputMode;
    NlsClearKeyStateToggle(v11, v12, v13);
    v14 = 0;
    if ( (unsigned int)Feature_NlsFeKbdInjectionFlag__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = (unsigned __int16)(*((_WORD *)a1 + 8) + 3) <= 1u;
    }
    xxxKeyEventEx(
      *((_WORD *)a1 + 1) | v10 | 0x8000,
      *(unsigned __int8 *)a1,
      *((_DWORD *)a1 + 1),
      a2,
      *((void **)a1 + 1),
      (__int64)a1 + 16,
      v14,
      0,
      0LL,
      0LL,
      -1LL);
  }
  *((_WORD *)a1 + 1) |= 0xF2u;
  if ( !*(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 15300) && !(unsigned int)NlsTestKeyStateToggle(0x15u, v15, v16) )
  {
    NlsKbdSendIMEProc(0LL, 0LL, v17);
  }
  return 1LL;
}
