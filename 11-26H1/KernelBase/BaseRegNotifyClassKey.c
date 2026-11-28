/*
 * XREFs of BaseRegNotifyClassKey @ 0x1800BFE60
 * Callers:
 *     RegNotifyChangeKeyValue @ 0x18005AEB0 (RegNotifyChangeKeyValue.c)
 * Callees:
 *     BaseRegGetKeySemantics @ 0x18005E1C0 (BaseRegGetKeySemantics.c)
 *     BaseRegGetUserAndMachineClass @ 0x18005E640 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegGetBestAncestor @ 0x1800C00B0 (BaseRegGetBestAncestor.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegNotifyClassKey(
        HANDLE KeyHandle,
        HANDLE Event,
        __int64 a3,
        ULONG a4,
        BOOLEAN WatchTree,
        BOOLEAN WatchSubtree)
{
  __int64 result; // rax
  int v9; // r15d
  int UserAndMachineClass; // eax
  HANDLE v11; // rdi
  int BestAncestor; // esi
  HANDLE v13; // rbx
  NTSTATUS v14; // eax
  HANDLE v15; // rcx
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandlea; // [rsp+70h] [rbp-90h] BYREF
  __int128 v19; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v20; // [rsp+88h] [rbp-78h]
  OBJECT_ATTRIBUTES SubordinateObjects; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING Source; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v23[416]; // [rsp+D0h] [rbp-30h] BYREF

  *(_QWORD *)((char *)&v19 + 4) = 0LL;
  Source = 0LL;
  memset_0(v23, 0, 0x192uLL);
  HIDWORD(v19) = 402;
  LODWORD(v19) = 0;
  v20 = v23;
  memset(&SubordinateObjects, 0, 44);
  result = BaseRegGetKeySemantics(KeyHandle, &Source, (int *)&v19);
  if ( (int)result < 0 )
    return result;
  Handle = 0LL;
  KeyHandlea = 0LL;
  SubordinateObjects.ObjectName = 0LL;
  v9 = 0;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(&v19, KeyHandle, 16, &Handle, &KeyHandlea);
  v11 = Handle;
  BestAncestor = UserAndMachineClass;
  v13 = KeyHandlea;
  if ( UserAndMachineClass >= 0 )
  {
    if ( WatchTree )
    {
LABEL_4:
      BestAncestor = BaseRegGetBestAncestor(&v19, Handle, KeyHandlea, &SubordinateObjects);
      LOBYTE(v9) = SubordinateObjects.ObjectName != 0LL;
      if ( BestAncestor < 0 )
        goto LABEL_7;
      v14 = NtNotifyChangeMultipleKeys(
              KeyHandle,
              1u,
              &SubordinateObjects,
              Event,
              0LL,
              0LL,
              &LocalIoStatusBlock,
              a4,
              WatchTree,
              0LL,
              0,
              WatchSubtree);
      goto LABEL_6;
    }
    if ( Handle )
    {
      if ( KeyHandlea )
        goto LABEL_4;
      v15 = Handle;
    }
    else
    {
      v15 = KeyHandlea;
    }
    v14 = NtNotifyChangeKey(v15, Event, 0LL, 0LL, &LocalIoStatusBlock, a4, 0, 0LL, 0, WatchSubtree);
LABEL_6:
    BestAncestor = v14;
  }
LABEL_7:
  if ( v11 && v11 != KeyHandle )
    NtClose(v11);
  if ( v13 && v13 != KeyHandle )
    NtClose(v13);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SubordinateObjects.ObjectName);
  return (unsigned int)BestAncestor;
}
