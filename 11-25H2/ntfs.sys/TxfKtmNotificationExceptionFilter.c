/*
 * XREFs of TxfKtmNotificationExceptionFilter
 * Callers:
 *     TxfKtmNotification
 * Callees:
 *     McTemplateU0spjd_EtwWriteTransfer
 *     NtfsExceptionFilter
 */

__int64 __fastcall TxfKtmNotificationExceptionFilter(__int64 a1, unsigned int **a2, __int64 a3)
{
  unsigned int v5; // [rsp+28h] [rbp-10h]

  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    v5 = **a2;
    McTemplateU0spjd_EtwWriteTransfer(a3 + 672, &txftrans_c6025, "TxfKtmNotificationExceptionFilter", a3, a3 + 672, v5);
  }
  return NtfsExceptionFilter(0LL, a2);
}
