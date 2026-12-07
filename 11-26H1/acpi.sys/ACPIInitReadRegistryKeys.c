/*
 * XREFs of ACPIInitReadRegistryKeys
 * Callers:
 *     DriverEntry
 * Callees:
 *     OSCloseHandle
 *     OSOpenHandle
 *     OSReadRegValue
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_D
 */

void ACPIInitReadRegistryKeys()
{
  int v0; // eax
  void *v1; // rdi
  void *v2; // rbx
  unsigned int v3; // esi
  _BYTE *Pool2; // rax
  int v5; // eax
  USHORT v6; // r9
  char *v7; // rax
  __int64 v8; // rsi
  unsigned int v9; // r14d
  _BYTE *v10; // rax
  unsigned int v11; // r14d
  char *v12; // rax
  char *v13; // rsi
  __int64 v14; // rcx
  char i; // r15
  char v16; // al
  unsigned int v17; // [rsp+70h] [rbp+38h] BYREF
  int v18; // [rsp+78h] [rbp+40h] BYREF
  int v19; // [rsp+80h] [rbp+48h] BYREF
  HANDLE v20; // [rsp+88h] [rbp+50h] BYREF

  v20 = 0LL;
  v19 = 0;
  v17 = 4;
  v18 = 0;
  if ( (int)OSReadRegValue("Attributes", 0LL, &v18, &v17) >= 0 )
  {
    AcpiOverrideAttributes |= v18 & 0xFFFEFFFF;
  }
  AcpiProcessorString = 0LL;
  v0 = OSOpenHandle("\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0", 0LL, &v20);
  if ( v0 >= 0 )
  {
    v1 = 0LL;
    v2 = 0LL;
    v3 = 40;
    while ( 1 )
    {
      if ( v2 )
      {
        ExFreePoolWithTag(v2, 0);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v3, 'SpcA');
      v2 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      v17 = v3;
      v3 += 10;
      v5 = OSReadRegValue("Identifier", v20, Pool2, &v17);
      if ( v5 != -2147483643 )
      {
        if ( v5 >= 0 )
        {
          v7 = strstr((const char *)v2, "Stepping");
          if ( v7 )
          {
            *(v7 - 1) = 0;
          }
          v8 = -1LL;
          do
          {
            ++v8;
          }
          while ( *((_BYTE *)v2 + v8) );
          v9 = 10;
          while ( 1 )
          {
            if ( v1 )
            {
              ExFreePoolWithTag(v1, 0);
            }
            v10 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'SpcA');
            v1 = v10;
            if ( !v10 )
            {
              break;
            }
            v17 = v9;
            v9 += 10;
            v5 = OSReadRegValue("VendorIdentifier", v20, v10, &v17);
            if ( v5 != -2147483643 )
            {
              if ( v5 >= 0 )
              {
                v11 = v8 + v17 + 3;
                v12 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'SpcA');
                v13 = v12;
                if ( v12 )
                {
                  RtlStringCchPrintfA(v12, v11, "%s - %s", (const char *)v1, (const char *)v2);
                  v14 = 0LL;
                  for ( i = 1; (unsigned int)v14 < v11; v14 = (unsigned int)(v14 + 1) )
                  {
                    v16 = v13[v14];
                    if ( !v16 )
                    {
                      break;
                    }
                    if ( v16 < 32 || v16 == 44 )
                    {
                      v13[v14] = 32;
                    }
                  }
                  *((_QWORD *)&AcpiProcessorString + 1) = v13;
                  WORD1(AcpiProcessorString) = v11;
                  v17 = 4;
                  LOWORD(AcpiProcessorString) = v11;
                  if ( (int)OSReadRegValue("ProcDevAsyncStart", 0LL, &v19, &v17) < 0 || !v19 )
                  {
                    i = 0;
                  }
                  AcpiProcessorAsyncStart = i;
                  v18 = 0;
                  v17 = 4;
                  if ( (int)OSReadRegValue("PccWatchdogRetryCount", 0LL, &v18, &v17) >= 0 && v18 )
                  {
                    AcpiPccWatchdogRetryCount = v18;
                  }
                }
                goto LABEL_40;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_40;
              }
              v6 = 18;
              goto LABEL_14;
            }
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v6 = 17;
LABEL_14:
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xBu,
            v6,
            (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
            v5);
        }
        break;
      }
    }
LABEL_40:
    if ( v20 )
    {
      OSCloseHandle(v20);
    }
    if ( v1 )
    {
      ExFreePoolWithTag(v1, 0);
    }
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x10u,
      (LPGUID)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
      v0);
  }
}
