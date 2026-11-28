/*
 * XREFs of ?_ResetImpl@?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@AEAAXPEA_W@Z @ 0x180148578
 * Callers:
 *     ??$out_ptr@XV?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@$$V@utl@@YA?A_PAEAV?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@0@@Z @ 0x1802E8878 (--$out_ptr@XV-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEAX@Z.c)
 *     ??1?$out_ptr_t@V?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@PEA_W$$V@utl@@QEAA@XZ @ 0x1802E88FC (--1-$out_ptr_t@V-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEA.c)
 * Callees:
 *     <none>
 */

void __fastcall __ResetImpl___unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__AEAAXPEA_W_Z(
        void **a1,
        void *a2)
{
  void *v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    CoTaskMemFree(v2);
}
