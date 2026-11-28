/*
 * XREFs of ?Release@CDropSource@@UEAAKXZ @ 0x18028DE60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDropSource@@AEAA@XZ @ 0x18028B934 (--1CDropSource@@AEAA@XZ.c)
 */

__int64 __fastcall CDropSource::Release(CDropSource *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CDropSource::~CDropSource(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
