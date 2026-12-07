/*
 * XREFs of BiOpenSystemStore
 * Callers:
 *     BcdOpenStore
 *     BcdOpenSystemStore
 * Callees:
 *     _wcsnicmp
 *     BcdForciblyUnloadStore
 *     BiBindEfiNamespaceObjects
 *     BiCloseKey
 *     BiCloseStore
 *     BiEnumerateSubKeys
 *     BiGetFirmwareType
 *     BiIsSystemStore
 *     BiIsWinPEBoot
 *     BiLoadSystemStore
 *     BiLogMessage
 *     BiOpenKey
 *     BiOpenKeyNonBcd
 *     BiSetFirmwareModified
 *     BiUnloadHiveByHandle
 *     BiWasFirmwareModified
 *     ExFreePoolWithTag
 *     wcstoul
 *     ZwClose
 */

__int64 __fastcall BiOpenSystemStore(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // r13d
  bool IsWinPEBoot; // al
  int v5; // eax
  HANDLE v6; // r14
  int v7; // eax
  HANDLE v8; // r12
  int v9; // ebx
  int v10; // eax
  __int64 v11; // r8
  _QWORD *v12; // r14
  __int64 i; // rsi
  bool v14; // si
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  bool v18; // r13
  int v19; // eax
  HANDLE v20; // r14
  __int64 v22; // r9
  bool v23; // cf
  int v24; // eax
  PVOID v25; // r15
  const wchar_t **v26; // rbx
  __int64 v27; // r12
  int v28; // eax
  PVOID v29; // r15
  const wchar_t **v30; // rbx
  __int64 v31; // r12
  __int64 v32; // r8
  int v33; // eax
  HANDLE v34; // rsi
  HANDLE v35; // rsi
  bool IsSystemStore; // al
  int v37; // eax
  int v38; // eax
  __int64 v39; // [rsp+20h] [rbp-48h] BYREF
  __int64 v40; // [rsp+28h] [rbp-40h] BYREF
  HANDLE v41; // [rsp+30h] [rbp-38h] BYREF
  PVOID v42; // [rsp+38h] [rbp-30h] BYREF
  HANDLE BcdStoreHandle; // [rsp+40h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-20h] BYREF
  PVOID P[3]; // [rsp+50h] [rbp-18h] BYREF
  ULONG v48; // [rsp+C0h] [rbp+58h] BYREF
  int v49; // [rsp+C8h] [rbp+60h]

  *a1 = 0LL;
  v2 = 0LL;
  v48 = 0;
  Handle = 0LL;
  P[0] = 0LL;
  v3 = a2;
  v40 = 0LL;
  v49 = 0;
  BiLogMessage(2LL, (__int64)L"Opening system store. Flags: 0x%x", a2);
  BcdStoreHandle = 0LL;
  LODWORD(v39) = 0;
  v42 = 0LL;
  v41 = 0LL;
  IsWinPEBoot = BiIsWinPEBoot();
  if ( (v3 & 1) != 0 )
  {
    v5 = BiOpenKeyNonBcd(0LL, L"\\Registry\\Machine", 0xF003Fu, &v41);
    v6 = v41;
    if ( v5 >= 0 )
    {
      v24 = BiEnumerateSubKeys(v41, &v42, (ULONG *)&v39);
      v25 = v42;
      if ( v24 >= 0 && (_DWORD)v39 )
      {
        v26 = (const wchar_t **)v42;
        v27 = (unsigned int)v39;
        do
        {
          if ( !wcsnicmp(*v26, L"BCD", 3uLL)
            && wcstoul(*v26 + 3, 0LL, 10) != -1
            && (int)BiOpenKey((__int64)v6, *v26, 0x20019u, &BcdStoreHandle) >= 0 )
          {
            v34 = BcdStoreHandle;
            if ( BiIsSystemStore((__int64)BcdStoreHandle) )
            {
              BcdForciblyUnloadStore(v34);
            }
            else
            {
              BiUnloadHiveByHandle(v34, 0);
            }
          }
          ++v26;
          --v27;
        }
        while ( v27 );
      }
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 'KDCB');
      }
    }
    if ( v6 )
    {
      ZwClose(v6);
    }
  }
  else
  {
    v18 = IsWinPEBoot;
    v19 = BiOpenKeyNonBcd(0LL, L"\\Registry\\Machine", 0xF003Fu, &BcdStoreHandle);
    v20 = BcdStoreHandle;
    if ( v19 >= 0 )
    {
      v28 = BiEnumerateSubKeys(BcdStoreHandle, &v42, (ULONG *)&v39);
      v29 = v42;
      if ( v28 >= 0 && (_DWORD)v39 )
      {
        v30 = (const wchar_t **)v42;
        v31 = (unsigned int)v39;
        do
        {
          if ( !wcsnicmp(*v30, L"BCD", 3uLL)
            && wcstoul(*v30 + 3, 0LL, 10) != -1
            && (int)BiOpenKey((__int64)v20, *v30, 0x20019u, &v41) >= 0 )
          {
            v35 = v41;
            IsSystemStore = BiIsSystemStore((__int64)v41);
            if ( v18 || !IsSystemStore )
            {
              BiUnloadHiveByHandle(v35, 0);
            }
            else
            {
              BiCloseKey(v35);
            }
          }
          ++v30;
          --v31;
        }
        while ( v31 );
      }
      if ( v29 )
      {
        ExFreePoolWithTag(v29, 'KDCB');
      }
    }
    if ( v20 )
    {
      ZwClose(v20);
    }
    v3 = a2;
  }
  v7 = BiOpenKeyNonBcd(0LL, L"\\Registry\\Machine", 0xF003Fu, &Handle);
  v8 = Handle;
  v9 = v7;
  if ( v7 >= 0 )
  {
    v10 = BiEnumerateSubKeys(Handle, P, &v48);
    v12 = P[0];
    v9 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_24;
    }
    v9 = -1073741275;
    for ( i = 0LL; (unsigned int)i < v48; i = (unsigned int)(i + 1) )
    {
      if ( !wcsnicmp((const wchar_t *)v12[i], L"BCD", 3uLL) && wcstoul((const wchar_t *)(v12[i] + 6LL), 0LL, 10) != -1 )
      {
        BiLogMessage(2LL, (__int64)L"Found loaded store at key %s", v12[i]);
        v37 = BiOpenKey((__int64)v8, (const WCHAR *)v12[i], 0x20019u, &v40);
        v2 = v40;
        v9 = v37;
        if ( v37 >= 0 )
        {
          if ( BiIsSystemStore(v40) )
          {
            BiLogMessage(2LL, (__int64)L"Store %s is the system store", v12[i]);
            v9 = 0;
            break;
          }
          BiCloseKey((void *)v2);
        }
      }
    }
    if ( (_DWORD)i == v48 )
    {
      BiLogMessage(2LL, (__int64)L"The system store is not already loaded", v11);
      v40 = 0LL;
      if ( (v3 & 4) != 0 )
      {
        BiLogMessage(4LL, (__int64)L"Specified flags prevent opening unloaded system store", v32);
        v9 = -1073741275;
LABEL_24:
        if ( v12 )
        {
          ExFreePoolWithTag(v12, 'KDCB');
        }
        goto LABEL_26;
      }
      v38 = BiLoadSystemStore(&v40);
      v2 = v40;
      v9 = v38;
      if ( v38 < 0 )
      {
LABEL_31:
        if ( v2 )
        {
          v23 = v49 != 0;
          v49 = -v49;
          BiCloseStore(v2, v23 ? 2 : 0);
        }
        goto LABEL_24;
      }
      v49 = 1;
    }
    if ( (v3 & 2) != 0 )
    {
      v2 |= 2uLL;
      goto LABEL_23;
    }
    BiLogMessage(2LL, (__int64)L"Synchronizing store with firmware", v11);
    v14 = BiWasFirmwareModified(v2);
    v15 = BiGetFirmwareType(0LL) - 1;
    if ( !v15 )
    {
      goto LABEL_15;
    }
    v33 = v15 - 1;
    if ( v33 )
    {
      if ( v33 == 1 )
      {
LABEL_15:
        v9 = 0;
        goto LABEL_16;
      }
      v9 = -1073741637;
      v22 = 3221225659LL;
    }
    else
    {
      v9 = BiBindEfiNamespaceObjects((HANDLE)v2, v16, v17);
      v22 = (unsigned int)v9;
      if ( v9 >= 0 )
      {
LABEL_16:
        if ( !v14 )
        {
          BiSetFirmwareModified(v2, 0);
        }
LABEL_23:
        *a1 = v2;
        if ( v9 >= 0 )
        {
          goto LABEL_24;
        }
        goto LABEL_31;
      }
    }
    BiLogMessage(4LL, (__int64)L"Failed to bind with firmware. Flags: 0x%x Status: %x", v3, v22, v39);
    goto LABEL_31;
  }
LABEL_26:
  if ( v8 )
  {
    ZwClose(v8);
  }
  return (unsigned int)v9;
}
