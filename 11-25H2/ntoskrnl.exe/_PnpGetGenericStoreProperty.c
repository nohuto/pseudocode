/*
 * XREFs of _PnpGetGenericStoreProperty
 * Callers:
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgCopyObjectProperties
 *     PiDqPnPGetObjectProperty
 *     PnpGetObjectProperty
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpRegQueryValueIndirect
 *     _RegRtlOpenKeyTransacted
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

__int64 __fastcall PnpGetGenericStoreProperty(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        _DWORD *a5,
        _WORD *a6,
        int a7,
        _DWORD *a8)
{
  __int64 v8; // r12
  const WCHAR *v10; // rax
  NTSTATUS v11; // edi
  __int64 v12; // rcx
  wchar_t *v13; // rax
  wchar_t *Pool2; // rdi
  unsigned int v15; // ebx
  int v16; // ebx
  __int64 v17; // rax
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(__int64, void *, const WCHAR *, int *, _WORD *, ULONG *, bool *); // rax
  NTSTATUS v21; // eax
  NTSTATUS v22; // ecx
  int v23; // eax
  __int64 v24; // [rsp+90h] [rbp-80h] BYREF
  int v25; // [rsp+98h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-70h] BYREF
  _WORD *v27; // [rsp+A8h] [rbp-68h]
  const WCHAR *v28; // [rsp+B0h] [rbp-60h]
  __int64 v29; // [rsp+B8h] [rbp-58h]
  _DWORD *v30; // [rsp+C0h] [rbp-50h]
  _DWORD *v31; // [rsp+C8h] [rbp-48h]
  wchar_t pszDest[48]; // [rsp+D0h] [rbp-40h] BYREF
  wchar_t P[64]; // [rsp+130h] [rbp+20h] BYREF

  v8 = 0LL;
  v29 = a2;
  v10 = a3;
  v27 = a6;
  *a5 = 0;
  v28 = a3;
  v30 = a5;
  *a8 = 0;
  v31 = a8;
  Handle = 0LL;
  v25 = 0;
  HIDWORD(v24) = 0;
  LOBYTE(v24) = 0;
  if ( a3 )
  {
    v19 = 85LL;
    while ( *v10 )
    {
      ++v10;
      if ( !--v19 )
      {
        return 3221225485LL;
      }
    }
  }
  v11 = RtlStringCchPrintfExW(
          pszDest,
          0x30uLL,
          0LL,
          0LL,
          0x800u,
          L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}\\%04lX",
          *(_DWORD *)a4,
          *(unsigned __int16 *)(a4 + 4),
          *(unsigned __int16 *)(a4 + 6),
          *(unsigned __int8 *)(a4 + 8),
          *(unsigned __int8 *)(a4 + 9),
          *(unsigned __int8 *)(a4 + 10),
          *(unsigned __int8 *)(a4 + 11),
          *(unsigned __int8 *)(a4 + 12),
          *(unsigned __int8 *)(a4 + 13),
          *(unsigned __int8 *)(a4 + 14),
          *(unsigned __int8 *)(a4 + 15),
          *(_DWORD *)(a4 + 16),
          v24);
  if ( v11 >= 0 )
  {
    Handle = 0LL;
    v12 = 512LL;
    v13 = pszDest;
    while ( *v13 )
    {
      ++v13;
      if ( !--v12 )
      {
        v11 = STATUS_INVALID_PARAMETER;
        goto LABEL_20;
      }
    }
    if ( (unsigned __int64)(512 - v12) >= 0x30 )
    {
      v15 = 512 - v12 + 12;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v15, 'RPNP');
      if ( !Pool2 )
      {
        v11 = STATUS_NO_MEMORY;
        goto LABEL_20;
      }
    }
    else
    {
      Pool2 = P;
      v15 = 59;
    }
    v16 = RtlStringCchPrintfExW(Pool2, v15, 0LL, 0LL, 0x800u, L"%s\\%s", L"Properties", pszDest);
    if ( v16 >= 0 )
    {
      if ( a1 )
      {
        v17 = *(_QWORD *)(a1 + 224);
        if ( v17 )
        {
          v8 = *(_QWORD *)(v17 + 8);
        }
      }
      v16 = RegRtlOpenKeyTransacted(v29, Pool2, 0, 1u, &Handle, v8);
      if ( v16 == -1073741444 )
      {
        v16 = -1073741772;
      }
    }
    if ( Pool2 && Pool2 != P )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( v16 != -1073741772 )
    {
      v11 = v16;
      if ( v16 < 0 )
      {
        goto LABEL_20;
      }
      v20 = *(__int64 (__fastcall **)(__int64, void *, const WCHAR *, int *, _WORD *, ULONG *, bool *))(a1 + 520);
      HIDWORD(v24) = a7;
      if ( !v20 || v20 == PnpRegQueryValueIndirect )
      {
        v21 = PnpRegQueryValueIndirect(a1, Handle, v28, &v25, v27, (ULONG *)&v24 + 1, (bool *)&v24);
      }
      else
      {
        v21 = guard_dispatch_icall_no_overrides(a1, Handle, v28, &v25, v27, (char *)&v24 + 4, &v24);
      }
      v22 = v21;
      if ( v21 != STATUS_OBJECT_NAME_NOT_FOUND && v21 != STATUS_KEY_DELETED )
      {
        if ( !v21 || v21 == STATUS_BUFFER_TOO_SMALL )
        {
          v23 = (unsigned __int16)v25;
          *v30 = (unsigned __int16)v25;
          if ( v23 != 1 )
          {
            *v31 = HIDWORD(v24);
            if ( v22 || !a7 )
            {
              v11 = STATUS_BUFFER_TOO_SMALL;
            }
          }
        }
        else
        {
          v11 = v21;
        }
        goto LABEL_20;
      }
    }
    v11 = STATUS_NOT_FOUND;
  }
LABEL_20:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v11;
}
