/*
 * XREFs of PiDrvDbOverlayNodeHive
 * Callers:
 *     PiDrvDbSetupNodeHive
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PiDrvDbOverlayCopyKeys
 *     ZwClose
 */

__int64 __fastcall PiDrvDbOverlayNodeHive(__int64 a1, const wchar_t *a2, char *a3)
{
  __int64 v6; // rdi
  int v7; // r8d
  int v8; // ebx
  wchar_t **v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  unsigned int v14; // edi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  char *Pool2; // r14
  ULONG v19; // r15d
  ULONG i; // r8d
  __int64 v21; // rcx
  int v22; // edi
  int v23; // esi
  HANDLE v24; // r8
  int v25; // eax
  int v27; // [rsp+20h] [rbp-89h]
  int v28; // [rsp+20h] [rbp-89h]
  unsigned int v29; // [rsp+40h] [rbp-69h] BYREF
  int v30; // [rsp+44h] [rbp-65h] BYREF
  int v31; // [rsp+48h] [rbp-61h] BYREF
  int v32; // [rsp+4Ch] [rbp-5Dh] BYREF
  HANDLE v33; // [rsp+50h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-51h] BYREF
  HANDLE v35; // [rsp+60h] [rbp-49h] BYREF
  HANDLE v36; // [rsp+68h] [rbp-41h] BYREF
  HANDLE v37; // [rsp+70h] [rbp-39h] BYREF
  HANDLE v38; // [rsp+78h] [rbp-31h] BYREF
  _QWORD v39[8]; // [rsp+80h] [rbp-29h] BYREF

  v38 = 0LL;
  memset_0(v39, 0, sizeof(v39));
  v36 = 0LL;
  v35 = 0LL;
  LODWORD(v6) = 0;
  v33 = 0LL;
  v37 = 0LL;
  Handle = 0LL;
  v31 = 0;
  v32 = 0;
  v30 = 0;
  if ( wcsicmp(a2, L"SYSTEM") )
  {
    if ( !wcsicmp(a2, L"SOFTWARE") && (*(_DWORD *)(a1 + 492) & 0x20) == 0 )
    {
      goto LABEL_3;
    }
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 492);
    if ( (v7 & 0x10) == 0 )
    {
LABEL_3:
      v8 = 0;
      goto LABEL_50;
    }
    v9 = off_140B555C8;
    do
    {
      v10 = (__int64)*v9++;
      v11 = (unsigned int)v6;
      v6 = (unsigned int)(v6 + 1);
      v39[v11] = v10;
    }
    while ( (unsigned int)v6 < 4 );
    if ( (v7 & 0xC0) != 0 )
    {
      v12 = PnpCtxRegOpenKey(0LL, a3, L"ControlSet001\\Services", 0, 0x20019u, &v33);
      v8 = v12;
      if ( v12 == -1073741772 )
      {
        v33 = 0LL;
      }
      else if ( v12 < 0 )
      {
        goto LABEL_50;
      }
    }
    v39[v6] = L"ControlSet001\\Services";
    LODWORD(v6) = v6 + 1;
  }
  v13 = (unsigned int)v6;
  v14 = v6 + 1;
  v39[v13] = L"Setup\\ResolveFilePaths";
  v15 = PnpCtxRegOpenKey(
          0LL,
          (char *)0x80000002LL,
          L"System\\CurrentControlSet\\Control\\StateSeparation\\PnP\\DriverHiveOverlays",
          0,
          0x20019u,
          &v36);
  v8 = v15;
  if ( v15 == -1073741772 )
  {
    v36 = 0LL;
  }
  else
  {
    if ( v15 < 0 )
    {
      goto LABEL_50;
    }
    v16 = PnpCtxRegOpenKey(0LL, (char *)v36, a2, 0, 0x20019u, &v35);
    v8 = v16;
    if ( v16 == -1073741772 )
    {
      v35 = 0LL;
    }
    else if ( v16 < 0 )
    {
      goto LABEL_50;
    }
  }
  v8 = PnpCtxRegOpenKey(0LL, (char *)0x80000002LL, a2, 0, 0x2001Fu, &v38);
  if ( v8 >= 0 )
  {
    v8 = PiDrvDbOverlayCopyKeys(a3, 0LL, (__int64)v38, 0LL, v27, (__int64)v39, v14, (char *)v35);
    if ( v8 >= 0 )
    {
      if ( v33 )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x208uLL, 'bdpP');
        if ( !Pool2 )
        {
          v8 = -1073741670;
          goto LABEL_50;
        }
        v19 = 0;
        for ( i = 0; ; i = v19 )
        {
          v29 = 260;
          v25 = PnpCtxRegEnumKey(v17, v33, i, Pool2, &v29);
          if ( v25 == -2147483622 )
          {
LABEL_49:
            ExFreePoolWithTag(Pool2, 0);
            goto LABEL_50;
          }
          if ( v25 < 0 || (int)PnpCtxRegOpenKey(0LL, (char *)v33, (const WCHAR *)Pool2, 0, 0x20019u, &Handle) < 0 )
          {
            goto LABEL_47;
          }
          v29 = 4;
          if ( (int)PnpCtxRegQueryValue(v17, Handle, L"Type", &v30, &v31, &v29) < 0 || v30 != 4 || v29 != 4 )
          {
            break;
          }
          v29 = 4;
          if ( (int)PnpCtxRegQueryValue(v21, Handle, L"Start", &v30, &v32, &v29) < 0 || v30 != 4 || v29 != 4 )
          {
            v22 = v31;
LABEL_36:
            v32 = 0;
            v23 = 0;
            goto LABEL_37;
          }
          v22 = v31;
          v23 = v32;
LABEL_37:
          ZwClose(Handle);
          if ( !v22 )
          {
            goto LABEL_47;
          }
          if ( (v22 & 0xB) == 0 || v23 == 2 )
          {
            if ( (*(_DWORD *)(a1 + 492) & 0x80u) == 0 )
            {
              goto LABEL_47;
            }
          }
          else if ( (*(_DWORD *)(a1 + 492) & 0x40) == 0 )
          {
            goto LABEL_47;
          }
          v24 = v37;
          if ( !v37 )
          {
            v8 = PnpCtxRegCreateKey(0LL, (__int64)v38, L"ControlSet001\\Services", 0, 0x2001Fu, 0LL, &v37, 0LL);
            if ( v8 < 0 )
            {
              goto LABEL_49;
            }
            v24 = v37;
          }
          v8 = PiDrvDbOverlayCopyKeys(
                 (char *)v33,
                 (const WCHAR *)Pool2,
                 (__int64)v24,
                 (const WCHAR *)Pool2,
                 v28,
                 0LL,
                 0,
                 0LL);
          if ( v8 < 0 )
          {
            goto LABEL_49;
          }
LABEL_47:
          ++v19;
        }
        v22 = 0;
        v31 = 0;
        goto LABEL_36;
      }
    }
  }
LABEL_50:
  if ( v35 )
  {
    ZwClose(v35);
  }
  if ( v36 )
  {
    ZwClose(v36);
  }
  if ( v33 )
  {
    ZwClose(v33);
  }
  if ( v37 )
  {
    ZwClose(v37);
  }
  if ( v38 )
  {
    ZwClose(v38);
  }
  return (unsigned int)v8;
}
