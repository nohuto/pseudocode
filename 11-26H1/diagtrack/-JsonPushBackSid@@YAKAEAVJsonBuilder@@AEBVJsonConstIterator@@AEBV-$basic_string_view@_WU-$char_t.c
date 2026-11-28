/*
 * XREFs of ?JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEBU_SID@@@Z @ 0x180043494
 * Callers:
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180042378 (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall JsonPushBackSid(int a1, int a2, __int64 a3, PSID Sid)
{
  unsigned int v7; // edi
  HLOCAL v8; // rbx
  __int64 v9; // rax
  size_t Size; // [rsp+30h] [rbp-38h]
  HLOCAL hMem[2]; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp-18h] BYREF

  v7 = 0;
  hMem[0] = 0LL;
  if ( ConvertSidToStringSidW(Sid, (LPWSTR *)hMem) )
  {
    v8 = hMem[0];
    hMem[1] = hMem[0];
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)hMem[0] + v9) );
    LODWORD(Size) = 2 * v9;
    JsonBuilder::AddValue(a1, (int)&v13, 0, a2, a3, 245, Size, hMem[0]);
    LocalFree(v8);
  }
  else
  {
    return GetLastError();
  }
  return v7;
}
