/*
 * XREFs of PiDevCfgInitDriverDatabaseCallback
 * Callers:
 *     PiDrvDbEnumNodes
 * Callees:
 *     _CmCreateDevice
 *     _CmDeleteDevice
 *     _CmGetMatchingFilteredDeviceList
 *     _CmOpenDeviceRegKey
 *     _PnpCtxCloseMachine
 *     _PnpCtxOpenMachine
 *     _PnpCtxRegOpenKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDevCfgCopyObjectProperties
 *     ZwClose
 */

char __fastcall PiDevCfgInitDriverDatabaseCallback(const WCHAR *a1)
{
  _WORD *Pool2; // rbx
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // eax
  int MatchingFilteredDeviceList; // eax
  unsigned __int16 *i; // rdi
  int v8; // r14d
  HANDLE v9; // r15
  __int64 v10; // rax
  int NumberOfBytes; // [rsp+28h] [rbp-29h]
  SIZE_T NumberOfBytesa; // [rsp+28h] [rbp-29h]
  int v14; // [rsp+30h] [rbp-21h]
  int v15; // [rsp+68h] [rbp+17h] BYREF
  PVOID P; // [rsp+70h] [rbp+1Fh] BYREF
  HANDLE v17; // [rsp+78h] [rbp+27h] BYREF
  HANDLE v18; // [rsp+80h] [rbp+2Fh] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+37h] BYREF
  SIZE_T v20; // [rsp+D0h] [rbp+7Fh] BYREF

  v18 = 0LL;
  Pool2 = 0LL;
  P = 0LL;
  LODWORD(v2) = 0;
  v15 = 0;
  v17 = 0LL;
  Handle = 0LL;
  LOBYTE(v20) = 0;
  if ( (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, (char *)0x80000002LL, a1, 0, 0x2000000u, &v18) >= 0 )
  {
    if ( (int)PnpCtxOpenMachine(v3, (__int64)v18, v4, 0LL, NumberOfBytes, v14, &P) >= 0 )
    {
      v5 = 2048;
      v15 = 2048;
      while ( v5 > (unsigned int)v2 )
      {
        v2 = v5;
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2 * v2, 'cdpP');
        if ( !Pool2 )
        {
          goto LABEL_26;
        }
        MatchingFilteredDeviceList = CmGetMatchingFilteredDeviceList((__int64)P, L"Root", 1, 0LL, 0LL, Pool2, v2, &v15);
        if ( MatchingFilteredDeviceList != -1073741789 )
        {
          if ( MatchingFilteredDeviceList >= 0 )
          {
            if ( (_DWORD)v2 )
            {
              for ( i = Pool2; *i; i += v10 + 1 )
              {
                if ( (int)CmOpenDeviceRegKey(P, i, 16, 0, 0x2000000, 0, (__int64)&v17, 0LL) >= 0 )
                {
                  v8 = CmCreateDevice(*(__int64 *)&PiPnpRtlCtx, (__int64)i, 131103, &Handle, &v20, 0);
                  if ( v8 >= 0 )
                  {
                    v9 = Handle;
                    if ( (_BYTE)v20 )
                    {
                      v8 = PiDevCfgCopyObjectProperties(
                             P,
                             i,
                             1u,
                             (char *)v17,
                             NumberOfBytesa,
                             i,
                             1,
                             (char *)Handle,
                             0LL,
                             0LL,
                             0x20000);
                    }
                    ZwClose(v9);
                    if ( v8 < 0 )
                    {
                      CmDeleteDevice(*(_QWORD **)&PiPnpRtlCtx, i, 0);
                    }
                  }
                  ZwClose(v17);
                }
                v10 = -1LL;
                do
                {
                  ++v10;
                }
                while ( i[v10] );
              }
            }
          }
          goto LABEL_25;
        }
        v5 = v15;
      }
      if ( !Pool2 )
      {
        goto LABEL_26;
      }
LABEL_25:
      ExFreePoolWithTag(Pool2, 0);
    }
LABEL_26:
    if ( P )
    {
      PnpCtxCloseMachine((PERESOURCE *)P);
    }
  }
  if ( v18 )
  {
    ZwClose(v18);
  }
  return 1;
}
