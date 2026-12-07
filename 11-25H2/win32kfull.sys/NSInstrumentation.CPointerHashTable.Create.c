/*
 * XREFs of ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 * Callers:
 *     ?AllocateSessionGlobalsArea@Full@Gre@@YA_NXZ
 *     ?UmfdSessionInitialize@@YAJXZ
 * Callees:
 *     ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z
 *     memset_0
 */

struct NSInstrumentation::CPointerHashTable *__fastcall NSInstrumentation::CPointerHashTable::Create()
{
  _QWORD *Pool2; // rax
  _QWORD *v1; // rbx
  struct NSInstrumentation::CPointerHashTable *result; // rax
  PVOID v3; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x38uLL, '8IsU');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[4] = 0LL;
  *((_DWORD *)Pool2 + 10) = 0;
  *((_DWORD *)Pool2 + 11) = 0;
  *((_DWORD *)Pool2 + 12) = 0;
  *((_BYTE *)Pool2 + 52) &= ~1u;
  *((_DWORD *)Pool2 + 6) = 0;
  *((_DWORD *)Pool2 + 7) = 0;
  *Pool2 = 0LL;
  *((_DWORD *)Pool2 + 4) = 0;
  v3 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x1000uLL, '8IsU');
  v1[4] = v3;
  if ( !v3 )
  {
    NSInstrumentation::CPointerHashTable::Destroy(v1);
    return 0LL;
  }
  memset_0(v3, 0, 0x1000uLL);
  *((_DWORD *)v1 + 12) = 0;
  result = (struct NSInstrumentation::CPointerHashTable *)v1;
  *((_BYTE *)v1 + 52) &= ~1u;
  *((_DWORD *)v1 + 10) = 256;
  *((_DWORD *)v1 + 11) = 8;
  return result;
}
