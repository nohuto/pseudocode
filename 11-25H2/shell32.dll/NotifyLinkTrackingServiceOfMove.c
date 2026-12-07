/*
 * XREFs of NotifyLinkTrackingServiceOfMove
 * Callers:
 *     SHELL32_NotifyLinkTrackingServiceOfMove
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 *     __security_check_cookie
 *     BasepNotifyTrackingService
 *     SHDuplicateHandle
 */

__int64 __fastcall NotifyLinkTrackingServiceOfMove(HANDLE hSourceHandle, PCWSTR DosFileName, HANDLE a3, PCWSTR a4)
{
  int v7; // eax
  int v8; // eax
  signed int v9; // ebx
  NTSTATUS v10; // eax
  HANDLE hObject; // [rsp+20h] [rbp-60h] BYREF
  _UNICODE_STRING v13; // [rsp+28h] [rbp-58h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+38h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF

  *(_QWORD *)&NtFileName.Length = 0LL;
  *(_QWORD *)&v13.Length = 0LL;
  NtFileName.Buffer = 0LL;
  v13.Buffer = 0LL;
  v7 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName, &NtFileName, 0LL, 0LL);
  if ( v7 < 0 )
  {
    return (unsigned int)ResultFromWin32FromStatus(v7);
  }
  else
  {
    v8 = RtlDosPathNameToNtPathName_U_WithStatus(a4, &v13, 0LL, 0LL);
    if ( v8 < 0 )
    {
      v9 = ResultFromWin32FromStatus(v8);
    }
    else
    {
      hObject = 0LL;
      v9 = SHDuplicateHandle(hSourceHandle, &hObject);
      if ( v9 >= 0 )
      {
        *(_QWORD *)&ObjectAttributes.Length = 48LL;
        ObjectAttributes.ObjectName = &NtFileName;
        *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
        ObjectAttributes.RootDirectory = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v10 = BasepNotifyTrackingService(&hObject, &ObjectAttributes, a3, (STRING *)&v13);
        if ( v10 < 0 )
        {
          v9 = ResultFromWin32FromStatus(v10);
        }
        else
        {
          v9 = 0;
        }
        CloseHandle(hObject);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13.Buffer);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  }
  return (unsigned int)v9;
}
