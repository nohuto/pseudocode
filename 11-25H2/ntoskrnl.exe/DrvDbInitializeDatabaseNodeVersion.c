/*
 * XREFs of DrvDbInitializeDatabaseNodeVersion
 * Callers:
 *     DrvDbLoadDatabaseNode
 * Callees:
 *     _PnpCtxRegOpenKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     ZwClose
 */

__int64 __fastcall DrvDbInitializeDatabaseNodeVersion(__int64 *a1, __int64 a2)
{
  int v4; // ebx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  Handle = 0LL;
  v4 = PnpCtxRegOpenKey(*a1, *(_QWORD *)(a2 + 96), 0LL, 0, 2u, &Handle);
  if ( v4 >= 0 )
  {
    v4 = DrvDbSetDriverDatabaseMappedProperty(
           (__int64)a1,
           *(const wchar_t **)(a2 + 24),
           Handle,
           (__int64)DEVPKEY_DriverDatabase_Version,
           7,
           (int *)(a2 + 68),
           4u);
    if ( v4 >= 0 )
    {
      v4 = DrvDbSetDriverDatabaseMappedProperty(
             (__int64)a1,
             *(const wchar_t **)(a2 + 24),
             Handle,
             (__int64)DEVPKEY_DriverDatabase_SchemaVersion,
             7,
             (int *)(a2 + 72),
             4u);
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v4;
}
