/*
 * XREFs of ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x1802836F0
 * Callers:
 *     ??_ECAppInstanceFolder@@WDA@EAAPEAXI@Z @ 0x180283620 (--_ECAppInstanceFolder@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppInstanceFolder@@UEAA@XZ @ 0x1802834F0 (--1CAppInstanceFolder@@UEAA@XZ.c)
 */

CAppInstanceFolder *__fastcall CAppInstanceFolder::`scalar deleting destructor'(CAppInstanceFolder *this, char a2)
{
  CAppInstanceFolder::~CAppInstanceFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
