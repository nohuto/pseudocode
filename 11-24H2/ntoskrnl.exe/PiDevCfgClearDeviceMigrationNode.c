/*
 * XREFs of PiDevCfgClearDeviceMigrationNode
 * Callers:
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgMigrateDevice
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegDeletePath
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegOpenKey
 *     _RegRtlOpenKeyTransacted
 *     ExFreePool
 *     memset_0
 *     PnpValidateMultiSzData
 *     RtlFreeAnsiString
 *     RtlpQueryRegistryValues
 *     ZwClose
 */

__int64 __fastcall PiDevCfgClearDeviceMigrationNode(__int64 a1, const WCHAR *a2)
{
  char *v2; // r10
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  int RegistryValues; // esi
  char *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  void *v12; // rdx
  char *v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  char **v18; // rdi
  int v19; // eax
  const WCHAR *i; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  ULONG v23; // [rsp+20h] [rbp-E0h]
  PVOID P[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v28; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v29; // [rsp+68h] [rbp-98h] BYREF
  int v30[4]; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v31; // [rsp+80h] [rbp-80h]
  PVOID *v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+90h] [rbp-70h]
  int v34; // [rsp+B0h] [rbp-50h]
  const wchar_t *v35; // [rsp+B8h] [rbp-48h]
  PVOID *v36; // [rsp+C0h] [rbp-40h]
  int v37; // [rsp+C8h] [rbp-38h]
  int v38; // [rsp+E8h] [rbp-18h]
  const wchar_t *v39; // [rsp+F0h] [rbp-10h]
  int *v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+100h] [rbp+0h]

  v2 = *(char **)(a1 + 8);
  Handle = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  P[0] = 0LL;
  P[1] = 0LL;
  v27[0] = 0LL;
  v27[1] = 0LL;
  v25 = 0;
  if ( *(_QWORD *)&PiPnpRtlCtx && (v5 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 8);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = RegRtlOpenKeyTransacted(v2, a2, 0, 0x20019u, &Handle, v6);
  RegistryValues = v7;
  if ( v7 == -1073741772 )
  {
    goto LABEL_30;
  }
  if ( v7 < 0 )
  {
    goto LABEL_21;
  }
  memset_0(v30, 0, 0xE0uLL);
  v31 = L"ClassGuid";
  v33 = 0x1000000;
  v30[2] = 288;
  v32 = P;
  v38 = 288;
  v35 = L"LocationPaths";
  v37 = 117440512;
  v36 = v27;
  v39 = L"Persist";
  v40 = &v25;
  v34 = 304;
  v41 = 0x4000000;
  RegistryValues = RtlpQueryRegistryValues(-1073741824, (const WCHAR *)Handle, (__int64)v30, 0LL, v23, 1);
  if ( RegistryValues < 0 )
  {
    goto LABEL_21;
  }
  if ( !LOWORD(P[0]) && P[1] )
  {
    RtlFreeAnsiString((PUNICODE_STRING)P);
  }
  if ( v27[1] && !PnpValidateMultiSzData((_WORD *)v27[1], LOWORD(v27[0])) )
  {
    RtlFreeAnsiString((PUNICODE_STRING)v27);
  }
  if ( v25 )
  {
LABEL_30:
    RegistryValues = 0;
    goto LABEL_21;
  }
  ZwClose(Handle);
  v9 = *(char **)(a1 + 8);
  Handle = 0LL;
  PnpCtxRegDeletePath(v10, v9, a2, 1);
  v12 = *(void **)(a1 + 24);
  if ( v12 )
  {
    PnpCtxRegDeleteValue(v11, v12, a2);
  }
  v13 = *(char **)(a1 + 16);
  if ( v13 && P[1] )
  {
    if ( *(_QWORD *)&PiPnpRtlCtx && (v14 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
    {
      v15 = *(_QWORD *)(v14 + 8);
    }
    else
    {
      v15 = 0LL;
    }
    if ( (int)RegRtlOpenKeyTransacted(v13, (const WCHAR *)P[1], 0, 0xF003Fu, &v28, v15) >= 0 )
    {
      PnpCtxRegDeleteValue(v16, v28, a2);
      ZwClose(v28);
    }
    PnpCtxRegDeletePath(v16, *(char **)(a1 + 16), (const wchar_t *)P[1], 0);
  }
  if ( v27[1] )
  {
    v18 = (char **)(a1 + 32);
    if ( *(_QWORD *)(a1 + 32) )
    {
      goto LABEL_41;
    }
    v19 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, *(char **)a1, L"Locations", 0, 0xF003Fu, (HANDLE *)(a1 + 32));
    if ( v19 == -1073741772 )
    {
      *v18 = 0LL;
    }
    else if ( v19 < 0 )
    {
      RegistryValues = v19;
      goto LABEL_21;
    }
    if ( *v18 )
    {
LABEL_41:
      for ( i = (const WCHAR *)v27[1]; *i; i += v22 + 1 )
      {
        if ( (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, *v18, i, 0, 0xF003Fu, &v29) >= 0 )
        {
          PnpCtxRegDeleteValue(v21, v29, a2);
          ZwClose(v29);
        }
        PnpCtxRegDeletePath(v21, *v18, i, 0);
        v22 = -1LL;
        do
        {
          ++v22;
        }
        while ( i[v22] );
      }
    }
  }
LABEL_21:
  if ( P[1] )
  {
    ExFreePool(P[1]);
    *(_OWORD *)P = 0LL;
  }
  if ( v27[1] )
  {
    ExFreePool(v27[1]);
    *(_OWORD *)v27 = 0LL;
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)RegistryValues;
}
