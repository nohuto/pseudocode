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
  __int64 UserSessionState; // rax
  _TRIVERTEX v9; // [rsp+30h] [rbp-50h] BYREF
  LONG right; // [rsp+40h] [rbp-40h]
  LONG bottom; // [rsp+44h] [rbp-3Ch]
  __int16 v12; // [rsp+48h] [rbp-38h]
  __int16 v13; // [rsp+4Ah] [rbp-36h]
  __int16 v14; // [rsp+4Ch] [rbp-34h]

  if ( (unsigned int)Feature_3135131960__private_IsEnabledDeviceUsageNoInline() )
  {
    memset_0(&v9, 0, 0x40uLL);
  }
  v9.Red = (unsigned __int8)a3 << 8;
  v9.Green = a3 & 0xFF00;
  v9.Blue = BYTE2(a3) << 8;
  v12 = (unsigned __int8)a4 << 8;
  v13 = a4 & 0xFF00;
  v14 = BYTE2(a4) << 8;
  v9.x = a2->left;
  v9.y = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  UserSessionState = W32GetUserSessionState(65280LL);
  GreGradientFill(a1, &v9, 2u, (_DWORD *)(UserSessionState + 44516), 1u, 0);
}
