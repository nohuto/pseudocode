/*
 * XREFs of PiDmGetObjectList
 * Callers:
 *     PiDmGetCmObjectListFromCache
 *     PiPnpRtlGetFilteredDeviceList
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     PiDmEnumObjectsWithCallback
 */

__int64 __fastcall PiDmGetObjectList(int a1, void *a2, __int64 a3, _WORD *a4, unsigned int a5, _DWORD *a6)
{
  int v7; // edx
  int ProcessAuditId_high; // ecx
  struct _SECURITY_SUBJECT_CONTEXT v10; // [rsp+20h] [rbp-28h] BYREF

  v10.ClientToken = a2;
  *(_QWORD *)&v10.ImpersonationLevel = a3;
  v10.PrimaryToken = a4;
  *a6 = 0;
  v10.ProcessAuditId = (PVOID)a5;
  if ( a5 )
  {
    *a4 = 0;
  }
  v7 = PiDmEnumObjectsWithCallback(
         a1,
         (__int64 (__fastcall *)(__int64, struct _SECURITY_SUBJECT_CONTEXT *, _BYTE *))PiDmGetObjectListCallback,
         &v10);
  if ( v7 >= 0 )
  {
    ProcessAuditId_high = HIDWORD(v10.ProcessAuditId);
    *a6 = HIDWORD(v10.ProcessAuditId);
    if ( ProcessAuditId_high )
    {
      *a6 = ProcessAuditId_high + 1;
      if ( a4 && a5 >= ProcessAuditId_high + 1 )
      {
        a4[ProcessAuditId_high] = 0;
      }
      else
      {
        return (unsigned int)-1073741789;
      }
    }
  }
  return (unsigned int)v7;
}
