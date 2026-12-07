/*
 * XREFs of DPA_Clone
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 * Callees:
 *     DPA_CreateEx
 *     DPA_Destroy
 *     DPA_Grow
 *     memcpy_0
 */

HDPA __stdcall DPA_Clone(const HDPA hdpa, HDPA hdpaNew)
{
  struct _DPA *v3; // rax
  struct _DPA *v4; // rbx
  void *v6; // rcx

  v3 = DPA_CreateEx(*((_DWORD *)hdpa + 7), *((HANDLE *)hdpa + 2));
  v4 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  if ( !DPA_Grow(v3, *((_DWORD *)hdpa + 6)) )
  {
    DPA_Destroy(v4);
    return 0LL;
  }
  v6 = (void *)*((_QWORD *)v4 + 1);
  *(_DWORD *)v4 = *(_DWORD *)hdpa;
  memcpy_0(v6, *((const void **)hdpa + 1), 8LL * *(int *)hdpa);
  return v4;
}
