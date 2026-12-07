/*
 * XREFs of RfontIsolationInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?Initialize@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAA_NXZ
 */

__int64 __fastcall RfontIsolationInitialize(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rsi
  _QWORD *Pool2; // rax
  unsigned int v3; // edi
  void *v4; // rbx

  v1 = Gre::Base::Globals(a1);
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'osiU');
  v3 = 0;
  v4 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_4;
  }
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  *((_BYTE *)Pool2 + 36) = 0;
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  if ( !NSInstrumentation::CTypeIsolation<237568,928>::Initialize((__int64)Pool2) )
  {
    NSInstrumentation::CTypeIsolation<237568,928>::Destroy(v4);
LABEL_4:
    v4 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v1 + 534) + 40LL) = v4;
  LOBYTE(v3) = *(_QWORD *)(*((_QWORD *)v1 + 534) + 40LL) != 0LL;
  return v3;
}
