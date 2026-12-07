/*
 * XREFs of ?Release@CActiveDesktop@@UEAAKXZ
 * Callers:
 *     ?Release@CActiveDesktop@@W7EAAKXZ
 *     ?Release@CActiveDesktop@@WBA@EAAKXZ
 *     ?Release@CActiveDesktop@@WBI@EAAKXZ
 *     ?Release@CActiveDesktop@@WCA@EAAKXZ
 *     CActiveDesktop_CreateInstance
 * Callees:
 *     ??1CActiveDesktop@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CActiveDesktop::Release(CActiveDesktop *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CActiveDesktop::~CActiveDesktop(this);
    operator delete(this, (const struct std::nothrow_t *)0x470);
  }
  return v2;
}
