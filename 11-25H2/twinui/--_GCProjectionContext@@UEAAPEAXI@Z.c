/*
 * XREFs of ??_GCProjectionContext@@UEAAPEAXI@Z @ 0x1802C5270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CProjectionContext@@UEAA@XZ @ 0x1802C4F88 (--1CProjectionContext@@UEAA@XZ.c)
 */

CProjectionContext *__fastcall CProjectionContext::`scalar deleting destructor'(CProjectionContext *this, char a2)
{
  CProjectionContext::~CProjectionContext(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
