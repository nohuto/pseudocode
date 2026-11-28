/*
 * XREFs of ??_ECSession@@UEAAPEAXI@Z @ 0x1400405E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSession@@UEAA@XZ @ 0x140040620 (--1CSession@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065954 (--3@YAXPEAX_K@Z.c)
 */

CSession *__fastcall CSession::`vector deleting destructor'(CSession *this, char a2)
{
  CSession::~CSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x1B0uLL);
  return this;
}
