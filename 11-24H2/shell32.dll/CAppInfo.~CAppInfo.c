/*
 * XREFs of ??1CAppInfo@@QEAA@XZ
 * Callers:
 *     ??_GCAppInfo@@QEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAppInfo::~CAppInfo(LPVOID *this)
{
  LPVOID v2; // rcx

  CoTaskMemFree(this[1]);
  v2 = *this;
  *this = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
