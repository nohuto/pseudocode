/*
 * XREFs of AppXCheckPplSupport @ 0x18015CBB0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ?CloseWintrustData@details@wil@@YAXPEAU_WINTRUST_DATA@@@Z @ 0x18015CB3C (-CloseWintrustData@details@wil@@YAXPEAU_WINTRUST_DATA@@@Z.c)
 */

__int64 __fastcall AppXCheckPplSupport(__int64 a1, _DWORD *a2)
{
  struct _WINTRUST_DATA *v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-E0h] BYREF
  int v7; // [rsp+28h] [rbp-D8h]
  int v8; // [rsp+2Ch] [rbp-D4h]
  __int64 v9; // [rsp+30h] [rbp-D0h]
  const char **v10; // [rsp+38h] [rbp-C8h]
  _QWORD v11[5]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v12[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v13; // [rsp+78h] [rbp-88h]
  _QWORD v14[2]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v15; // [rsp+98h] [rbp-68h]
  __int64 v16; // [rsp+A8h] [rbp-58h]
  int pWVTData; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v18; // [rsp+B8h] [rbp-48h]
  __int64 v19; // [rsp+C8h] [rbp-38h]
  int v20; // [rsp+D0h] [rbp-30h]
  _QWORD *v21; // [rsp+D8h] [rbp-28h]
  int v22; // [rsp+E0h] [rbp-20h]
  int v23; // [rsp+F8h] [rbp-8h]
  const char *v24; // [rsp+140h] [rbp+40h] BYREF

  *a2 = 0;
  memset_0(&pWVTData, 0, 0x58uLL);
  pWVTData = 88;
  v19 = 2LL;
  v21 = v12;
  v22 = 1;
  v24 = "1.3.6.1.4.1.311.10.3.22";
  v23 = 4112;
  v8 = 0;
  v10 = &v24;
  v11[4] = 0LL;
  v11[2] = &v6;
  v16 = 0LL;
  v14[1] = v11;
  v18 = v14;
  v12[0] = 32LL;
  v13 = 0LL;
  v12[1] = a1;
  v20 = 1;
  v6 = 32LL;
  v9 = 1LL;
  v7 = 0;
  v11[0] = 40LL;
  v11[1] = 1LL;
  v11[3] = 2415919108LL;
  v14[0] = 40LL;
  v15 = 0LL;
  if ( !WinVerifyTrust(HWND_MESSAGE|0x2LL, (GUID *)&pgActionID, &pWVTData) )
    *a2 = 1;
  wil::details::CloseWintrustData((wil::details *)&pWVTData, v4);
  return 0LL;
}
