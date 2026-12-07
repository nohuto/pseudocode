/*
 * XREFs of DrvDbGetDriverDatabaseMappedPropertyKeys
 * Callers:
 *     DrvDbDispatchDriverDatabase
 * Callees:
 *     DrvDbFindDatabaseNode
 *     DrvDbGetDriverDatabaseCompositeMappedPropertyKeys
 *     DrvDbGetRegValueMappedPropertyKeys
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDriverDatabaseMappedPropertyKeys(
        __int64 a1,
        const WCHAR *a2,
        HANDLE a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int *v6; // r14
  __int64 v8; // rsi
  unsigned int v10; // edi
  int DriverDatabaseCompositeMappedPropertyKeys; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  HANDLE v15; // rdx
  unsigned int v17; // [rsp+20h] [rbp-50h]
  HANDLE Handle; // [rsp+50h] [rbp-20h] BYREF
  const UNICODE_STRING *v19; // [rsp+58h] [rbp-18h] BYREF
  HANDLE v20; // [rsp+60h] [rbp-10h] BYREF
  HANDLE v21; // [rsp+B0h] [rbp+40h]

  v21 = a3;
  v6 = a6;
  v19 = 0LL;
  v8 = a4;
  Handle = 0LL;
  *a6 = 0;
  v10 = a5;
  v20 = 0LL;
  LODWORD(a6) = 0;
  if ( !a3 )
  {
    DriverDatabaseCompositeMappedPropertyKeys = DrvDbOpenDriverDatabaseRegKey(a1, a2, 1u, 0, &Handle, 0LL);
    if ( DriverDatabaseCompositeMappedPropertyKeys < 0 )
    {
      goto LABEL_31;
    }
    a3 = Handle;
  }
  DriverDatabaseCompositeMappedPropertyKeys = DrvDbGetDriverDatabaseCompositeMappedPropertyKeys(
                                                a1,
                                                a2,
                                                a3,
                                                a4,
                                                v17,
                                                v8,
                                                a5,
                                                v6);
  if ( DriverDatabaseCompositeMappedPropertyKeys >= 0 )
  {
    v12 = *v6;
    if ( (_DWORD)v12 )
    {
      if ( v8 )
      {
        v8 += 20 * v12;
      }
      if ( (unsigned int)v12 <= a5 )
      {
        v10 = a5 - v12;
      }
      else
      {
        v10 = 0;
      }
    }
    DriverDatabaseCompositeMappedPropertyKeys = DrvDbFindDatabaseNode(a1, a2, &v19);
    if ( DriverDatabaseCompositeMappedPropertyKeys >= 0 )
    {
      if ( (*(_DWORD *)&v19[4].Length & 0x10) != 0 )
      {
        DriverDatabaseCompositeMappedPropertyKeys = DrvDbOpenObjectRegKey(
                                                      (__int64 *)a1,
                                                      *(const UNICODE_STRING **)(a1 + 40),
                                                      1u,
                                                      (__int64)a2,
                                                      1u,
                                                      0,
                                                      &v20,
                                                      0LL,
                                                      0LL);
        if ( DriverDatabaseCompositeMappedPropertyKeys < 0 )
        {
          goto LABEL_31;
        }
        DriverDatabaseCompositeMappedPropertyKeys = DrvDbGetRegValueMappedPropertyKeys(
                                                      v14,
                                                      v20,
                                                      (__int64)&off_14000CCA0,
                                                      4u,
                                                      v8,
                                                      v10,
                                                      &a6);
        if ( DriverDatabaseCompositeMappedPropertyKeys < 0 )
        {
          goto LABEL_31;
        }
        if ( (_DWORD)a6 )
        {
          if ( v8 )
          {
            v8 += 20LL * (unsigned int)a6;
          }
          if ( (unsigned int)a6 <= v10 )
          {
            v10 -= (unsigned int)a6;
          }
          else
          {
            v10 = 0;
          }
          v13 = *v6 + (unsigned int)a6;
          if ( (unsigned int)v13 < *v6 )
          {
            *v6 = 0;
            DriverDatabaseCompositeMappedPropertyKeys = -1073741675;
            goto LABEL_31;
          }
          *v6 = v13;
        }
        if ( (*(_DWORD *)&v19[4].Length & 4) != 0 )
        {
          DriverDatabaseCompositeMappedPropertyKeys = 0;
          goto LABEL_31;
        }
      }
      v15 = Handle;
      if ( v21 )
      {
        v15 = v21;
      }
      DriverDatabaseCompositeMappedPropertyKeys = DrvDbGetRegValueMappedPropertyKeys(
                                                    v13,
                                                    v15,
                                                    (__int64)&off_14000CD40,
                                                    0xCu,
                                                    v8,
                                                    v10,
                                                    v6);
      if ( DriverDatabaseCompositeMappedPropertyKeys >= 0 && a5 < *v6 )
      {
        DriverDatabaseCompositeMappedPropertyKeys = -1073741789;
      }
    }
  }
LABEL_31:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v20 )
  {
    ZwClose(v20);
  }
  return (unsigned int)DriverDatabaseCompositeMappedPropertyKeys;
}
