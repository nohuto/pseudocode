/*
 * XREFs of ?PushIndent@CDebugOutput@@UEAAJXZ @ 0x1802E6480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDebugOutput::PushIndent(CDebugOutput *this)
{
  __int64 result; // rax
  unsigned __int64 v3; // rcx
  __int64 v4; // r8

  result = 2147500037LL;
  v3 = *((int *)this + 3);
  if ( v3 < 0x103 )
  {
    *((_WORD *)this + v3 + 8) = 32;
    result = 0LL;
    v4 = *((int *)this + 3);
    *((_DWORD *)this + 3) = v4 + 1;
    *((_WORD *)this + v4 + 9) = 0;
  }
  return result;
}
