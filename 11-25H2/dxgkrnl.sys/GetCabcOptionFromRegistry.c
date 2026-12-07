/*
 * XREFs of ?GetCabcOptionFromRegistry@@YAJPEAK@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCabcOptionFromRegistry(unsigned int *a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx
  NTSTATUS v4; // eax
  int v5; // ecx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+68h] [rbp-98h]
  int v9; // [rsp+70h] [rbp-90h]
  __int64 v10; // [rsp+78h] [rbp-88h]
  __int128 v11; // [rsp+80h] [rbp-80h]
  __int128 v12; // [rsp+90h] [rbp-70h]
  _RTL_QUERY_REGISTRY_TABLE v13; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v14; // [rsp+D8h] [rbp-28h]
  int v15; // [rsp+E0h] [rbp-20h]
  __int64 v16; // [rsp+E8h] [rbp-18h]
  __int128 v17; // [rsp+F0h] [rbp-10h]
  __int128 v18; // [rsp+100h] [rbp+0h]
  int v19; // [rsp+140h] [rbp+40h] BYREF
  int v20; // [rsp+148h] [rbp+48h] BYREF
  int v21; // [rsp+150h] [rbp+50h] BYREF
  int v22; // [rsp+158h] [rbp+58h] BYREF

  v21 = 2;
  v20 = 2;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = (PWSTR)L"CABCOption";
  QueryTable.Flags = 292;
  QueryTable.EntryContext = &v20;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultData = &v21;
  QueryTable.DefaultLength = 4;
  v8 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v2 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = v20;
  }
  else
  {
    WdLogSingleEntry1(3LL, v2);
    WdLogGlobalForLineNumber = 4659;
    v19 = 0;
    v13.Name = L"DisableCABC";
    v22 = 0;
    v13.EntryContext = &v19;
    v13.QueryRoutine = 0LL;
    v13.DefaultData = &v22;
    v13.Flags = 288;
    v13.DefaultType = 0x4000000;
    v13.DefaultLength = 4;
    v14 = 0LL;
    v15 = 0;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v4 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v13, 0LL, 0LL);
    v3 = v4;
    if ( v4 < 0 )
    {
      WdLogSingleEntry1(3LL, v4);
      WdLogGlobalForLineNumber = 4681;
    }
    v5 = v19 != 1 ? 2 : 0;
  }
  *a1 = v5;
  return v3;
}
