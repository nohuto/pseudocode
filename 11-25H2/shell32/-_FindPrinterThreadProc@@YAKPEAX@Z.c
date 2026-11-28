/*
 * XREFs of ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x18055CDF0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x18055CF40 (-_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z.c)
 *     ?_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z @ 0x18055CF88 (-_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _FindPrinterThreadProc(const struct FINDPRINTERINFO *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v8[2]; // [rsp+40h] [rbp-9h] BYREF
  GUID v9; // [rsp+48h] [rbp-1h]
  __int64 v10; // [rsp+58h] [rbp+Fh]
  GUID v11; // [rsp+60h] [rbp+17h]
  __int128 v12; // [rsp+70h] [rbp+27h] BYREF
  _BYTE v13[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_SDSPatch_FindPrinterThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_CommonQuery, 0LL, 1u, &GUID_ab50dec0_6f1d_11d0_a1c4_00aa00c16e65, &ppv) >= 0 )
  {
    v10 = 0LL;
    v8[0] = 64;
    v12 = 0LL;
    v8[1] = -2147483614;
    v11 = CLSID_DsFindPrinter;
    v9 = CLSID_DsQuery;
    if ( (int)_GetPrintPropertyBag(a1, (struct IPropertyBag **)&v12 + 1) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, v8, 0LL);
    if ( *((_QWORD *)&v12 + 1) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v12 + 1) + 16LL))(*((_QWORD *)&v12 + 1));
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  _FreeFindPrinterInfo(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_SDSPatch_FindPrinterThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
