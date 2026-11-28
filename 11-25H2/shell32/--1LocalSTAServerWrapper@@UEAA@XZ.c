/*
 * XREFs of ??1LocalSTAServerWrapper@@UEAA@XZ @ 0x1804C81D0
 * Callers:
 *     ??_ELocalSTAServerWrapper@@UEAAPEAXI@Z @ 0x1804C87B0 (--_ELocalSTAServerWrapper@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1801D5658 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

void __fastcall LocalSTAServerWrapper::~LocalSTAServerWrapper(LocalSTAServerWrapper *this)
{
  CThreadRefTaker::~CThreadRefTaker((LocalSTAServerWrapper *)((char *)this + 24));
  LocalServerWrapper::~LocalServerWrapper(this);
}
