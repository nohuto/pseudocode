/*
 * XREFs of ??1CInputLimiter@@QEAA@XZ @ 0x180223B64
 * Callers:
 *     ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801D96A8 (--_GCInputLimiter@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CInputLimiter::~CInputLimiter(CInputLimiter *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v2 = (char *)*((_QWORD *)this + 3);
  if ( (unsigned __int64)(v2 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    operator delete(v2, (const struct std::nothrow_t *)2);
  v3 = (char *)*((_QWORD *)this + 4);
  if ( (unsigned __int64)(v3 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    operator delete(v3, (const struct std::nothrow_t *)2);
  v4 = (char *)*((_QWORD *)this + 5);
  if ( (unsigned __int64)(v4 - 0x10000) <= 0xFFFFFFFFFFFEFFFEuLL )
    operator delete(v4, (const struct std::nothrow_t *)2);
}
