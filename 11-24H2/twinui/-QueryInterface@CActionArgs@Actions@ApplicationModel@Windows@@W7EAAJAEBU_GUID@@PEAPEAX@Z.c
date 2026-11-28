/*
 * XREFs of ?QueryInterface@CActionArgs@Actions@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180161DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Windows::ApplicationModel::Actions::CActionArgs::QueryInterface(a1 - 8, a2, a3);
}
