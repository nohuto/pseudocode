/*
 * XREFs of LW_BrushInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall LW_BrushInit(__int64 a1)
{
  _QWORD *UserSessionState; // rdi
  __int64 Bitmap; // rax
  __int64 v3; // rsi
  __int64 PatternBrush; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 SolidBrush; // rax
  _DWORD v11[4]; // [rsp+30h] [rbp-28h] BYREF

  v11[0] = 11141205;
  v11[1] = 11141205;
  v11[2] = 11141205;
  v11[3] = 11141205;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1);
  Bitmap = GreCreateBitmap(8LL, 8LL, 1LL, 1LL, (__int64)v11);
  v3 = Bitmap;
  if ( !Bitmap )
  {
    return 0LL;
  }
  PatternBrush = GreCreatePatternBrush(Bitmap);
  *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 21056) + 4944LL) = PatternBrush;
  UserSessionState[5530] = GreGetStockObject(0LL);
  UserSessionState[5531] = GreGetStockObject(4LL);
  if ( !*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v6) + 21056) + 4944LL) )
  {
    return 0LL;
  }
  GreDeleteObject(v3);
  v8 = W32GetUserSessionState(v7);
  GreSetBrushOwner(*(_QWORD *)(*(_QWORD *)(v8 + 21056) + 4944LL), 0LL);
  SolidBrush = GreCreateSolidBrush(0LL);
  UserSessionState[5529] = SolidBrush;
  if ( !SolidBrush )
  {
    return 0LL;
  }
  GreSetBrushOwner(SolidBrush, 0LL);
  return 1LL;
}
