/*
 * XREFs of ?FillGradient@@YAXPEAUHDC__@@PEBUtagRECT@@KK@Z
 * Callers:
 *     ?FillCaptionGradient@@YAXPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callees:
 *     __security_check_cookie
 *     Feature_3135131960__private_IsEnabledDeviceUsageNoInline
 *     GreGradientFill
 *     memset_0
 */

void __fastcall FillGradient(Gre::Base *a1, const struct tagRECT *a2, int a3, int a4)
{
  __int64 v8; // rdx
  __int64 UserSessionState; // rax
  _TRIVERTEX v10; // [rsp+30h] [rbp-50h] BYREF
  LONG right; // [rsp+40h] [rbp-40h]
  LONG bottom; // [rsp+44h] [rbp-3Ch]
  __int16 v13; // [rsp+48h] [rbp-38h]
  __int16 v14; // [rsp+4Ah] [rbp-36h]
  __int16 v15; // [rsp+4Ch] [rbp-34h]

  if ( (unsigned int)Feature_3135131960__private_IsEnabledDeviceUsageNoInline() )
  {
    memset_0(&v10, 0, 0x40uLL);
  }
  v10.Red = (unsigned __int8)a3 << 8;
  v10.Green = a3 & 0xFF00;
  v10.Blue = BYTE2(a3) << 8;
  v13 = (unsigned __int8)a4 << 8;
  v14 = a4 & 0xFF00;
  v15 = BYTE2(a4) << 8;
  v10.x = a2->left;
  v10.y = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  UserSessionState = W32GetUserSessionState(65280LL, v8);
  GreGradientFill(a1, &v10, 2u, (_DWORD *)(UserSessionState + 44516), 1u, 0);
}
