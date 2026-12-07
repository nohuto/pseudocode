/*
 * XREFs of ACPIButtonCompletePendingIrps
 * Callers:
 *     ACPIButtonEvent
 * Callees:
 *     AcpiDiagTraceButtonIrpCompletion
 *     ACPIInternalGetDeviceExtension
 */

char __fastcall ACPIButtonCompletePendingIrps(ULONG_PTR a1, int a2)
{
  __int64 DeviceExtension; // r15
  KIRQL v5; // al
  __int64 *v6; // rdx
  char v7; // si
  KIRQL v8; // r9
  __int64 *v9; // r8
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rbx
  _IRP *v14; // rcx
  __int64 *v16; // rax
  __int64 **v17; // rcx
  __int64 **v18; // rax
  _QWORD *v19; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v20; // [rsp+28h] [rbp-10h]

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v20 = (__int64 *)&v19;
  v19 = &v19;
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiButtonLock);
  v6 = (__int64 *)AcpiButtonList;
  v7 = 0;
  v8 = v5;
  if ( (__int64 *)AcpiButtonList != &AcpiButtonList )
  {
    do
    {
      v9 = (__int64 *)*v6;
      if ( *(_QWORD *)(v6[2] + 40) == a1 && _InterlockedExchange64(v6 - 8, 0LL) )
      {
        *(_DWORD *)*(v6 - 18) = a2;
        *((_DWORD *)v6 - 30) = 0;
        *(v6 - 14) = 4LL;
        v16 = (__int64 *)*v6;
        if ( *(__int64 **)(*v6 + 8) != v6
          || (v17 = (__int64 **)v6[1], *v17 != v6)
          || (*v17 = v16, v16[1] = (__int64)v17, v18 = (__int64 **)v20, (_QWORD **)*v20 != &v19) )
        {
LABEL_15:
          __fastfail(3u);
        }
        v6[1] = (__int64)v20;
        *v6 = (__int64)&v19;
        *v18 = v6;
        v20 = v6;
      }
      v6 = v9;
    }
    while ( v9 != &AcpiButtonList );
  }
  KeReleaseSpinLock(&AcpiButtonLock, v8);
  v10 = v19;
  while ( v10 != &v19 )
  {
    v11 = (_QWORD *)*v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 )
    {
      goto LABEL_15;
    }
    v12 = (_QWORD *)v10[1];
    if ( (_QWORD *)*v12 != v10 )
    {
      goto LABEL_15;
    }
    *v12 = v11;
    v13 = (__int64)(v10 - 21);
    v11[1] = v12;
    v14 = (_IRP *)(v10 - 21);
    v10 = v11;
    IofCompleteRequest(v14, 0);
    v7 = 1;
    AcpiDiagTraceButtonIrpCompletion(DeviceExtension, a2, v13);
  }
  return v7;
}
