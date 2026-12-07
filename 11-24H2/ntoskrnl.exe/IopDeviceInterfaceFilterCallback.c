/*
 * XREFs of IopDeviceInterfaceFilterCallback
 * Callers:
 *     PiPnpRtlInterfaceFilterCallback
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     PiAuIsLocalSystem
 *     PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 */

BOOLEAN __fastcall IopDeviceInterfaceFilterCallback(_QWORD *a1, WCHAR *a2, int a3, __int64 a4)
{
  char v4; // di
  __int64 v8; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v10; // r14d
  _QWORD *SessionById; // rax
  _EJOB *v12; // rbx
  BOOLEAN v14[8]; // [rsp+30h] [rbp-30h] BYREF
  UNICODE_STRING String2; // [rsp+38h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  BOOLEAN v17; // [rsp+A0h] [rbp+40h] BYREF

  v4 = 0;
  v14[0] = 0;
  String2 = 0LL;
  DestinationString = 0LL;
  if ( a3 == 3
    && a4
    && (!*(_QWORD *)a4
     || RtlInitUnicodeStringEx(&DestinationString, *(PCWSTR *)a4) >= 0
     && RtlInitUnicodeStringEx(&String2, a2) >= 0
     && RtlEqualUnicodeString(&DestinationString, &String2, 1u) != 1) )
  {
    v8 = *(_QWORD *)(a4 + 8);
    v17 = 0;
    if ( !v8 )
    {
      v8 = *(_QWORD *)(a4 + 24);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 48), 1u);
    v10 = *(_DWORD *)(v8 + 120);
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 48));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !v10
      || (SessionById = PsGetSessionById(v10)) != 0LL
      && (v12 = *(_EJOB **)(SessionById[93] + 160LL),
          ObfDereferenceObjectWithTag(SessionById, 'yQsP'),
          v10 == PsGetServerSiloServiceSessionId(v12)) )
    {
      if ( (int)PiAuIsLocalSystem((PSECURITY_SUBJECT_CONTEXT)(a4 + 8), &v17) < 0 )
      {
        return v4;
      }
      if ( v17 )
      {
        return 1;
      }
    }
    if ( (int)PiPnpRtlApplyMandatoryDeviceInterfaceFilters(
                a1,
                a2,
                0LL,
                (struct _SECURITY_SUBJECT_CONTEXT *)(a4 + 8),
                v14) >= 0 )
    {
      return v14[0];
    }
  }
  return v4;
}
