/*
 * XREFs of GetCurrentProcessAtomTable
 * Callers:
 *     DeleteStringPropertyAtoms
 *     UserGlobalAtomTableCallout
 * Callees:
 *     ?GetJobProcessAtomTable@Win32JobObject@@YA_NPEAPEAX@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall GetCurrentProcessAtomTable(int *a1, void **a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 result; // rax
  __int64 CurrentProcess; // rax
  __int64 ProcessWin32WindowStation; // rax
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int (__fastcall *v19)(struct _KTHREAD *, __int64, __int64, __int64 *, int); // rax
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF
  __int64 v21; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0;
  v20 = 0LL;
  if ( !Win32JobObject::GetJobProcessAtomTable((Win32JobObject *)&v20, a2, a3, a4) )
  {
    goto LABEL_7;
  }
  result = v20;
  if ( v20 )
  {
    v5 = 2;
    goto LABEL_8;
  }
  v21 = 0LL;
  CurrentProcess = PsGetCurrentProcess(v7, v6, v8, v9);
  ProcessWin32WindowStation = PsGetProcessWin32WindowStation(CurrentProcess);
  CurrentThread = KeGetCurrentThread();
  v14 = ProcessWin32WindowStation;
  v19 = *(int (__fastcall **)(struct _KTHREAD *, __int64, __int64, __int64 *, int))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                                  v16,
                                                                                                  v15,
                                                                                                  v17,
                                                                                                  v18)
                                                                                              + 48)
                                                                                  + 3536LL);
  if ( v19 && v19(CurrentThread, v14, 32LL, &v21, 1) >= 0 )
  {
    v5 = 1;
    result = *(_QWORD *)(v21 + 168);
  }
  else
  {
LABEL_7:
    result = v20;
  }
LABEL_8:
  if ( a1 )
  {
    *a1 = v5;
  }
  return result;
}
