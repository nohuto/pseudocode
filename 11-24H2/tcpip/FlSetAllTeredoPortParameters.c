/*
 * XREFs of FlSetAllTeredoPortParameters @ 0x1401249E0
 * Callers:
 *     <none>
 * Callees:
 *     FlTeredoPortNotifyChange @ 0x14019FD70 (FlTeredoPortNotifyChange.c)
 */

__int64 __fastcall FlSetAllTeredoPortParameters(__int64 a1)
{
  __int16 *v1; // rax
  __int64 v2; // rcx
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) )
    return 3221225485LL;
  v1 = *(__int16 **)(a1 + 32);
  if ( !v1 )
    return 3221225485LL;
  v2 = (unsigned __int16)*v1;
  if ( Fl6tTeredoPortReadWrite != (_WORD)v2 )
  {
    Fl6tTeredoPortReadWrite = *v1;
    v4[1] = &Fl6tTeredoPortReadWrite;
    v4[0] = 0LL;
    v4[2] = 2LL;
    FlTeredoPortNotifyChange(v2, 0LL, v4);
  }
  return 0LL;
}
