/*
 * XREFs of HwDebugDiagnosticRegistryHandler
 * Callers:
 *     HwDebugRegistryHandlerWrapper
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HwDebugInitializeProcessorSupport
 *     HwDebugInitializeRegistryDebugRegisters
 *     ProcLibTraceRegisterGroupEvents
 */

__int64 HwDebugDiagnosticRegistryHandler()
{
  int i; // eax
  __int64 v1; // rdx
  __int64 v2; // rbx
  KIRQL v3; // al
  __int64 v4; // rcx
  PVOID v5; // rbx
  PVOID *v6; // rax
  __int64 v7; // rdi
  PVOID *v8; // r14
  unsigned int v9; // r15d
  char *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v14; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h]
  LARGE_INTEGER Interval; // [rsp+40h] [rbp-30h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+48h] [rbp-28h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+58h] [rbp-18h] BYREF

  Interval.QuadPart = -1000000LL;
  v16 = 0LL;
  v14 = 0;
  Affinity = 0LL;
  v15 = 0LL;
  PreviousAffinity = 0LL;
  KeDelayExecutionThread(0, 0, &Interval);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140016600,
    0LL);
  KeInitializeEnumerationContext((__int64)&v15, (__int64)&unk_140016A28);
  for ( i = KeEnumerateNextProcessor((__int64)&v14, (__int64)&v15);
        !i;
        i = KeEnumerateNextProcessor((__int64)&v14, (__int64)&v15) )
  {
    v1 = *(_QWORD *)(DevExts + 8LL * v14);
    v2 = *(_QWORD *)(v1 + 216);
    if ( v2 )
    {
      KeProcessorGroupAffinity((__int64)&Affinity, *(unsigned int *)(v1 + 56));
      KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
      v3 = KfRaiseIrql(2u);
      v4 = 0LL;
      v14 = 0;
      do
      {
        *(_QWORD *)(v2 + 8 * v4 + 24) = 0LL;
        v4 = v14 + 1;
        v14 = v4;
      }
      while ( (unsigned int)v4 < 2 );
      KeLowerIrql(v3);
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
  }
  while ( (__int64 *)qword_140016618 != &qword_140016618 )
  {
    v5 = P;
    if ( *(__int64 **)P != &qword_140016618 || (v6 = (PVOID *)*((_QWORD *)P + 1), *v6 != P) )
    {
      __fastfail(3u);
    }
    P = (PVOID)*((_QWORD *)P + 1);
    *v6 = &qword_140016618;
    ProcLibTraceRegisterGroupEvents((__int64)v5, 1);
    ExFreePoolWithTag(v5, (ULONG)1919119952);
  }
  if ( byte_140016F28 )
  {
    v7 = 0LL;
    do
    {
      v8 = (PVOID *)qword_140016F30;
      v9 = 0;
      v10 = (char *)qword_140016F30 + 40 * v7;
      if ( v10[16] )
      {
        do
        {
          ExFreePoolWithTag(*(PVOID *)(*((_QWORD *)v10 + 3) + 16LL * v9++), (ULONG)1919119952);
        }
        while ( v9 < LOBYTE(v8[5 * v7 + 2]) );
      }
      ExFreePoolWithTag(*((PVOID *)v10 + 3), (ULONG)1919119952);
      ExFreePoolWithTag(v8[5 * v7], (ULONG)1919119952);
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (unsigned int)v7 < (unsigned __int8)byte_140016F28 );
    ExFreePoolWithTag(qword_140016F30, (ULONG)1919119952);
    byte_140016F28 = 0;
  }
  HwDebugInitializeRegistryDebugRegisters(1);
  KeInitializeEnumerationContext((__int64)&v15, (__int64)&unk_140016A28);
  while ( !(unsigned int)KeEnumerateNextProcessor((__int64)&v14, (__int64)&v15) )
  {
    v11 = *(_QWORD *)(DevExts + 8LL * v14);
    v12 = *(_QWORD *)(v11 + 216);
    if ( v12 )
    {
      HwDebugInitializeProcessorSupport(v11, v12, 1LL);
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
           WdfDriverGlobals,
           qword_140016600);
}
