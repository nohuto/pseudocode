/*
 * XREFs of ?NlsCodeInputToggleProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 * Callees:
 *     ?NlsClearKeyStateToggle@@YAXE@Z
 *     ?NlsGetCurrentInputMode@@YAEPEBE@Z
 *     Feature_NlsFeKbdInjectionFlag__private_IsEnabledDeviceUsageNoInline
 *     xxxKeyEventEx
 */

__int64 __fastcall NlsCodeInputToggleProc(struct tagKE *a1, __int64 a2)
{
  unsigned __int8 CurrentInputMode; // al
  int v5; // ebp
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int8 v8; // si

  if ( *((__int16 *)a1 + 1) < 0 )
  {
    return 0LL;
  }
  CurrentInputMode = NlsGetCurrentInputMode((unsigned __int8 *)&byte_140281670, a2);
  v5 = CurrentInputMode;
  *((_WORD *)a1 + 1) &= 0x8F00u;
  LOBYTE(v6) = CurrentInputMode;
  NlsClearKeyStateToggle(v6, v7);
  v8 = 0;
  if ( (unsigned int)Feature_NlsFeKbdInjectionFlag__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = (unsigned __int16)(*((_WORD *)a1 + 8) + 3) <= 1u;
  }
  if ( v5 == 250 )
  {
    xxxKeyEventEx(
      *((_WORD *)a1 + 1) | 0x80FA,
      *(unsigned __int8 *)a1,
      *((_DWORD *)a1 + 1),
      a2,
      *((void **)a1 + 1),
      (__int64)a1 + 16,
      v8,
      0,
      0LL,
      0LL,
      -1LL);
    *((_WORD *)a1 + 1) |= 0xFBu;
  }
  else if ( v5 == 251 )
  {
    xxxKeyEventEx(
      *((_WORD *)a1 + 1) | 0x80FB,
      *(unsigned __int8 *)a1,
      *((_DWORD *)a1 + 1),
      a2,
      *((void **)a1 + 1),
      (__int64)a1 + 16,
      v8,
      0,
      0LL,
      0LL,
      -1LL);
    *((_WORD *)a1 + 1) |= 0xFAu;
  }
  return 1LL;
}
