/*
 * XREFs of ?IsTargetBeingDebugged@CallWithHangTimeout@@CA_NXZ @ 0x1400721FC
 * Callers:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?DeclareHang@CallWithHangTimeout@@AEBAXXZ @ 0x14007144C (-DeclareHang@CallWithHangTimeout@@AEBAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool CallWithHangTimeout::IsTargetBeingDebugged(void)
{
  bool result; // al

  result = (char)CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction;
  if ( CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction )
    return (unsigned int)CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction() != 0;
  return result;
}
