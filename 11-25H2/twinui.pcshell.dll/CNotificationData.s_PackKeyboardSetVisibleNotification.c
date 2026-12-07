/*
 * XREFs of ?s_PackKeyboardSetVisibleNotification@CNotificationData@@SAXPEAXW4SetVisibleSource@IhmNotification@@K_N2@Z
 * Callers:
 *     ?SendKeyboardSetVisible@IhmNotification@@YAXW4SetVisibleSource@1@K_N1@Z
 * Callees:
 *     memcpy_s_7
 */

__int64 __fastcall CNotificationData::s_PackKeyboardSetVisibleNotification(
        _QWORD *a1,
        unsigned __int8 a2,
        int a3,
        unsigned __int8 a4,
        int Source)
{
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 Destination; // [rsp+40h] [rbp+8h] BYREF

  Destination = 0LL;
  v9[0] = (unsigned __int8)Source | (2 * (a4 | (2LL * a2)));
  memcpy_s_7(&Destination, 8uLL, v9, 8uLL);
  v7 = Destination;
  Destination = 0LL;
  *a1 = v7;
  Source = a3;
  memcpy_s_7(&Destination, 8uLL, &Source, 4uLL);
  result = Destination;
  a1[1] = Destination;
  return result;
}
