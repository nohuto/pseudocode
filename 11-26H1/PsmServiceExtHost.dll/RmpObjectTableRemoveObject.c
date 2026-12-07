/*
 * XREFs of ?RmpObjectTableRemoveObject@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_HEADER@@@Z
 * Callers:
 *     ?RmpCpuSetManagerReleaseAllocation@@YAXPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpCpuSetManagerReleaseProcessRegistrationEx@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_PROCESS_REGISTRATION@@K@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpObjectTableRemoveObject(_RTL_SRWLOCK *a1, struct _RM_OBJECT_HEADER *a2)
{
  struct _RM_OBJECT_HEADER *i; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h]

  RtlAcquireSRWLockExclusive(a1 + 2);
  v5 = *((_QWORD *)a2 + 1) & (-1LL << (HIDWORD(a1->Ptr) & 0x1F));
  for ( i = (struct _RM_OBJECT_HEADER *)((char *)a1[1].Ptr
                                       + 8
                                       * (((HIDWORD(a1->Ptr) >> 5) - 1) & (HIBYTE(v5)
                                                                         - 877075889
                                                                         + 442596621 * (unsigned __int8)v5
                                                                         + 37
                                                                         * (BYTE6(v5)
                                                                          + 37
                                                                          * (BYTE5(v5)
                                                                           + 37
                                                                           * (BYTE4(v5)
                                                                            + 37
                                                                            * (BYTE3(v5)
                                                                             + 37 * (BYTE2(v5) + 37 * BYTE1(v5)))))))));
        (*(_QWORD *)i & 1) == 0;
        i = *(struct _RM_OBJECT_HEADER **)i )
  {
    if ( *(struct _RM_OBJECT_HEADER **)i == a2 )
    {
      *(_QWORD *)i = *(_QWORD *)a2;
      --LODWORD(a1->Ptr);
      *(_QWORD *)a2 |= 0x8000000000000002uLL;
      break;
    }
  }
  *((_DWORD *)a2 + 6) |= 0x80000000;
  RtlReleaseSRWLockExclusive(a1 + 2);
}
