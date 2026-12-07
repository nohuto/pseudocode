/*
 * XREFs of xxxSendUAHInitMenuMessage
 * Callers:
 *     xxxMenuDraw
 *     xxxMNCompute
 *     xxxPaintMenuBar
 * Callees:
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendUAHInitMenuMessage(struct tagWND *a1, __int64 a2)
{
  unsigned int v3; // r8d

  v3 = xxxSendTransformableMessageTimeout(a1, 0x93u, 0, 0, 0LL, 1, 1);
  if ( v3 )
  {
    *(_DWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 40LL) |= 0x800u;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 40LL) &= ~0x800u;
  }
  return v3;
}
