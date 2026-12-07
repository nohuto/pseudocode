/*
 * XREFs of _PnpCtxOpenMachine
 * Callers:
 *     PiDevCfgInitDriverDatabaseCallback
 *     PipMigratePnpState
 *     PiPnpRtlInit
 * Callees:
 *     _PnpCtxCreateNode
 *     _PnpCtxDestroyNode
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 */

__int64 __fastcall PnpCtxOpenMachine(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  _QWORD *v7; // r15
  char *Pool2; // rax
  __int64 v11; // r9
  char *v12; // rbx
  int Node; // edi
  UNICODE_STRING *v14; // r14
  __int64 v15; // rcx
  _QWORD *v16; // rax
  UNICODE_STRING **Buffer; // rax
  UNICODE_STRING *v18; // rsi
  UNICODE_STRING *v19; // rcx
  wchar_t *v20; // rdx
  _ERESOURCE *v21; // rax
  _ERESOURCE *v22; // rbp
  __int64 v24; // [rsp+28h] [rbp-40h]
  PVOID P; // [rsp+80h] [rbp+18h] BYREF

  v7 = a7;
  P = 0LL;
  *a7 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x210uLL, 'RPNP');
  v12 = Pool2;
  if ( Pool2 )
  {
    v14 = (UNICODE_STRING *)(Pool2 + 8);
    *(_DWORD *)Pool2 = 167772160;
    Pool2[4] = 0;
    v15 = 4LL;
    *((_QWORD *)Pool2 + 2) = Pool2 + 8;
    v16 = Pool2 + 24;
    *(_QWORD *)&v14->Length = v14;
    do
    {
      v16[1] = v16;
      *v16 = v16;
      v16 += 2;
      --v15;
    }
    while ( v15 );
    Node = PnpCtxCreateNode((int *)v12, L"SYSTEM", 1, v11, a2, v24, a4, 0LL, (UNICODE_STRING **)&P);
    if ( Node < 0 )
    {
      v18 = (UNICODE_STRING *)P;
    }
    else
    {
      Buffer = (UNICODE_STRING **)v14->Buffer;
      if ( *Buffer != v14
        || (v18 = (UNICODE_STRING *)P,
            *((_QWORD *)P + 1) = Buffer,
            v19 = v18 + 1,
            *(_QWORD *)&v18->Length = v14,
            *Buffer = v18,
            v14->Buffer = &v18->Length,
            v20 = (wchar_t *)*((_QWORD *)v12 + 6),
            *(char **)v20 != v12 + 40) )
      {
        __fastfail(3u);
      }
      v18[1].Buffer = v20;
      *(_QWORD *)&v19->Length = v12 + 40;
      *(_QWORD *)v20 = v19;
      *((_QWORD *)v12 + 6) = v19;
      *((_QWORD *)v12 + 11) = v18;
      *((_QWORD *)v12 + 28) = v18[3].Buffer;
      v21 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'RPNP');
      v22 = v21;
      if ( v21 )
      {
        Node = ExInitializeResourceLite(v21);
        if ( Node < 0 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        else
        {
          *((_QWORD *)v12 + 29) = 0LL;
          *((_QWORD *)v12 + 61) = 0LL;
          *((_QWORD *)v12 + 62) = 0LL;
          *((_QWORD *)v12 + 63) = 0LL;
          *((_QWORD *)v12 + 64) = 0LL;
          *((_QWORD *)v12 + 65) = 0LL;
          *((_QWORD *)v12 + 30) = v22;
          *((_QWORD *)v12 + 38) = PnpDispatchDevice;
          *((_QWORD *)v12 + 39) = PnpDispatchInstallerClass;
          *((_QWORD *)v12 + 40) = PnpDispatchDeviceInterface;
          *((_QWORD *)v12 + 41) = PnpDispatchInterfaceClass;
          *((_QWORD *)v12 + 42) = PnpDispatchDeviceContainer;
          *((_QWORD *)v12 + 43) = PnpDispatchDevicePanel;
          *v7 = v12;
          v12 = 0LL;
          v18 = 0LL;
        }
      }
      else
      {
        Node = -1073741801;
      }
    }
    if ( v18 )
    {
      PnpCtxDestroyNode(v18);
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)Node;
}
