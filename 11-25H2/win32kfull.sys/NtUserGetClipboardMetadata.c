/*
 * XREFs of NtUserGetClipboardMetadata
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     InternalGetClipboardMetadata
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetClipboardMetadata(unsigned int a1, volatile void *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int ClipboardMetadata; // ebx
  __int64 Destination; // [rsp+28h] [rbp-50h] BYREF
  int v9; // [rsp+30h] [rbp-48h]
  __int64 v10[3]; // [rsp+40h] [rbp-38h] BYREF
  __int64 Source; // [rsp+58h] [rbp-20h] BYREF
  int v12; // [rsp+60h] [rbp-18h]

  EnterLeaveCritShared::EnterLeaveCritShared(v10, 1LL);
  Source = 0LL;
  v12 = 0;
  Destination = 0LL;
  v9 = 0;
  RtlCopyFromUser(&Destination, a2, 0xCuLL);
  Source = Destination;
  v12 = v9;
  ClipboardMetadata = InternalGetClipboardMetadata(a1, &Source);
  if ( ClipboardMetadata == 1 )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 0xCuLL);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return ClipboardMetadata;
}
