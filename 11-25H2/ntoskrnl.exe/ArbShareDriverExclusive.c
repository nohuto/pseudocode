/*
 * XREFs of ArbShareDriverExclusive
 * Callers:
 *     ArbFindSuitableRange
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     IoGetDeviceProperty
 *     RtlGetFirstRange
 *     RtlGetNextRange
 */

char __fastcall ArbShareDriverExclusive(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char v4; // si
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // ecx
  unsigned __int64 *v11; // rdi
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  bool v14; // cf
  unsigned __int8 v15; // dl
  struct _DEVICE_OBJECT *v16; // rcx
  char v17; // al
  __int64 v18; // rdx
  __int64 i; // r8
  bool v20; // zf
  ULONG ResultLength; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 *v23; // [rsp+38h] [rbp-48h] BYREF
  _OWORD v24[2]; // [rsp+40h] [rbp-40h] BYREF
  wchar_t PropertyBuffer[8]; // [rsp+60h] [rbp-20h] BYREF

  ResultLength = 0;
  v23 = 0LL;
  v3 = *(_QWORD *)(a2 + 32);
  v4 = 0;
  memset(v24, 0, sizeof(v24));
  v6 = *(_DWORD *)(v3 + 44);
  if ( (v6 & 2) != 0 )
  {
    v4 = 1;
  }
  else if ( (v6 & 4) == 0
         && IoGetDeviceProperty(
              *(PDEVICE_OBJECT *)(v3 + 32),
              DevicePropertyEnumeratorName,
              0xAu,
              PropertyBuffer,
              &ResultLength) >= 0 )
  {
    v7 = wcsicmp(PropertyBuffer, L"ROOT");
    v8 = *(_QWORD *)(a2 + 32);
    v9 = *(_DWORD *)(v8 + 44);
    if ( v7 )
    {
      v10 = v9 | 4;
    }
    else
    {
      v10 = v9 | 2;
      v4 = 1;
    }
    *(_DWORD *)(v8 + 44) = v10;
  }
  RtlGetFirstRange(*(__int64 **)(a1 + 48), (__int64)v24, &v23);
  while ( 1 )
  {
    v11 = v23;
    if ( !v23 )
    {
      return 0;
    }
    v12 = *v23;
    v13 = *(_QWORD *)(a2 + 16);
    v14 = v13 < *v23;
    if ( v13 > *v23 )
    {
      if ( v23[1] < v13 )
      {
        goto LABEL_34;
      }
      v14 = v13 < v12;
    }
    if ( !v14 || *(_QWORD *)(a2 + 24) >= v12 )
    {
      v15 = *((_BYTE *)v23 + 32);
      if ( (v15 & *(_BYTE *)(a2 + 67)) == 0
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 || (v15 & 2) != 0) )
      {
        v16 = (struct _DEVICE_OBJECT *)v23[3];
        if ( v16 )
        {
          if ( v4 )
          {
            v17 = *((_BYTE *)v23 + 33);
            if ( (v17 & 0x40) == 0 )
            {
              if ( (v17 & 0x20) != 0
                || IoGetDeviceProperty(v16, DevicePropertyEnumeratorName, 0xAu, PropertyBuffer, &ResultLength) < 0 )
              {
                goto LABEL_36;
              }
              if ( !wcsicmp(PropertyBuffer, L"ROOT") )
              {
                *((_BYTE *)v11 + 33) |= 0x20u;
LABEL_36:
                *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
                v20 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2;
                goto LABEL_38;
              }
              *((_BYTE *)v11 + 33) |= 0x40u;
            }
            v4 = 0;
          }
          v18 = *(_QWORD *)(v11[3] + 24);
LABEL_28:
          if ( v18 )
          {
            break;
          }
        }
      }
    }
LABEL_34:
    RtlGetNextRange((__int64 *)v24, &v23, 1);
  }
  for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 24LL); ; i = *(_QWORD *)(i + 24) )
  {
    if ( !i )
    {
      v18 = *(_QWORD *)(v18 + 24);
      goto LABEL_28;
    }
    if ( *(_QWORD *)(v18 + 8) == *(_QWORD *)(i + 8) )
    {
      break;
    }
  }
  *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
  v20 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2;
LABEL_38:
  if ( v20 )
  {
    *(_BYTE *)(a2 + 66) |= 2u;
  }
  return 1;
}
