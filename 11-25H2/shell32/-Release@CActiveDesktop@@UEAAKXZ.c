/*
 * XREFs of ?Release@CActiveDesktop@@UEAAKXZ @ 0x1804DB310
 * Callers:
 *     ?Release@CActiveDesktop@@W7EAAKXZ @ 0x1804DB360 (-Release@CActiveDesktop@@W7EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WBA@EAAKXZ @ 0x1804DB370 (-Release@CActiveDesktop@@WBA@EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WBI@EAAKXZ @ 0x1804DB380 (-Release@CActiveDesktop@@WBI@EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WCA@EAAKXZ @ 0x1804DB390 (-Release@CActiveDesktop@@WCA@EAAKXZ.c)
 *     CActiveDesktop_CreateInstance @ 0x1804DBF70 (CActiveDesktop_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CActiveDesktop@@AEAA@XZ @ 0x1804DAF08 (--1CActiveDesktop@@AEAA@XZ.c)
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
