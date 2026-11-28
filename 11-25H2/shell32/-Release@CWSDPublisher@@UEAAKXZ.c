/*
 * XREFs of ?Release@CWSDPublisher@@UEAAKXZ @ 0x1803ADB40
 * Callers:
 *     ?Release@CWSDPublisher@@W7EAAKXZ @ 0x1803ADB90 (-Release@CWSDPublisher@@W7EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WBA@EAAKXZ @ 0x1803ADBA0 (-Release@CWSDPublisher@@WBA@EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WBI@EAAKXZ @ 0x1803ADBB0 (-Release@CWSDPublisher@@WBI@EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WCA@EAAKXZ @ 0x1803ADBC0 (-Release@CWSDPublisher@@WCA@EAAKXZ.c)
 *     CWSDPublisher_CreateInstance @ 0x1803AF600 (CWSDPublisher_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWSDPublisher@@AEAA@XZ @ 0x1803AADF8 (--1CWSDPublisher@@AEAA@XZ.c)
 */

__int64 __fastcall CWSDPublisher::Release(CWSDPublisher *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CWSDPublisher::~CWSDPublisher(this);
    operator delete(this, (const struct std::nothrow_t *)0x480);
  }
  return v2;
}
