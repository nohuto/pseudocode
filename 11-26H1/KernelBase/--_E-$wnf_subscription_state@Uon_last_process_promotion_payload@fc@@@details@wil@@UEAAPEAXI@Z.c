/*
 * XREFs of ??_E?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAAPEAXI@Z @ 0x18017BCB0
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerFreeMemory @ 0x18003FAB0 (AppContainerFreeMemory.c)
 *     ??1?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAA@XZ @ 0x18017B73C (--1-$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAA@XZ.c)
 */

void *__fastcall wil::details::wnf_subscription_state<fc::on_last_process_promotion_payload>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  wil::details::wnf_subscription_state<fc::on_last_process_promotion_payload>::~wnf_subscription_state<fc::on_last_process_promotion_payload>((__int64)a1);
  if ( (a2 & 1) != 0 )
    AppContainerFreeMemory(a1);
  return a1;
}
