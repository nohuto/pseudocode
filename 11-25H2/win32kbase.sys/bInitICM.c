/*
 * XREFs of bInitICM
 * Callers:
 *     InitializeGre
 * Callees:
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     __security_check_cookie
 *     GreGetStockObject
 *     HmgMarkUndeletable
 *     HmgSetOwner
 *     memset
 */

__int64 __fastcall bInitICM(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  _BYTE *v10; // rdx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  unsigned __int64 ColorSpace; // rax
  unsigned __int64 v23; // rsi
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r9
  __int64 StockObject; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // [rsp+38h] [rbp-D0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h]
  int v34; // [rsp+88h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-78h]
  _BYTE v36[588]; // [rsp+B8h] [rbp-50h] BYREF
  int v37; // [rsp+304h] [rbp+1FCh]

  v4 = 0;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  QueryTable.Name = L"GdiIcmControl";
  v31 = 0;
  QueryTable.EntryContext = &v31;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 292;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v33 = 0LL;
  v34 = 0;
  v35 = 0LL;
  if ( RtlQueryRegistryValues(3u, L"ICM", &QueryTable, 0LL, 0LL) >= 0 )
  {
    v6 = v31;
  }
  else
  {
    v6 = 0;
    v31 = 0;
  }
  if ( (v6 & 0x10000) == 0 )
  {
    *(_DWORD *)(v5 + 2260) = 1934772034;
    wcscpy_s((wchar_t *)(v5 + 2316), 0x104uLL, L"sRGB Color Space Profile.icm");
  }
  memset(v36, 0, sizeof(v36));
  v8 = 4LL;
  v9 = v5 + 2248;
  v10 = v36;
  do
  {
    v11 = *(_OWORD *)(v9 + 16);
    *(_OWORD *)v10 = *(_OWORD *)v9;
    v12 = *(_OWORD *)(v9 + 32);
    *((_OWORD *)v10 + 1) = v11;
    v13 = *(_OWORD *)(v9 + 48);
    *((_OWORD *)v10 + 2) = v12;
    v14 = *(_OWORD *)(v9 + 64);
    *((_OWORD *)v10 + 3) = v13;
    v15 = *(_OWORD *)(v9 + 80);
    *((_OWORD *)v10 + 4) = v14;
    v16 = *(_OWORD *)(v9 + 96);
    *((_OWORD *)v10 + 5) = v15;
    v17 = *(_OWORD *)(v9 + 112);
    v9 += 128LL;
    *((_OWORD *)v10 + 6) = v16;
    v10 += 128;
    *((_OWORD *)v10 - 1) = v17;
    --v8;
  }
  while ( v8 );
  v18 = *(_QWORD *)(v9 + 64);
  v19 = *(_OWORD *)(v9 + 16);
  *(_OWORD *)v10 = *(_OWORD *)v9;
  v20 = *(_OWORD *)(v9 + 32);
  *((_OWORD *)v10 + 1) = v19;
  v21 = *(_OWORD *)(v9 + 48);
  *((_OWORD *)v10 + 2) = v20;
  *((_OWORD *)v10 + 3) = v21;
  *((_QWORD *)v10 + 8) = v18;
  *((_DWORD *)v10 + 18) = *(_DWORD *)(v9 + 72);
  v37 = 0;
  ColorSpace = GreCreateColorSpace((struct _LOGCOLORSPACEEXW *)v36, (__int64)v10, 128LL, v7);
  v23 = ColorSpace;
  if ( ColorSpace )
  {
    HmgSetOwner(ColorSpace, 0, 9);
    HmgMarkUndeletable(v23, 9, v25, v26);
    bSetStockObject(v23, 20LL, 0LL, v27);
    StockObject = GreGetStockObject(20LL);
    *(_QWORD *)(v5 + 2240) = StockObject;
    v29 = HmgShareLockEx(StockObject, 9, 0);
    v30 = *(_QWORD *)(v5 + 2240);
    *(_QWORD *)(v5 + 2232) = v29;
    LOBYTE(v4) = v29 != 0;
    *(_QWORD *)(v5 + 160) = v30;
    *(_QWORD *)(v5 + 600) = v29;
  }
  return v4;
}
