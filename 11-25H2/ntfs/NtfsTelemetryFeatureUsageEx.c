/*
 * XREFs of NtfsTelemetryFeatureUsageEx @ 0x14003220C
 * Callers:
 *     NtfsTelemetryFeatureUsage @ 0x1400321A0 (NtfsTelemetryFeatureUsage.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryFeatureUsageEx(int a1, __int64 a2)
{
  const CHAR *v2; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v6; // rax
  int v7; // eax
  int v9; // [rsp+30h] [rbp-39h] BYREF
  PEPROCESS Process; // [rsp+38h] [rbp-31h] BYREF
  __int64 v11; // [rsp+40h] [rbp-29h] BYREF
  __int64 v12; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v14; // [rsp+70h] [rbp+7h]
  int v15; // [rsp+78h] [rbp+Fh]
  int v16; // [rsp+7Ch] [rbp+13h]
  const CHAR *v17; // [rsp+80h] [rbp+17h]
  int v18; // [rsp+88h] [rbp+1Fh]
  int v19; // [rsp+8Ch] [rbp+23h]
  int *v20; // [rsp+90h] [rbp+27h]
  int v21; // [rsp+98h] [rbp+2Fh]
  int v22; // [rsp+9Ch] [rbp+33h]
  __int64 *v23; // [rsp+A0h] [rbp+37h]
  int v24; // [rsp+A8h] [rbp+3Fh]
  int v25; // [rsp+ACh] [rbp+43h]

  Process = 0LL;
  v2 = byte_140066888;
  if ( a2 )
    CurrentProcessId = *(HANDLE *)(a2 + 504);
  else
    CurrentProcessId = PsGetCurrentProcessId();
  LODWORD(ProcessImageFileName) = PsLookupProcessByProcessId(CurrentProcessId, &Process);
  if ( (int)ProcessImageFileName >= 0 )
  {
    ProcessImageFileName = PsGetProcessImageFileName(Process);
    v2 = (const CHAR *)ProcessImageFileName;
  }
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    LOBYTE(ProcessImageFileName) = (qword_1400961C8 & 0x400000000000LL) != 0
                                && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0;
    if ( (_BYTE)ProcessImageFileName )
    {
      v16 = 0;
      v11 = 1LL;
      v14 = &v11;
      v15 = 8;
      if ( v2 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( v2[v6] );
        v7 = v6 + 1;
      }
      else
      {
        v2 = byte_140066888;
        v7 = 1;
      }
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v18 = v7;
      v20 = &v9;
      v23 = &v12;
      v24 = 8;
      v17 = v2;
      v9 = a1;
      v21 = 4;
      v12 = 0x1000000LL;
      LOBYTE(ProcessImageFileName) = tlgWriteAgg(
                                       (int)&dword_1400961B8,
                                       (int)&dword_140071709,
                                       1,
                                       6,
                                       (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
  if ( Process )
    LOBYTE(ProcessImageFileName) = ObfDereferenceObject(Process);
  return ProcessImageFileName;
}
