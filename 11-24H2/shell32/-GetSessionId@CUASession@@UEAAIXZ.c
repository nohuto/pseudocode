/*
 * XREFs of ?GetSessionId@CUASession@@UEAAIXZ @ 0x1801C83F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetSessionId(CUASession *this)
{
  return *((unsigned int *)this + 2);
}
