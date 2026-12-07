/*
 * XREFs of ??1PATH_CORE@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 */

void __fastcall PATH_CORE::~PATH_CORE(char **this)
{
  PATH_CORE::vFreeBlocks(this);
}
