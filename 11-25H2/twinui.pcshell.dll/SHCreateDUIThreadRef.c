/*
 * XREFs of ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ??$make_unique_nothrow@VCComAwareThreadRefHost@@A6AJPEAJPEAPEAUIUnknown@@@Z@wil@@YA?AV?$unique_ptr@VCComAwareThreadRefHost@@U?$default_delete@VCComAwareThreadRefHost@@@wistd@@@wistd@@A6AJPEAJPEAPEAUIUnknown@@@Z@Z
 * Callees:
 *     ??0CDuiRefThread@@QEAA@PEAJ_N@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall SHCreateDUIThreadRef(int *a1, struct IUnknown **a2)
{
  CDuiRefThread *v4; // rcx
  struct IUnknown *v5; // rax

  v4 = (CDuiRefThread *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = (struct IUnknown *)CDuiRefThread::CDuiRefThread(v4, a1);
  }
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
