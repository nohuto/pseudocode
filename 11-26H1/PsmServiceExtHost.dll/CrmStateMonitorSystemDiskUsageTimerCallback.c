/*
 * XREFs of CrmStateMonitorSystemDiskUsageTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmStateMonitorStateSet
 *     StringCbPrintfW
 */

void __fastcall CrmStateMonitorSystemDiskUsageTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  __int64 Ptr_low; // r9
  __int64 v5; // rdi
  HANDLE FileW; // rbx
  signed int LastError; // r14d
  unsigned __int64 v8; // r8
  PVOID Ptr; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  signed int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  __int64 InBuffer; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD OutBuffer[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+90h] [rbp-70h]
  __int128 v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+B0h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+C0h] [rbp-40h] BYREF
  UUID *v22; // [rsp+E0h] [rbp-20h]
  __int64 v23; // [rsp+E8h] [rbp-18h]
  signed int *v24; // [rsp+F0h] [rbp-10h]
  __int64 v25; // [rsp+F8h] [rbp-8h]
  wchar_t pszDest[264]; // [rsp+100h] [rbp+0h] BYREF

  Ptr_low = LODWORD(Context[12].Ptr);
  InterruptTime.QuadPart = 0LL;
  InBuffer = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  memset(OutBuffer, 0, sizeof(OutBuffer));
  v18 = 0LL;
  v19 = 0LL;
  StringCbPrintfW(pszDest, 0x208uLL, L"\\\\.\\PhysicalDrive%u", Ptr_low);
  FileW = CreateFileW(pszDest, 0, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    if ( (int)GetLastError() > 0 )
    {
LABEL_21:
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
      goto LABEL_5;
    }
  }
  else
  {
    InBuffer = 8LL;
    if ( DeviceIoControl(FileW, 0x70224u, &InBuffer, 8u, OutBuffer, 0x58u, 0LL, 0LL) )
    {
      v5 = *((_QWORD *)&v18 + 1);
      LastError = 0;
LABEL_7:
      CloseHandle(FileW);
      goto LABEL_8;
    }
    if ( (int)GetLastError() > 0 )
    {
      goto LABEL_21;
    }
  }
  LastError = GetLastError();
LABEL_5:
  if ( LastError < 0 && (unsigned int)dword_1800E22E8 > 5 )
  {
    v23 = 16LL;
    v22 = &Uuid;
    v13 = LastError;
    v24 = &v13;
    v25 = 4LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CD304, 0LL, 0LL, 4u, &v21);
  }
  if ( FileW != (HANDLE)-1LL )
  {
    goto LABEL_7;
  }
LABEL_8:
  if ( LastError < 0 )
  {
    v5 = -1LL;
  }
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v8 = InterruptTime.QuadPart - (unsigned __int64)Context[13].Ptr;
  Ptr = Context[14].Ptr;
  if ( Ptr == (PVOID)-1LL || v5 == -1 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = v5 - (_QWORD)Ptr;
  }
  if ( v8 )
  {
    v11 = v8 - v10;
    if ( v8 < v10 )
    {
      v11 = 0LL;
    }
    v12 = 100 * v11 / v8;
  }
  else
  {
    LODWORD(v12) = 100;
  }
  v14 = v12;
  CrmStateMonitorStateSet(Context, &v14, 4uLL, 0);
  Context[13].Ptr = (PVOID)InterruptTime;
  Context[14].Ptr = (PVOID)v5;
}
