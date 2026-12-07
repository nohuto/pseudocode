/*
 * XREFs of RtlpMuiRegCreateLanguageList
 * Callers:
 *     InitializeTEBUserLangList
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlpInitializeUserList
 *     RtlpLoadMachineUIByPolicy
 *     RtlpLoadUserUIByPolicy
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegDupLanguageList
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpQueryDefaultUILanguage
 *     RtlpSetProcUserMachineLangList
 * Callees:
 *     RtlAllocateHeap
 */

_WORD *__fastcall RtlpMuiRegCreateLanguageList(int a1, char a2, __int64 a3)
{
  __int64 v3; // rax
  __int16 v6; // di
  _WORD *result; // rax
  unsigned int v8; // ebx

  v3 = 4LL;
  if ( a1 >= 1 )
  {
    v3 = (unsigned int)a1;
  }
  v6 = v3;
  if ( (unsigned __int64)(6 * v3) > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v8 = 6 * v3 + 64;
  if ( v8 < 0x40 )
  {
    return 0LL;
  }
  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v8);
  if ( !result )
  {
    return 0LL;
  }
  *(_DWORD *)result = v8;
  result[2] = 0;
  *((_QWORD *)result + 3) = result + 32;
  *((_DWORD *)result + 10) = 0;
  result[3] = v6;
  *((_BYTE *)result + 8) = a2;
  *((_QWORD *)result + 2) = a3;
  return result;
}
