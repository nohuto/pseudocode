/*
 * XREFs of CddEngCreateRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 */

Win32kRS *__fastcall CddEngCreateRectRgn(LONG a1, __int64 a2, LONG a3, LONG a4)
{
  LONG v7; // esi
  Win32kRS *result; // rax
  Win32kRS *v9; // [rsp+20h] [rbp-28h] BYREF
  struct _RECTL v10; // [rsp+28h] [rbp-20h] BYREF

  v7 = a2;
  RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)&v9, a2);
  result = 0LL;
  if ( v9 )
  {
    v10.left = a1;
    v10.top = v7;
    v10.right = a3;
    v10.bottom = a4;
    RGNCOREOBJ::vSet(&v9, &v10);
    return v9;
  }
  return result;
}
