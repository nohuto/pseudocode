/*
 * XREFs of ?Release@CDropSource@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDropSource@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
