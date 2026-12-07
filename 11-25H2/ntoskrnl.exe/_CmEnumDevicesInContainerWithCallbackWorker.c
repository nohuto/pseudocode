/*
 * XREFs of _CmEnumDevicesInContainerWithCallbackWorker
 * Callers:
 *     _CmEnumDevicesInContainerWithCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall CmEnumDevicesInContainerWithCallbackWorker(
        _QWORD *a1,
        unsigned __int16 *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  char *Pool2; // rdi
  int v7; // r15d
  int v10; // ebx
  HANDLE v11; // rdx
  HANDLE v12; // rcx
  ULONG v13; // r14d
  int v14; // eax
  __int64 v15; // rcx
  ULONG i; // esi
  int v17; // eax
  int v18; // eax
  ULONG v19; // eax
  int v21; // [rsp+40h] [rbp-20h] BYREF
  HANDLE v22; // [rsp+48h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-10h] BYREF
  HANDLE v24; // [rsp+58h] [rbp-8h] BYREF

  v24 = 0LL;
  Pool2 = 0LL;
  v22 = 0LL;
  v7 = 0;
  if ( (_WORD)a6 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    goto LABEL_6;
  }
  v10 = PnpOpenObjectRegKey(a1, a2, 5, 1, 0, (__int64)&v24);
  if ( v10 < 0 )
  {
    goto LABEL_35;
  }
  v11 = v24;
  if ( !v24 )
  {
LABEL_6:
    v11 = a3;
  }
  v10 = PnpCtxRegOpenKey((__int64)a1, (__int64)v11, L"BaseContainers", 0, 8u, &v22);
  if ( v10 >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'RPNP');
    if ( Pool2 )
    {
      v13 = 0;
      while ( 1 )
      {
        Handle = 0LL;
        a6 = 200;
        v14 = PnpCtxRegEnumKey((__int64)v12, v22, v13, Pool2, (unsigned int *)&a6);
        v10 = v14;
        if ( v14 == -2147483622 )
        {
          break;
        }
        if ( v14 != -1073741789 )
        {
          if ( v14 < 0 )
          {
            goto LABEL_35;
          }
          v10 = PnpCtxRegOpenKey((__int64)a1, (__int64)v22, (const WCHAR *)Pool2, 0, 1u, &Handle);
          if ( v10 < 0 )
          {
            goto LABEL_35;
          }
          for ( i = 0; ; ++i )
          {
            do
            {
              a6 = 200;
              v17 = PnpCtxRegEnumValue(v15, Handle, i, Pool2, &a6, &v21, 0LL, 0LL);
              v10 = v17;
              if ( v17 == -2147483622 )
              {
                v10 = 0;
                goto LABEL_27;
              }
            }
            while ( v17 == -1073741789 );
            if ( v17 < 0 )
            {
              goto LABEL_27;
            }
            v18 = guard_dispatch_icall_no_overrides((__int64)a1, Pool2, a5);
            v7 = v18;
            if ( v18 )
            {
              break;
            }
          }
          if ( v18 != 1 && v18 != 2 )
          {
            if ( v18 == 3 )
            {
              v10 = -1073741248;
            }
            else
            {
              v10 = -1073741595;
            }
          }
LABEL_27:
          v12 = Handle;
          if ( Handle )
          {
            ZwClose(Handle);
          }
          if ( v10 < 0 )
          {
            goto LABEL_35;
          }
          if ( v7 == 2 )
          {
            goto LABEL_37;
          }
          v19 = v13 + 1;
          v13 = 0;
          if ( v7 != 1 )
          {
            v13 = v19;
          }
        }
      }
      v10 = 0;
    }
    else
    {
      v10 = -1073741801;
    }
    goto LABEL_37;
  }
LABEL_35:
  if ( v10 == -1073741444 )
  {
    v10 = -1073741772;
  }
LABEL_37:
  if ( v22 )
  {
    ZwClose(v22);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v24 )
  {
    ZwClose(v24);
  }
  return (unsigned int)v10;
}
