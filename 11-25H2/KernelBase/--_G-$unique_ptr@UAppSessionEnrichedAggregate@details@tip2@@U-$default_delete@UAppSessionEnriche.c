/*
 * XREFs of ??_G?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@QEAAPEAXI@Z @ 0x1801720B0
 * Callers:
 *     ?clear@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAAXXZ @ 0x180176AC4 (-clear@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_dele.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAA_N_K@Z @ 0x1801770C8 (-reserve@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_de.c)
 * Callees:
 *     AppContainerFreeMemory @ 0x180083790 (AppContainerFreeMemory.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 */

void **__fastcall wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>::`scalar deleting destructor'(
        void **a1)
{
  void *v1; // rdi

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    tip2::vector_nothrow<unsigned int>::clear((__int64)v1 + 16);
    AppContainerFreeMemory(v1);
  }
  return a1;
}
