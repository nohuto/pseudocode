/*
 * XREFs of ??1LocalSTAServerWrapper@@UEAA@XZ @ 0x1804BCB90
 * Callers:
 *     ??_ELocalSTAServerWrapper@@UEAAPEAXI@Z @ 0x1804BD170 (--_ELocalSTAServerWrapper@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1801DB098 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

void __fastcall LocalSTAServerWrapper::~LocalSTAServerWrapper(LocalSTAServerWrapper *this)
{
  CThreadRefTaker::~CThreadRefTaker((LocalSTAServerWrapper *)((char *)this + 24));
  LocalServerWrapper::~LocalServerWrapper(this);
}
