/*
 * XREFs of PiAuditDeviceOperation
 * Callers:
 *     PiAuditDeviceEnableDisableAction
 *     PiAuditDeviceEnableDisableRequest
 *     PiAuditDeviceStart
 *     PiPnpRtlSetObjectProperty
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnpFindAlternateStringData
 *     RtlInitUnicodeString
 *     SeAuditPlugAndPlay
 */

__int64 __fastcall PiAuditDeviceOperation(unsigned __int16 **a1, int a2, char a3)
{
  void *v4; // r13
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  unsigned int v10; // ebx
  int v12; // r14d
  SIZE_T i; // rdx
  PVOID Pool2; // rax
  void *v15; // r12
  int ObjectProperty; // eax
  __int16 v17; // ax
  PVOID v18; // rax
  void *v19; // r15
  int v20; // eax
  __int16 v21; // ax
  SIZE_T v22; // rdx
  PVOID v23; // rax
  int v24; // eax
  __int16 v25; // ax
  unsigned __int16 *v26; // rdx
  SIZE_T j; // rdx
  PVOID v28; // rax
  void *v29; // rsi
  int v30; // eax
  _WORD *v31; // rax
  _WORD *v32; // rdi
  int k; // eax
  PVOID v34; // rax
  const WCHAR *v35; // rdx
  int v36; // eax
  bool v37; // zf
  int v38; // [rsp+68h] [rbp-69h] BYREF
  SIZE_T v39; // [rsp+6Ch] [rbp-65h] BYREF
  unsigned int NumberOfBytes; // [rsp+74h] [rbp-5Dh] BYREF
  char NumberOfBytes_4; // [rsp+78h] [rbp-59h]
  ULONG v42; // [rsp+7Ch] [rbp-55h] BYREF
  ULONG v43; // [rsp+80h] [rbp-51h] BYREF
  int v44; // [rsp+84h] [rbp-4Dh] BYREF
  const WCHAR *v45; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int16 **v46; // [rsp+90h] [rbp-41h]
  __int128 v47; // [rsp+98h] [rbp-39h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v49; // [rsp+B8h] [rbp-19h] BYREF
  int v50; // [rsp+C8h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-1h] BYREF
  UNICODE_STRING v52; // [rsp+E0h] [rbp+Fh] BYREF
  __int128 v53; // [rsp+F0h] [rbp+1Fh] BYREF

  NumberOfBytes_4 = a3;
  v46 = a1;
  NumberOfBytes = 0;
  v45 = 0LL;
  v43 = 0;
  v4 = 0LL;
  v39 = 0LL;
  v44 = 0;
  v38 = 0;
  v52 = 0LL;
  v53 = 0LL;
  DestinationString = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 != 1 )
              {
                return (unsigned int)-1073741823;
              }
              v12 = 6;
            }
            else
            {
              v12 = 5;
            }
          }
          else
          {
            v12 = 4;
          }
        }
        else
        {
          v12 = 3;
        }
      }
      else
      {
        v12 = 2;
      }
    }
    else
    {
      v12 = 1;
    }
  }
  else
  {
    v12 = 0;
  }
  v42 = 512;
  for ( i = 512LL; ; i = v42 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, i, '  pP');
    v15 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    ObjectProperty = PnpGetObjectProperty(
                       *(_QWORD **)&PiPnpRtlCtx,
                       a1[1],
                       1u,
                       0LL,
                       0LL,
                       (__int64)&DEVPKEY_Device_HardwareIds,
                       &v38,
                       Pool2,
                       v42,
                       (__int64)&v42,
                       0);
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    ExFreePoolWithTag(v15, 0);
  }
  if ( ObjectProperty >= 0 && v38 == 8210 )
  {
    v17 = v42;
  }
  else
  {
    ExFreePoolWithTag(v15, 0);
    v17 = 0;
    v15 = 0LL;
    v42 = 0;
  }
  LOWORD(v49) = v17;
  WORD1(v49) = v17;
  *((_QWORD *)&v49 + 1) = v15;
  LODWORD(v39) = 512;
  v18 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, '  pP');
  v19 = v18;
  if ( v18 )
  {
    while ( 1 )
    {
      v20 = PnpGetObjectProperty(
              *(_QWORD **)&PiPnpRtlCtx,
              a1[1],
              1u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_CompatibleIds,
              &v38,
              v18,
              v39,
              (__int64)&v39,
              0);
      if ( v20 != -1073741789 )
      {
        break;
      }
      ExFreePoolWithTag(v19, 0);
      v18 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v39, '  pP');
      v19 = v18;
      if ( !v18 )
      {
        goto LABEL_65;
      }
    }
    if ( v20 >= 0 && v38 == 8210 )
    {
      v21 = v39;
    }
    else
    {
      ExFreePoolWithTag(v19, 0);
      v21 = 0;
      v19 = 0LL;
      LODWORD(v39) = 0;
    }
    v22 = 64LL;
    LOWORD(v48) = v21;
    HIDWORD(v39) = 64;
    WORD1(v48) = v21;
    *((_QWORD *)&v48 + 1) = v19;
    while ( 1 )
    {
      v23 = ExAllocatePool2(POOL_FLAG_PAGED, v22, '  pP');
      v4 = v23;
      if ( !v23 )
      {
        break;
      }
      v24 = PnpGetObjectProperty(
              *(_QWORD **)&PiPnpRtlCtx,
              a1[1],
              1u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_LocationInfo,
              &v38,
              v23,
              HIDWORD(v39),
              (__int64)&v39 + 4,
              0);
      if ( v24 != -1073741789 )
      {
        if ( v24 >= 0 && v38 == 18 )
        {
          v25 = WORD2(v39);
        }
        else
        {
          ExFreePoolWithTag(v4, 0);
          v25 = 0;
          v4 = 0LL;
          HIDWORD(v39) = 0;
        }
        v26 = a1[1];
        LOWORD(v47) = v25;
        WORD1(v47) = v25;
        *((_QWORD *)&v47 + 1) = v4;
        v44 = 16;
        if ( (int)PnpGetObjectProperty(
                    *(_QWORD **)&PiPnpRtlCtx,
                    v26,
                    1u,
                    0LL,
                    0LL,
                    (__int64)&DEVPKEY_Device_ClassGuid,
                    &v38,
                    &v53,
                    0x10u,
                    (__int64)&v44,
                    0) < 0
          || v38 != 13
          || v44 != 16 )
        {
          v53 = 0LL;
        }
        v43 = 32;
        for ( j = 32LL; ; j = v43 )
        {
          v28 = ExAllocatePool2(POOL_FLAG_PAGED, j, '  pP');
          v29 = v28;
          if ( !v28 )
          {
            break;
          }
          v30 = PnpGetObjectProperty(
                  *(_QWORD **)&PiPnpRtlCtx,
                  a1[1],
                  1u,
                  0LL,
                  0LL,
                  (__int64)&DEVPKEY_Device_Class,
                  &v38,
                  v28,
                  v43,
                  (__int64)&v43,
                  0);
          if ( v30 != -1073741789 )
          {
            if ( v30 < 0 || v38 != 18 )
            {
              ExFreePoolWithTag(v29, 0);
              v29 = 0LL;
              v43 = 0;
            }
            RtlInitUnicodeString(&DestinationString, (PCWSTR)v29);
            NumberOfBytes = 32;
            v31 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, '  pP');
            v32 = v31;
            if ( v31 )
            {
              for ( k = PnpGetObjectProperty(
                          *(_QWORD **)&PiPnpRtlCtx,
                          a1[1],
                          1u,
                          0LL,
                          0LL,
                          (__int64)&DEVPKEY_NAME,
                          &v38,
                          v31,
                          NumberOfBytes,
                          (__int64)&NumberOfBytes,
                          0);
                    ;
                    k = PnpGetObjectProperty(
                          *(_QWORD **)&PiPnpRtlCtx,
                          v46[1],
                          1u,
                          0LL,
                          0LL,
                          (__int64)&DEVPKEY_NAME,
                          &v38,
                          v34,
                          NumberOfBytes,
                          (__int64)&NumberOfBytes,
                          0) )
              {
                v10 = k;
                if ( k != -1073741789 )
                {
                  break;
                }
                ExFreePoolWithTag(v32, 0);
                v34 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, '  pP');
                v32 = v34;
                if ( !v34 )
                {
                  goto LABEL_73;
                }
              }
              if ( k < 0 )
              {
                goto LABEL_41;
              }
              v36 = v38;
              if ( v38 == 25 )
              {
                v37 = (unsigned int)PnpFindAlternateStringData(v32, NumberOfBytes, &v45, &v50) == 0;
                v35 = v32;
                v36 = 18;
                if ( !v37 )
                {
                  v35 = v45;
                }
                v38 = 18;
              }
              else
              {
                v35 = 0LL;
                if ( v38 == 18 )
                {
                  v35 = v32;
                }
              }
              if ( v36 != 18 )
              {
LABEL_41:
                v10 = 0;
                ExFreePoolWithTag(v32, 0);
                NumberOfBytes = 0;
                v32 = 0LL;
                v35 = 0LL;
              }
              RtlInitUnicodeString(&v52, v35);
              SeAuditPlugAndPlay(
                (unsigned __int16 *)v46,
                &v52.Length,
                (unsigned __int16 *)&v49,
                (unsigned __int16 *)&v48,
                (unsigned __int16 *)&v47,
                (__int64)&v53,
                &DestinationString.Length,
                v12,
                NumberOfBytes_4);
              if ( v32 )
              {
                ExFreePoolWithTag(v32, 0);
              }
            }
            else
            {
LABEL_73:
              v10 = -1073741670;
            }
            if ( v29 )
            {
              ExFreePoolWithTag(v29, 0);
            }
            goto LABEL_46;
          }
          ExFreePoolWithTag(v29, 0);
        }
        break;
      }
      ExFreePoolWithTag(v4, 0);
      v22 = HIDWORD(v39);
    }
    v10 = -1073741670;
LABEL_46:
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
  }
  else
  {
LABEL_65:
    v10 = -1073741670;
  }
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return v10;
}
