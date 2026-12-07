/*
 * XREFs of NtUserGetSystemContentRects
 * Callers:
 *     <none>
 * Callees:
 *     ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetCount@CContentRects@@SAIXZ
 *     __security_check_cookie
 *     memset
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserGetSystemContentRects(__int64 a1, volatile void *a2)
{
  unsigned int *v3; // rdi
  int v4; // ebx
  int v5; // ecx
  unsigned int Count; // eax
  unsigned int *v7; // rax
  __int64 CurrentProcessWow64Process; // rax
  char ContentRects; // r14
  unsigned int v10; // eax
  unsigned int v12[20]; // [rsp+40h] [rbp-B8h] BYREF
  struct tagRECT Source[4]; // [rsp+90h] [rbp-68h] BYREF

  v3 = (unsigned int *)a1;
  v4 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      memset(Source, 0, sizeof(Source));
      v12[0] = 0;
      v7 = v3;
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v7 = (unsigned int *)MmUserProbeAddress;
      }
      v12[0] = *v7;
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(MmUserProbeAddress);
      ProbeForWrite(a2, 16LL * v12[0], CurrentProcessWow64Process != 0 ? 1 : 4);
      ContentRects = CContentRects::GetContentRects(v12[0], Source, v12);
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (unsigned int *)MmUserProbeAddress;
      }
      v10 = v12[0];
      *v3 = v12[0];
      if ( !ContentRects )
      {
        v5 = 122;
        goto LABEL_3;
      }
      RtlCopyVolatileMemory(a2, Source, 16LL * v10);
    }
    else
    {
      Count = CContentRects::GetCount(a1, 0LL);
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (unsigned int *)MmUserProbeAddress;
      }
      *v3 = Count;
    }
    return 1;
  }
  v5 = 87;
LABEL_3:
  UserSetLastError(v5);
  return v4;
}
