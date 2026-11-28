/*
 * XREFs of ?Release@StateLock@@QEAAJXZ @ 0x180115C68
 * Callers:
 *     _lambda_96aa9f1a3f09481732375206f78bc76a_::operator() @ 0x180146B4C (_lambda_96aa9f1a3f09481732375206f78bc76a_--operator().c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180147DBC (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 */

__int64 __fastcall StateLock::Release(StateLock *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  *((_QWORD *)this + 1) = 0LL;
  return 0LL;
}
