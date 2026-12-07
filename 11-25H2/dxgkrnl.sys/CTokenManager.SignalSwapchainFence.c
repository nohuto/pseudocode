/*
 * XREFs of ?SignalSwapchainFence@CTokenManager@@UEAAJPEAXAEBU_LUID@@0_K_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SignalSwapchainFence@CAdapterCollection@@QEAAJPEAXAEBU_LUID@@0_K_N@Z
 */

__int64 __fastcall CTokenManager::SignalSwapchainFence(
        CTokenManager *this,
        void *a2,
        const struct _LUID *a3,
        __int64 a4,
        unsigned __int64 a5,
        bool a6)
{
  return CAdapterCollection::SignalSwapchainFence((CTokenManager *)((char *)this + 112), a2, a3, a4, a5, a6);
}
