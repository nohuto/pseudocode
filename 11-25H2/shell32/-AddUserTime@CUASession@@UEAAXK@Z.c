/*
 * XREFs of ?AddUserTime@CUASession@@UEAAXK@Z @ 0x180077D90
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180077B8C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUASession::AddUserTime(CUASession *this, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = a2 + *((_DWORD *)this + 5);
  if ( v2 >= a2 )
  {
    *((_DWORD *)this + 405) |= 2u;
    *((_DWORD *)this + 5) = v2;
  }
}
