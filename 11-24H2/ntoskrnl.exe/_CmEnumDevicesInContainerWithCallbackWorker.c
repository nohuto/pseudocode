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
        char *a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  char *Pool2; // rdi
  int v7; // r15d
  int v10; // ebx
  char *v11; // rdx
  HANDLE v12; // rcx
  ULONG v13; // r14d
  int v14; // eax
  __int64 v15; // rcx
  ULONG i; // esi
  int v17; // eax
  ULONG v18; // eax
  int v20; // [rsp+40h] [rbp-20h] BYREF
  HANDLE v21; // [rsp+48h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-10h] BYREF
  HANDLE v23; // [rsp+58h] [rbp-8h] BYREF

  v23 = 0LL;
  Pool2 = 0LL;
  v21 = 0LL;
  v7 = 0;
  if ( (_WORD)a6 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    goto LABEL_6;
  }
  v10 = PnpOpenObjectRegKey(a1, a2, 5, 1, 0, (__int64)&v23);
  if ( v10 < 0 )
  {
    goto LABEL_35;
  }
  v11 = (char *)v23;
  if ( !v23 )
  {
LABEL_6:
    v11 = a3;
  }
  v10 = PnpCtxRegOpenKey((__int64)a1, v11, L"BaseContainers", 0, 8u, &v21);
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
        v14 = PnpCtxRegEnumKey((__int64)v12, v21, v13, Pool2, (unsigned int *)&a6);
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
          v10 = PnpCtxRegOpenKey((__int64)a1, (char *)v21, (const WCHAR *)Pool2, 0, 1u, &Handle);
          if ( v10 < 0 )
          {
            goto LABEL_35;
          }
          for ( i = 0; ; ++i )
          {
            do
            {
              a6 = 200;
              v17 = PnpCtxRegEnumValue(v15, Handle, i, Pool2, &a6, &v20, 0LL, 0LL);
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
            v7 = guard_dispatch_icall_no_overrides(a1);
            if ( v7 )
            {
              break;
            }
          }
          if ( v7 != 1 && v7 != 2 )
          {
            if ( v7 == 3 )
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
          v18 = v13 + 1;
          v13 = 0;
          if ( v7 != 1 )
          {
            v13 = v18;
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
  if ( v21 )
  {
    ZwClose(v21);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v23 )
  {
    ZwClose(v23);
  }
  return (unsigned int)v10;
}
