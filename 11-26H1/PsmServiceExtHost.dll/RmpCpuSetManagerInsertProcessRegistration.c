/*
 * XREFs of ?RmpCpuSetManagerInsertProcessRegistration@@YAXPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_PROCESS@@PEAU_RM_CPU_SET_ALLOCATION@@PEAU_RM_CPU_SET_PROCESS_REGISTRATION@@@Z
 * Callers:
 *     ?RmpCpuSetManagerCreateProcessRegistration@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_PROCESS@@PEAU_RM_CPU_SET_ALLOCATION@@PEAPEAU_RM_CPU_SET_PROCESS_REGISTRATION@@@Z
 * Callees:
 *     ?RmpCpuSetManagerMarkProcessDirty@@YAXPEAU_RM_CPU_SET_MANAGER@@PEAU_RM_CPU_SET_PROCESS@@@Z
 *     ?RmpObjectTableAddObject@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_HEADER@@@Z
 */

void __fastcall RmpCpuSetManagerInsertProcessRegistration(
        _RTL_SRWLOCK **a1,
        struct _RM_CPU_SET_PROCESS *a2,
        struct _RM_CPU_SET_ALLOCATION *a3,
        struct _RM_CPU_SET_PROCESS_REGISTRATION *a4)
{
  _RTL_SRWLOCK *v4; // r14
  struct _RM_CPU_SET_PROCESS **v9; // r8
  struct _RM_CPU_SET_PROCESS *v10; // rdx
  signed __int64 v11; // r9
  struct _RM_CPU_SET_ALLOCATION **v12; // rdx
  struct _RM_CPU_SET_ALLOCATION *v13; // rax
  unsigned int v14; // ecx
  struct _RM_CPU_SET_CLIENT_CONTEXT **v15; // r8
  struct _RM_CPU_SET_CLIENT_CONTEXT *v16; // rax

  v4 = *a1;
  RmpObjectTableAddObject(*a1 + 6, a4);
  *((_QWORD *)a4 + 7) = a2;
  v9 = (struct _RM_CPU_SET_PROCESS **)*((_QWORD *)a2 + 4);
  v10 = (struct _RM_CPU_SET_PROCESS_REGISTRATION *)((char *)a4 + 88);
  if ( *v9 != (struct _RM_CPU_SET_PROCESS *)((char *)a2 + 24) )
  {
    goto LABEL_11;
  }
  *(_QWORD *)v10 = (char *)a2 + 24;
  *((_QWORD *)a4 + 12) = v9;
  *v9 = v10;
  *((_QWORD *)a2 + 4) = v10;
  ++*((_DWORD *)a2 + 15);
  RmpCpuSetManagerMarkProcessDirty((struct _RM_CPU_SET_MANAGER *)v4, a2);
  *((_QWORD *)a4 + 8) = a3;
  v12 = (struct _RM_CPU_SET_ALLOCATION **)*((_QWORD *)a3 + 11);
  v13 = (struct _RM_CPU_SET_PROCESS_REGISTRATION *)((char *)a4 + 104);
  if ( *v12 != (struct _RM_CPU_SET_ALLOCATION *)((char *)a3 + 80) )
  {
    goto LABEL_11;
  }
  *(_QWORD *)v13 = (char *)a3 + 80;
  *((_QWORD *)a4 + 14) = v12;
  *v12 = v13;
  *((_QWORD *)a3 + 11) = v13;
  v14 = v11 + 13;
  if ( v11 + _InterlockedExchangeAdd64((volatile signed __int64 *)a3 + 2, (unsigned int)v11) <= v11 )
  {
    __fastfail(v14);
  }
  if ( v11 + _InterlockedExchangeAdd64((volatile signed __int64 *)a4 + 2, v11) <= v11 )
  {
    __fastfail(v14);
  }
  *((_QWORD *)a4 + 6) = a1;
  v15 = (struct _RM_CPU_SET_CLIENT_CONTEXT **)a1[6];
  v16 = (struct _RM_CPU_SET_PROCESS_REGISTRATION *)((char *)a4 + 72);
  if ( *v15 != (struct _RM_CPU_SET_CLIENT_CONTEXT *)(a1 + 5) )
  {
LABEL_11:
    __fastfail(3u);
  }
  *(_QWORD *)v16 = a1 + 5;
  *((_QWORD *)a4 + 10) = v15;
  *v15 = v16;
  a1[6] = (_RTL_SRWLOCK *)v16;
  if ( v11 + _InterlockedExchangeAdd64((volatile signed __int64 *)a4 + 2, v11) <= v11 )
  {
    __fastfail(v14);
  }
}
