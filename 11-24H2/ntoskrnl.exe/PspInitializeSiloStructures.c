/*
 * XREFs of PspInitializeSiloStructures
 * Callers:
 *     PspInitPhase0
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     memset_0
 *     ObCreateObjectType
 *     ObfDereferenceObjectWithTag
 *     PspAllocStorage
 *     PspSiloInitializeSharedUserSessionId
 *     PspStorageAllocSlot
 *     PspStorageFreeSlot
 */

char PspInitializeSiloStructures()
{
  PVOID Pool2; // rax
  unsigned int v1; // ecx
  POBJECT_TYPE *v3; // rcx
  _DWORD v4[9]; // [rsp+20h] [rbp-39h] BYREF
  int v5; // [rsp+44h] [rbp-15h]
  __int64 (__fastcall *v6)(); // [rsp+68h] [rbp+Fh]

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x270uLL, 'GliS');
  qword_140FD0E48 = (__int64)Pool2;
  if ( !Pool2
    || (int)PspSiloInitializeSharedUserSessionId((__int64)Pool2) < 0
    || (int)PspStorageAllocSlot(&PsObjectDirectorySiloContextSlot) < 0 )
  {
    return 0;
  }
  if ( (int)PspStorageAllocSlot(&PsObjectDirectoryTeardownSlot) < 0 )
  {
    v1 = PsObjectDirectorySiloContextSlot;
LABEL_6:
    PspStorageFreeSlot(v1);
    return 0;
  }
  if ( (int)PspStorageAllocSlot(&PsSystemRootSiloContextSlot) < 0 )
  {
    PspStorageFreeSlot(PsObjectDirectorySiloContextSlot);
    v1 = PsObjectDirectoryTeardownSlot;
    goto LABEL_6;
  }
  PspSiloMonitorLock = 0LL;
  qword_140FDB070 = (__int64)&PspSiloMonitorList;
  PspSiloMonitorList = (__int64)&PspSiloMonitorList;
  memset_0(v4, 0, 0x78uLL);
  BYTE2(v4[0]) |= 0x84u;
  LOWORD(v4[0]) = 120;
  v4[3] = 0x20000;
  v4[4] = 0x20000;
  v4[5] = 0x20000;
  v5 = 1;
  v4[6] = 983040;
  v4[7] = 983040;
  v6 = PspDeleteSiloContext;
  if ( (int)ObCreateObjectType((const UNICODE_STRING *)L"$&", v4, 0LL, &PsSiloContextPagedType) < 0 )
  {
    return 0;
  }
  v5 = 512;
  if ( (int)ObCreateObjectType((const UNICODE_STRING *)L"*,", v4, 0LL, &PsSiloContextNonPagedType) < 0 )
  {
    v3 = PsSiloContextPagedType;
LABEL_13:
    ObfDereferenceObjectWithTag(v3, 'tlfD');
    return 0;
  }
  if ( (int)PspAllocStorage(&qword_140FD0E30) < 0 )
  {
    ObfDereferenceObjectWithTag(PsSiloContextPagedType, 'tlfD');
    v3 = PsSiloContextNonPagedType;
    goto LABEL_13;
  }
  return 1;
}
