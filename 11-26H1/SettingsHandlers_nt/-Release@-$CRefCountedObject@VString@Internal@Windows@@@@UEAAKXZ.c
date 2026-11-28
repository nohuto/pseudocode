/*
 * XREFs of ?Release@?$CRefCountedObject@VString@Internal@Windows@@@@UEAAKXZ @ 0x1802709F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::String>::Release(void *Block)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)Block + 4);
  if ( !v2 && Block )
  {
    Windows::Internal::String::~String((HSTRING *)Block + 1);
    operator delete(Block);
  }
  return v2;
}
