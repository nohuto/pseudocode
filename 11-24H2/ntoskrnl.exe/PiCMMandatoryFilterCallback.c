/*
 * XREFs of PiCMMandatoryFilterCallback
 * Callers:
 *     PiPnpRtlEnumeratorFilterCallback
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     PiAuIsLocalSystem
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 */

BOOLEAN __fastcall PiCMMandatoryFilterCallback(_QWORD *a1, WCHAR *a2, int a3, struct _SECURITY_SUBJECT_CONTEXT *a4)
{
  char v4; // di
  PACCESS_TOKEN ClientToken; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v10; // ebp
  _QWORD *SessionById; // rax
  _EJOB *v12; // rbx
  BOOLEAN v14[40]; // [rsp+30h] [rbp-28h] BYREF
  BOOLEAN v15; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  v14[0] = 0;
  if ( a4 && a3 == 1 )
  {
    ClientToken = a4->ClientToken;
    v15 = 0;
    if ( !ClientToken )
    {
      ClientToken = a4->PrimaryToken;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*((PERESOURCE *)ClientToken + 6), 1u);
    v10 = *((_DWORD *)ClientToken + 30);
    ExReleaseResourceLite(*((PERESOURCE *)ClientToken + 6));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !v10
      || (SessionById = PsGetSessionById(v10)) != 0LL
      && (v12 = *(_EJOB **)(SessionById[93] + 160LL),
          ObfDereferenceObjectWithTag(SessionById, 'yQsP'),
          v10 == PsGetServerSiloServiceSessionId(v12)) )
    {
      if ( (int)PiAuIsLocalSystem(a4, &v15) < 0 )
      {
        return v4;
      }
      if ( v15 )
      {
        return 1;
      }
    }
    if ( (int)PiPnpRtlApplyMandatoryDeviceFilters(a1, a2, 0LL, a4, v14) >= 0 )
    {
      return v14[0];
    }
  }
  return v4;
}
