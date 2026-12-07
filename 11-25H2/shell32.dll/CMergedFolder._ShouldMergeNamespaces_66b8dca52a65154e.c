/*
 * XREFs of ?_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z
 * Callers:
 *     ?_Compare@CMergedFolder@@CAHPEBX0_J@Z
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z
 */

bool __fastcall CMergedFolder::_ShouldMergeNamespaces(CMergedFolder *this, int a2, int a3)
{
  const struct CMergedFldrNamespace *v5; // rbx
  const struct CMergedFldrNamespace *v6; // rax

  if ( !*((_DWORD *)this + 38) || a2 < 0 || a3 < 0 )
  {
    return 1;
  }
  v5 = CMergedFolder::_Namespace(this, a3);
  v6 = CMergedFolder::_Namespace(this, a2);
  return CMergedFolder::_ShouldMergeNamespaces(this, v6, v5);
}
