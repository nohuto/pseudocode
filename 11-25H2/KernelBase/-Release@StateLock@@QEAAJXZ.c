/*
 * XREFs of ?Release@StateLock@@QEAAJXZ @ 0x180112694
 * Callers:
 *     _lambda_96aa9f1a3f09481732375206f78bc76a_::operator() @ 0x18013DA60 (_lambda_96aa9f1a3f09481732375206f78bc76a_--operator().c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18013ED60 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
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
