/*
 * XREFs of ??_ECSession@@UEAAPEAXI@Z @ 0x140040880
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSession@@UEAA@XZ @ 0x1400408C0 (--1CSession@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065BD4 (--3@YAXPEAX_K@Z.c)
 */

CSession *__fastcall CSession::`vector deleting destructor'(CSession *this, char a2)
{
  CSession::~CSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x1B0uLL);
  return this;
}
