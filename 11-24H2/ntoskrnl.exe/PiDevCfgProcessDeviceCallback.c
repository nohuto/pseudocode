/*
 * XREFs of PiDevCfgProcessDeviceCallback
 * Callers:
 *     <none>
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgSetDeviceRegProp
 *     PipAreDriversLoaded
 *     PnpDuplicateUnicodeString
 *     PnpRequestDeviceAction
 *     PnpSetTargetDeviceRemove
 *     ZwClose
 */

__int64 __fastcall PiDevCfgProcessDeviceCallback(__int64 a1, __int64 a2)
{
  bool v4; // zf
  UNICODE_STRING *v5; // rsi
  unsigned __int16 *v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // edx
  int v10; // eax
  __int64 v11; // rcx
  UNICODE_STRING *Pool2; // rax
  _QWORD *p_Length; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  int v17; // [rsp+40h] [rbp-79h]
  int v18; // [rsp+48h] [rbp-71h]
  HANDLE Handle[2]; // [rsp+70h] [rbp-49h] BYREF
  _DWORD v20[36]; // [rsp+80h] [rbp-39h] BYREF
  unsigned int v21; // [rsp+120h] [rbp+67h] BYREF
  int v22; // [rsp+128h] [rbp+6Fh] BYREF
  int v23; // [rsp+130h] [rbp+77h] BYREF
  unsigned int v24; // [rsp+138h] [rbp+7Fh] BYREF

  memset_0(v20, 0, 0x58uLL);
  v23 = 1;
  v4 = (*(_DWORD *)(a1 + 704) & 0x1000) == 0;
  Handle[0] = 0LL;
  v21 = 0;
  v24 = 0;
  v22 = 0;
  if ( !v4 )
  {
    if ( *(_QWORD *)(a1 + 48) )
    {
      v5 = (UNICODE_STRING *)(a1 + 40);
      if ( (int)CmOpenDeviceRegKey(
                  *(_QWORD **)&PiPnpRtlCtx,
                  *(unsigned __int16 **)(a1 + 48),
                  16,
                  0,
                  983103,
                  0,
                  (__int64)Handle,
                  0LL) >= 0 )
      {
        v6 = *(unsigned __int16 **)(a1 + 48);
        v22 = 4;
        if ( (int)CmGetDeviceRegProp(
                    *(_QWORD **)&PiPnpRtlCtx,
                    v6,
                    (char *)Handle[0],
                    11,
                    &v23,
                    (wchar_t *)&v21,
                    &v22,
                    0) >= 0
          && v23 == 4
          && v22 == 4 )
        {
          v7 = v21;
        }
        else
        {
          v7 = 0;
          v21 = 0;
        }
        if ( (v7 & 0x40000) != 0 )
        {
          if ( (int)PiDevCfgInitDeviceContext(*(unsigned __int16 **)(a1 + 48), (char *)Handle[0], v20) < 0 )
          {
            goto LABEL_29;
          }
          LOBYTE(v8) = (PiDevCfgFlags & 2) != 0;
          if ( ((unsigned __int8)v8 & ((v21 & 0x400) != 0)) != 0 )
          {
            v9 = v21 & 0xFFFFFFDF;
          }
          else
          {
            v10 = PiDevCfgCheckDeviceNeedsUpdate((__int64)v20, &v24);
            v9 = v21;
            if ( v10 >= 0 )
            {
              v9 = v24 | v21;
            }
          }
          v21 = v9 & 0xFFFBFFFF;
          PiDevCfgSetDeviceRegProp(v8, (__int64)v20, 11, 4u, (int *)&v21, 4u);
          LOBYTE(v7) = v21;
        }
        if ( (v7 & 2) != 0 )
        {
          if ( (unsigned int)PipAreDriversLoaded(a1) )
          {
            v21 &= ~2u;
            PiDevCfgSetDeviceRegProp(v11, (__int64)v20, 11, 4u, (int *)&v21, 4u);
          }
          else
          {
            Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'cdpP');
            p_Length = &Pool2->Length;
            if ( Pool2 )
            {
              if ( PnpDuplicateUnicodeString(Pool2 + 1, v5) )
              {
                v14 = *(_QWORD **)(a2 + 8);
                if ( *v14 != a2 )
                {
                  __fastfail(3u);
                }
                *p_Length = a2;
                p_Length[1] = v14;
                *v14 = p_Length;
                *(_QWORD *)(a2 + 8) = p_Length;
              }
              else
              {
                ExFreePoolWithTag(p_Length, 0);
              }
            }
          }
        }
        else if ( (v7 & 0x20) != 0 )
        {
          v15 = *(_QWORD **)(a1 + 32);
          if ( (*(_DWORD *)(a1 + 396) & 0x6000) != 0 )
          {
            PnpRequestDeviceAction(v15, 1, 1u, 0LL, 0LL, 0LL, 0LL);
            PnpRequestDeviceAction(*(PVOID *)(a1 + 32), 16, 1u, 0LL, 0LL, 0LL, 0LL);
          }
          else
          {
            PnpSetTargetDeviceRemove(v15, 0, 0, 0, 0, 18, -1073740651, 0LL, v17, v18, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
LABEL_29:
  PiDevCfgFreeDeviceContext((__int64)v20);
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return 0LL;
}
