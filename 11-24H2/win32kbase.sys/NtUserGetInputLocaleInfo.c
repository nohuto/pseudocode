/*
 * XREFs of NtUserGetInputLocaleInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 *     HKLtoPKLq
 *     memset
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInputLocaleInfo(__int64 a1, ULONG64 a2)
{
  __int64 v3; // r8
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _DWORD *v9; // rdx
  volatile void *v10; // rcx
  __int64 v12; // [rsp+38h] [rbp-80h] BYREF
  ULONG64 v13; // [rsp+40h] [rbp-78h]
  _QWORD Source[8]; // [rsp+60h] [rbp-58h] BYREF

  v13 = a2;
  memset(Source, 0, sizeof(Source));
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL, v3);
  v4 = 0;
  if ( a1 )
  {
    v5 = HKLtoPKLq(v12, a1);
  }
  else
  {
    v5 = *(_QWORD *)(v12 + 480);
  }
  if ( v5 )
  {
    v9 = (_DWORD *)v13;
    if ( v13 >= MmUserProbeAddress )
    {
      v9 = (_DWORD *)MmUserProbeAddress;
    }
    if ( *v9 == 64 )
    {
      LODWORD(Source[0]) = 64;
      Source[1] = *(_QWORD *)(v5 + 40);
      LODWORD(Source[2]) = *(_DWORD *)(v5 + 112);
      HIDWORD(Source[2]) = *(unsigned __int16 *)(v5 + 72);
      Source[3] = *(_QWORD *)(v5 + 64);
      RtlStringCchCopyNW((char *)&Source[4], 16LL, (char *)(v5 + 124), 0x10uLL);
      HIDWORD(Source[0]) = 0;
      v10 = (volatile void *)v13;
      if ( v13 >= MmUserProbeAddress )
      {
        v10 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v10, Source, 0x40uLL);
      v4 = 1;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  else
  {
    UserSetLastError(6);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v8);
  return v4;
}
