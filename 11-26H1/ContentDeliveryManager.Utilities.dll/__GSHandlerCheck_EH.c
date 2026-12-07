/*
 * XREFs of __GSHandlerCheck_EH
 * Callers:
 *     <none>
 * Callees:
 *     __CxxFrameHandler3_0
 *     __GSHandlerCheckCommon
 */

__int64 __fastcall _GSHandlerCheck_EH(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a4 + 56);
  _GSHandlerCheckCommon(a2, a4, v4 + 4);
  result = 1LL;
  if ( ((((*(_DWORD *)(a1 + 4) & 0x66) != 0) + 1) & *(_DWORD *)(v4 + 4)) != 0 )
  {
    return _CxxFrameHandler3_0(a1, a2, a3, a4);
  }
  return result;
}
