/*
 * XREFs of NtDCompositionTelemetrySetApplicationId
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?TelemetrySetApplicationId@CApplicationChannel@DirectComposition@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDCompositionTelemetrySetApplicationId(unsigned int a1, size_t Length, volatile void *Source)
{
  int v6; // ebx
  __int64 v7; // r8
  char v8; // r9
  struct DirectComposition::CApplicationChannel *v9; // rdi
  struct DirectComposition::CApplicationChannel *v11; // [rsp+28h] [rbp-170h] BYREF
  size_t Destination[38]; // [rsp+30h] [rbp-168h] BYREF

  v6 = 0;
  v11 = 0LL;
  memset(Destination, 0, 0x12EuLL);
  if ( !Source || !Length || (Length & 1) != 0 || Length > 0x12C )
  {
    v6 = -1073741811;
  }
  if ( v6 >= 0 )
  {
    RtlCopyFromUser(Destination, Source, Length);
    v6 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v11);
    v9 = v11;
    if ( v6 >= 0 )
    {
      v6 = DirectComposition::CApplicationChannel::TelemetrySetApplicationId(v11, Destination, v7, v8);
      (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v9)(v9);
    }
  }
  return (unsigned int)v6;
}
