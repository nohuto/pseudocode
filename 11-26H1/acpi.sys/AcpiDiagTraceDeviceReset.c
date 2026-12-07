/*
 * XREFs of AcpiDiagTraceDeviceReset
 * Callers:
 *     AcpiDeviceReset
 * Callees:
 *     __security_check_cookie
 *     GetObjectPath
 *     memmove
 */

void __fastcall AcpiDiagTraceDeviceReset(__int64 a1, int a2, int a3)
{
  __int64 *v3; // rcx
  _BYTE *ObjectPath; // rax
  void *v5; // rdi
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rcx
  _BYTE *v9; // rax
  __int64 v10; // rdx
  _WORD *v11; // r8
  unsigned __int16 v12; // r9
  unsigned __int16 v13; // dx
  __int64 v14; // rcx
  _QWORD DestinationString[3]; // [rsp+38h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h]
  __int64 v18; // [rsp+70h] [rbp-98h]
  int *v19; // [rsp+78h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-88h]
  int *v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-78h]
  _BYTE v23[128]; // [rsp+98h] [rbp-70h] BYREF
  int v24; // [rsp+150h] [rbp+48h] BYREF
  int v25; // [rsp+158h] [rbp+50h] BYREF

  v25 = a3;
  v24 = a2;
  v3 = *(__int64 **)(a1 + 760);
  LOWORD(DestinationString[0]) = 0;
  *(_OWORD *)&DestinationString[1] = 0LL;
  if ( v3 )
  {
    ObjectPath = GetObjectPath(*v3);
    v5 = ObjectPath;
    if ( ObjectPath )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( ObjectPath[v6] );
      if ( (unsigned __int64)(v6 + 1) > 0x80 )
      {
        v7 = -1073741789;
      }
      else
      {
        memmove(v23, ObjectPath, v6 + 1);
        v7 = 0;
      }
      ExFreePoolWithTag(v5, 0);
      if ( v7 >= 0 )
      {
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], 0LL);
        v8 = 128LL;
        v9 = v23;
        do
        {
          if ( !*v9 )
          {
            break;
          }
          ++v9;
          --v8;
        }
        while ( v8 );
        v10 = (128 - v8) & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64);
        if ( !v8 )
        {
          LOWORD(v10) = 512;
        }
        LOWORD(DestinationString[0]) = v10;
        DestinationString[2] = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * (unsigned __int16)v10 + 2, 'SpcA');
        v11 = (_WORD *)DestinationString[2];
        if ( DestinationString[2] )
        {
          v12 = DestinationString[0];
          v13 = 0;
          LOWORD(DestinationString[1]) = 2 * LOWORD(DestinationString[0]);
          for ( WORD1(DestinationString[1]) = 2 * LOWORD(DestinationString[0]) + 2;
                v13 < LOWORD(DestinationString[0]);
                v11 = (_WORD *)DestinationString[2] )
          {
            v14 = v13++;
            v11[v14] = (char)v23[v14];
            v12 = DestinationString[0];
          }
          v11[v12] = 0;
          UserData.Ptr = (unsigned __int64)DestinationString;
          v17 = DestinationString[2];
          *(_QWORD *)&UserData.Size = 2LL;
          v18 = 2 * (unsigned int)LOWORD(DestinationString[0]);
          v19 = &v24;
          v21 = &v25;
          v20 = 2LL;
          v22 = 4LL;
          EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_DEVICE_RESET, 0LL, 4u, &UserData);
          v11 = (_WORD *)DestinationString[2];
        }
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
        }
      }
    }
  }
}
