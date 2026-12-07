/*
 * XREFs of PipFindDeviceOverrideEntry
 * Callers:
 *     PiQueryRemovableDeviceOverride
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopOpenRegistryKeyEx
 *     memmove
 *     PipCallbackHasDeviceOverrides
 *     PsGetCurrentServerSiloGlobals
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PipFindDeviceOverrideEntry(_WORD *Src, __int64 a2, __int64 a3)
{
  _WORD *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned int v7; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v9; // rdi
  __int16 v10; // bx
  __int16 *v11; // rcx
  __int16 v12; // ax
  const WCHAR *v13; // r12
  NTSTATUS i; // ebx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int v16; // r10d
  int v17; // r9d
  wchar_t *Buffer; // r11
  __int64 j; // rbx
  unsigned __int64 v20; // r8
  const UNICODE_STRING **v21; // rsi
  const UNICODE_STRING *k; // r15
  __int64 v23; // rax
  HANDLE v25; // rdx
  UNICODE_STRING v26; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  HANDLE v28; // [rsp+80h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+48h] BYREF

  v4 = Src;
  v28 = 0LL;
  v26 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  if ( *Src )
  {
    LODWORD(v5) = 0;
    do
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( Src[v6] );
      v5 = (unsigned int)(v6 + v5 + 1);
      Src = &v4[v5];
    }
    while ( *Src );
    v7 = v5 + 1;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v7, 'nipP');
    v9 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, v4, 2LL * v7);
      v26.Buffer = v9;
      v26.Length = 2 * v7;
      v26.MaximumLength = 2 * v7;
      v10 = (unsigned __int16)(2 * v7) >> 1;
      if ( v10 )
      {
        v11 = (__int16 *)v9;
        do
        {
          --v10;
          v12 = *v11;
          if ( *v11 == 92 || v12 == 47 )
          {
            v12 = 35;
          }
          *v11++ = v12;
        }
        while ( v10 );
      }
      v13 = v9;
      for ( i = STATUS_OBJECT_NAME_NOT_FOUND; *v13; v13 += v23 + 1 )
      {
        RtlInitUnicodeString(&DestinationString, v13);
        CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
        v17 = DestinationString.Length >> 1;
        Buffer = DestinationString.Buffer;
        for ( j = CurrentServerSiloGlobals[150]; v17; v16 = (unsigned __int16)v20 + 65599 * v16 )
        {
          v20 = *Buffer;
          --v17;
          ++Buffer;
          if ( (unsigned int)v20 >= 0x61 )
          {
            if ( (unsigned int)v20 > 0x7A )
            {
              if ( j && (unsigned __int16)v20 >= 0xC0u )
              {
                LOWORD(v20) = *(_WORD *)(j
                                       + 2
                                       * ((v20 & 0xF)
                                        + *(unsigned __int16 *)(j
                                                              + 2LL
                                                              * (((unsigned __int8)v20 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(j + 2 * (v20 >> 8))))))
                            + v20;
              }
            }
            else
            {
              LOWORD(v20) = v20 - 32;
            }
          }
        }
        i = STATUS_OBJECT_NAME_NOT_FOUND;
        v21 = (const UNICODE_STRING **)(PnpDeviceOverrideHashList + 16LL * (v16 % PnpDeviceOverrideHashListSize));
        for ( k = *v21; k != (const UNICODE_STRING *)v21; k = *(const UNICODE_STRING **)&k->Length )
        {
          if ( RtlEqualUnicodeString(&DestinationString, k + 1, 1u) )
          {
            v25 = v28;
            if ( !v28 )
            {
              *(_DWORD *)&v26.Length = 8781956;
              v26.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\DeviceOverrides";
              i = IopOpenRegistryKeyEx(&v28, 0LL, &v26, 0x20019u);
              if ( i < 0 )
              {
                goto LABEL_23;
              }
              v25 = v28;
            }
            i = IopOpenRegistryKeyEx(&Handle, v25, &DestinationString, 0x20019u);
            if ( i >= 0 )
            {
              if ( PipCallbackHasDeviceOverrides(Handle, a3) )
              {
                ZwClose(Handle);
                goto LABEL_23;
              }
              ZwClose(Handle);
              i = STATUS_OBJECT_NAME_NOT_FOUND;
            }
            break;
          }
        }
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( v13[v23] );
      }
    }
    else
    {
      i = STATUS_INSUFFICIENT_RESOURCES;
    }
LABEL_23:
    if ( v28 )
    {
      ZwClose(v28);
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return (unsigned int)i;
}
