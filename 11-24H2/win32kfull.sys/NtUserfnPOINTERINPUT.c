/*
 * XREFs of NtUserfnPOINTERINPUT
 * Callers:
 *     NtUserfnPARENTNOTIFY
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsPointerInputMessage
 *     IsPointerParentNotify
 *     UserSetLastError
 *     xxxSendPointerMessage
 */

__int64 __fastcall NtUserfnPOINTERINPUT(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v8; // esi
  __int64 v10; // rbx
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // r10
  char v13; // r9
  __int64 v14; // r8

  v8 = a2;
  v10 = 0LL;
  v12 = PtiCurrent(a1, a2);
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    UserSetLastError(1400);
    return v10;
  }
  v13 = a6;
  v14 = (unsigned int)(a6 - 689);
  if ( a6 == 689
    || (v14 = (unsigned int)(a6 - 691), a6 == 691)
    || (v14 = (unsigned int)(a6 - 695), (unsigned int)v14 <= 1) )
  {
    if ( v8 == 528 )
    {
      if ( !IsPointerParentNotify(528, a3) )
      {
        return v10;
      }
      a3 >>= 16;
      return xxxSendPointerMessage((__int64)v12, a3, a1, v8, v10, a5, v13);
    }
    if ( v8 == 587 )
    {
      v10 = a4;
      return xxxSendPointerMessage((__int64)v12, a3, a1, v8, v10, a5, v13);
    }
    if ( (v8 != 592 || (*((_DWORD *)v12 + 344) & 0x2000LL) != 0)
      && IsPointerInputMessage(v8, v11, v14)
      && *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL) == *((_QWORD *)v12 + 58) )
    {
      return xxxSendPointerMessage((__int64)v12, a3, a1, v8, v10, a5, v13);
    }
  }
  return v10;
}
