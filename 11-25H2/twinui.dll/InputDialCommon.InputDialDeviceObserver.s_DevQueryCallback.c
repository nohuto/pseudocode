/*
 * XREFs of ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 */

void __fastcall InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback(
        struct HDEVQUERY__ *a1,
        InputDialCommon::InputDialDeviceObserver *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  InputDialCommon::InputDialDeviceObserver::_DevQueryCallback(a2, a3);
}
