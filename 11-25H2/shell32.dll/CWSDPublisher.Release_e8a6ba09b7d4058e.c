/*
 * XREFs of ?Release@CWSDPublisher@@UEAAKXZ
 * Callers:
 *     ?Release@CWSDPublisher@@W7EAAKXZ
 *     ?Release@CWSDPublisher@@WBA@EAAKXZ
 *     ?Release@CWSDPublisher@@WBI@EAAKXZ
 *     ?Release@CWSDPublisher@@WCA@EAAKXZ
 *     CWSDPublisher_CreateInstance
 * Callees:
 *     ??1CWSDPublisher@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
