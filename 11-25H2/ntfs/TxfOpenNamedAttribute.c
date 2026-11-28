/*
 * XREFs of TxfOpenNamedAttribute @ 0x14010C794
 * Callers:
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  __int64 v10; // r14
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r15
  char v14; // r12
  __int64 Scb; // rax
  int v16; // r9d
  __int64 v17; // rbx
  UNICODE_STRING v19; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v20[96]; // [rsp+80h] [rbp-88h] BYREF

  v19 = 0LL;
  memset(v20, 0, 0x58uLL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 96), 0LL);
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  v19.MaximumLength = 2 * a4;
  v19.Length = 2 * a4;
  v19.Buffer = a3;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v10, &v19, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    Scb = NtfsCreateScb(a1, v10, 128, (unsigned int)&v19, 0, 0LL, 0LL);
    v17 = Scb;
    if ( Scb )
    {
      LOBYTE(v16) = 2;
      *a5 = (HANDLE)NtfsCreateInternalAttributeStream(a1, Scb, 0, v16, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v17 + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v17, 0LL);
    NtfsReleaseFcbEx(a1, v10, 0);
    v13 = 0LL;
    NtfsReleaseVcb(a1, *(_QWORD *)(v10 + 96));
    v14 = 0;
    ObReferenceObjectByHandle(*a5, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
    v12 = IoCopyDeviceObjectHint(a2, *Object);
    ObfDereferenceObject(*Object);
  }
  else
  {
    v12 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x270124u);
    v13 = v10;
    v14 = 1;
  }
  NtfsCleanupAttributeContext(v11, v20);
  if ( v13 )
    NtfsReleaseFcbEx(a1, v13, 0);
  if ( v14 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v10 + 96));
  return v12;
}
