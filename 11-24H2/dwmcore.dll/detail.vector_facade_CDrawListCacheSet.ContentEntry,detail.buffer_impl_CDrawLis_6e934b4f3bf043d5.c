/*
 * XREFs of ??1?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 * Callers:
 *     ??1CProjectedShadow@@MEAA@XZ
 *     ??1CTreeData@@UEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

int __fastcall detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::~vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>(
        char **a1)
{
  char *v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rsi
  volatile signed __int32 **v5; // rbp
  int result; // eax
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  v3 = (a1[1] - *a1) >> 4;
  if ( v3 )
  {
    v4 = 16 * v3;
    v5 = (volatile signed __int32 **)*a1;
    if ( v1 != &v1[v4] )
    {
      do
      {
        wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(v5 + 1);
        v5 += 2;
      }
      while ( v5 != (volatile signed __int32 **)&v1[v4] );
      v1 = *a1;
    }
    a1[1] -= v4;
  }
  result = (_DWORD)a1 + 24;
  *a1 = 0LL;
  if ( v1 == (char *)(a1 + 3) )
  {
    v1 = 0LL;
  }
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    return HeapFree(ProcessHeap, 0, v1);
  }
  return result;
}
