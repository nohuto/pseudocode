/*
 * XREFs of ??$make_unique@$$BY0A@G$0A@@std@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@0@_K@Z
 * Callers:
 *     ?TryGetValue@InProcPropertyStore@Util@@UEAA?AUhstring@winrt@@_KAEBU34@@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     memset_0
 */

_QWORD *__fastcall std::make_unique<unsigned short [0],0>(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  void *v4; // rbx

  v3 = saturated_mul(a2, 2uLL);
  v4 = operator new[](v3);
  memset_0(v4, 0, v3);
  *a1 = v4;
  return a1;
}
