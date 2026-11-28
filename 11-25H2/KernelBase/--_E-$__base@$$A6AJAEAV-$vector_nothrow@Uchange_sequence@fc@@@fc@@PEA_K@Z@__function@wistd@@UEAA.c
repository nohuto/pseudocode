/*
 * XREFs of ??_E?$__base@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x18017AD60
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerFreeMemory @ 0x180083790 (AppContainerFreeMemory.c)
 */

_QWORD *__fastcall wistd::__function::__base<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<void (unsigned int,enum __FC_Report_Kind,unsigned int,char const *,long,unsigned int,char const *,char const *,void *,wistd::function<long (unsigned int)>)>::`vftable';
  if ( (a2 & 1) != 0 )
    AppContainerFreeMemory(a1);
  return a1;
}
