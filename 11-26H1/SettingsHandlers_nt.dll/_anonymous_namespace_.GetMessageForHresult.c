/*
 * XREFs of _anonymous_namespace_::GetMessageForHresult
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 * Callees:
 *     ??$_Construct@$00PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::GetMessageForHresult(__int64 a1, DWORD a2)
{
  DWORD v3; // eax
  HLOCAL v4; // rdx
  HLOCAL hMem; // [rsp+70h] [rbp+8h] BYREF

  hMem = 0LL;
  v3 = FormatMessageW(0x1300u, 0LL, a2, 0x400u, (LPWSTR)&hMem, 0, 0LL);
  v4 = hMem;
  if ( v3 >= 2 && *((_WORD *)hMem + v3 - 2) == 13 && *((_WORD *)hMem + v3 - 1) == 10 )
  {
    v3 -= 2;
  }
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::wstring::_Construct<1,wchar_t const *>((char **)a1, v4, v3);
  LocalFree(hMem);
  return a1;
}
