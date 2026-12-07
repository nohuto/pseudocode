/*
 * XREFs of EtwpTraceSystemShutdown
 * Callers:
 *     EtwShutdown
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwWrite
 *     KeQuerySystemTimePrecise
 */

void EtwpTraceSystemShutdown()
{
  int v0; // [rsp+30h] [rbp-29h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+38h] [rbp-21h] BYREF
  LARGE_INTEGER v2; // [rsp+40h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+60h] [rbp+7h] BYREF
  int *v5; // [rsp+80h] [rbp+27h]
  int v6; // [rsp+88h] [rbp+2Fh]
  int v7; // [rsp+8Ch] [rbp+33h]
  LARGE_INTEGER *v8; // [rsp+90h] [rbp+37h]
  int v9; // [rsp+98h] [rbp+3Fh]
  int v10; // [rsp+9Ch] [rbp+43h]

  CurrentTime.QuadPart = 0LL;
  KeQuerySystemTimePrecise(&CurrentTime);
  if ( (unsigned int)dword_140E091E0 > 5 && tlgKeywordOn((__int64)&dword_140E091E0, 0x400000000000LL) )
  {
    v7 = 0;
    v10 = 0;
    v5 = &v0;
    v2 = CurrentTime;
    v6 = 4;
    v8 = &v2;
    v0 = 2;
    v9 = 8;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E091E0, (unsigned __int8 *)&dword_140054A24, 0LL, 0LL, 4u, &v4);
  }
  if ( EtwKernelProvRegHandle )
  {
    UserData.Reserved = 0;
    UserData.Ptr = (ULONGLONG)&CurrentTime;
    UserData.Size = 8;
    EtwWrite(EtwKernelProvRegHandle, &KernelSystemStop, 0LL, 1u, &UserData);
  }
}
