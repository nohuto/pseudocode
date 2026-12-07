/*
 * XREFs of PiDevCfgQueryObjectProperties
 * Callers:
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgConfigureDevice
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgGetDeviceClassDriverConfigurable
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgLogDeviceStarted
 *     PiDevCfgProcessDevice
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryDriverNode
 *     PpDevCfgInit
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     _PnpGetObjectProperty
 *     _PnpOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     PnpValidateMultiSzData
 *     PnpValidateStringData
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiDevCfgQueryObjectProperties(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        char *a4,
        __int64 a5,
        unsigned int a6)
{
  int v6; // ebx
  _QWORD *Pool2; // rdi
  int v8; // r12d
  __int64 v10; // rax
  __int64 v11; // r14
  int v12; // eax
  _QWORD *v13; // rsi
  UNICODE_STRING *v14; // r13
  ULONG MaximumLength; // ecx
  char *v16; // r9
  int ObjectProperty; // eax
  _QWORD *v18; // r9
  __int16 v19; // r11
  int v20; // r10d
  int v21; // eax
  SIZE_T v22; // rdx
  int v23; // r8d
  wchar_t *v24; // rax
  unsigned int v25; // ecx
  _QWORD *v26; // rax
  wchar_t *Buffer; // rdx
  _QWORD *v28; // rax
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp-29h] BYREF
  int v30; // [rsp+70h] [rbp-21h]
  HANDLE Handle; // [rsp+78h] [rbp-19h] BYREF
  _QWORD *v32; // [rsp+80h] [rbp-11h]
  unsigned int Size; // [rsp+E8h] [rbp+57h]

  v32 = *(_QWORD **)&PiPnpRtlCtx;
  v6 = 0;
  Handle = 0LL;
  Pool2 = 0LL;
  v8 = 0;
  NumberOfBytes = 0x100000000LL;
  if ( !a4 )
  {
    v6 = PnpOpenObjectRegKey(*(_QWORD **)&PiPnpRtlCtx, a2, a3, 33554433, 0, (__int64)&Handle);
    if ( v6 < 0 )
    {
      goto LABEL_3;
    }
  }
  v10 = 0LL;
  while ( 2 )
  {
    v30 = v10;
    if ( (unsigned int)v10 >= a6 )
    {
      goto LABEL_53;
    }
    v11 = 5 * v10;
    v12 = *(_DWORD *)(a5 + 40 * v10 + 28);
    v13 = *(_QWORD **)(a5 + 8 * v11 + 16);
    if ( (v12 & 4) != 0 )
    {
      v14 = *(UNICODE_STRING **)(a5 + 8 * v11 + 16);
      v13 = (_QWORD *)v13[1];
      MaximumLength = v14->MaximumLength;
    }
    else
    {
      MaximumLength = *(_DWORD *)(a5 + 8 * v11 + 24);
      v14 = 0LL;
    }
    Size = MaximumLength;
    if ( (v12 & 2) != 0 )
    {
      if ( Pool2 || (v8 = 260, (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x104uLL, 'cdpP')) != 0LL) )
      {
        v13 = Pool2;
        goto LABEL_13;
      }
LABEL_43:
      v6 = -1073741670;
      goto LABEL_3;
    }
    while ( 1 )
    {
      v16 = (char *)Handle;
      if ( a4 )
      {
        v16 = a4;
      }
      ObjectProperty = PnpGetObjectProperty(
                         v32,
                         a2,
                         a3,
                         v16,
                         0LL,
                         *(_QWORD *)(a5 + 8 * v11),
                         (_DWORD *)&NumberOfBytes + 1,
                         v13,
                         MaximumLength,
                         (__int64)&NumberOfBytes,
                         0);
      v6 = ObjectProperty;
      if ( ObjectProperty != -1073741789 )
      {
        v18 = Pool2;
        if ( ObjectProperty == -1073741670 )
        {
          goto LABEL_53;
        }
        v19 = 0;
        v20 = v8;
        if ( ObjectProperty < 0 )
        {
          goto LABEL_33;
        }
        v21 = HIDWORD(NumberOfBytes);
        v22 = (unsigned int)NumberOfBytes;
        if ( !HIDWORD(NumberOfBytes) )
        {
          *(_DWORD *)(a5 + 8 * v11 + 8) = 0;
          goto LABEL_26;
        }
        v23 = *(_DWORD *)(a5 + 8 * v11 + 8);
        if ( HIDWORD(NumberOfBytes) == v23 )
        {
          if ( v23 != 18 || HIDWORD(NumberOfBytes) != 25 )
          {
            goto LABEL_22;
          }
        }
        else if ( v23 != 18 || HIDWORD(NumberOfBytes) != 25 )
        {
          goto LABEL_60;
        }
        *(_DWORD *)(a5 + 8 * v11 + 8) = 25;
LABEL_22:
        if ( v21 != 20 && v21 != 18 && v21 != 25 )
        {
          if ( v21 == 8210 )
          {
            if ( !PnpValidateMultiSzData(v13, v22) )
            {
              v6 = -1073741823;
            }
            if ( v6 < 0 )
            {
              goto LABEL_33;
            }
          }
LABEL_26:
          Pool2 = v18;
          v8 = v20;
          if ( v14 && (unsigned int)v22 > 0xFFFE )
          {
            v6 = -2147483643;
LABEL_33:
            v25 = Size;
            goto LABEL_34;
          }
          if ( (*(_DWORD *)(a5 + 8 * v11 + 28) & 2) != 0 )
          {
            if ( v14 )
            {
              v24 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v22, 'grtS');
              v14->Buffer = v24;
              if ( v24 )
              {
                v14->MaximumLength = NumberOfBytes;
                memmove(v24, Pool2, (unsigned int)NumberOfBytes);
                LOWORD(v22) = NumberOfBytes;
                v19 = 0;
LABEL_32:
                v14->Length = v22;
                if ( HIDWORD(NumberOfBytes) != 8210 )
                {
                  Buffer = v14->Buffer;
                  if ( Buffer )
                  {
                    if ( (unsigned __int16)NumberOfBytes >= 2u
                      && Buffer[((unsigned __int64)(unsigned __int16)NumberOfBytes >> 1) - 1] == v19 )
                    {
                      v14->Length = NumberOfBytes - 2;
                    }
                  }
                }
                goto LABEL_33;
              }
LABEL_74:
              v6 = -1073741670;
              goto LABEL_53;
            }
            v28 = ExAllocatePool2(POOL_FLAG_PAGED, v22, 'cdpP');
            v13 = v28;
            if ( !v28 )
            {
              goto LABEL_74;
            }
            memmove(v28, Pool2, (unsigned int)NumberOfBytes);
            LODWORD(v22) = NumberOfBytes;
          }
          else if ( v14 )
          {
            goto LABEL_32;
          }
          if ( (*(_DWORD *)(a5 + 8 * v11 + 28) & 2) != 0 )
          {
            **(_QWORD **)(a5 + 8 * v11 + 16) = v13;
            LODWORD(v22) = NumberOfBytes;
          }
          *(_DWORD *)(a5 + 8 * v11 + 24) = v22;
          goto LABEL_33;
        }
        if ( PnpValidateStringData((__int64)v13, v22) )
        {
          goto LABEL_26;
        }
LABEL_60:
        v6 = -1073741823;
        goto LABEL_33;
      }
      v25 = Size;
      if ( (*(_DWORD *)(a5 + 8 * v11 + 28) & 2) == 0 )
      {
        goto LABEL_34;
      }
      if ( (unsigned int)NumberOfBytes <= Size )
      {
        break;
      }
      ExFreePoolWithTag(Pool2, 0);
      v8 = NumberOfBytes;
      v26 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'cdpP');
      Pool2 = v26;
      if ( !v26 )
      {
        goto LABEL_43;
      }
      v13 = v26;
LABEL_13:
      MaximumLength = v8;
      Size = v8;
    }
    v6 = -1073741595;
LABEL_34:
    *(_DWORD *)(a5 + 8 * v11 + 32) = v6;
    if ( v6 >= 0 )
    {
LABEL_35:
      v10 = (unsigned int)(v30 + 1);
      continue;
    }
    break;
  }
  if ( (*(_DWORD *)(a5 + 8 * v11 + 28) & 8) != 0 )
  {
    if ( v14 )
    {
      RtlInitUnicodeString(v14, 0LL);
    }
    else if ( v13 )
    {
      memset_0(v13, 0, v25);
    }
  }
  if ( (*(_DWORD *)(a5 + 8 * v11 + 28) & 1) == 0 )
  {
    v6 = 0;
    goto LABEL_35;
  }
LABEL_53:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_3:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v6;
}
