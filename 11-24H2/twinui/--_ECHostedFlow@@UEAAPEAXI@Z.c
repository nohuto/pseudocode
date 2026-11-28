/*
 * XREFs of ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x180126AA0
 * Callers:
 *     ??_ECHostedFlow@@WBA@EAAPEAXI@Z @ 0x180126A00 (--_ECHostedFlow@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHostedFlow@@UEAA@XZ @ 0x1801268F0 (--1CHostedFlow@@UEAA@XZ.c)
 */

CHostedFlow *__fastcall CHostedFlow::`vector deleting destructor'(CHostedFlow *this, char a2)
{
  CHostedFlow::~CHostedFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
