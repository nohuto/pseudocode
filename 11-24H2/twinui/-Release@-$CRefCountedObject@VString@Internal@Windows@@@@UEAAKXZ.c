/*
 * XREFs of ?Release@?$CRefCountedObject@VString@Internal@Windows@@@@UEAAKXZ @ 0x18025ED80
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::String>::Release(void *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 4);
  if ( !v2 && a1 )
  {
    Windows::Internal::String::~String((HSTRING *)a1 + 1);
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
