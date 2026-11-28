/*
 * XREFs of ??1OutOfProcEncryptHandle@@UEAA@XZ @ 0x1400A7DE0
 * Callers:
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x1400A7E90 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall OutOfProcEncryptHandle::~OutOfProcEncryptHandle(OutOfProcEncryptHandle *this)
{
  _QWORD *v1; // rdi
  bool v3; // zf

  v1 = (_QWORD *)((char *)this + 16);
  v3 = *((_QWORD *)this + 2) == 0LL;
  *(_QWORD *)this = &OutOfProcEncryptHandle::`vftable';
  if ( !v3 )
  {
    RpcStringFreeW((RPC_WSTR *)this + 2);
    *v1 = 0LL;
  }
  if ( *((_QWORD *)this + 1) )
  {
    RpcBindingFree((RPC_BINDING_HANDLE *)this + 1);
    *((_QWORD *)this + 1) = 0LL;
  }
  *(_QWORD *)this = &EncryptHandle::`vftable';
}
