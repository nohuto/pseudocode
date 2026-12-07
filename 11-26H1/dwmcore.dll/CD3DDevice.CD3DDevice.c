/*
 * XREFs of ??0CD3DDevice@@AEAA@_N0W4D3D_FEATURE_LEVEL@@W4_QAI_DRIVERVERSION@@T_LARGE_INTEGER@@@Z
 * Callers:
 *     ?Create@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEAPEAV1@@Z
 * Callees:
 *     ??0CD2DContext@@IEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 */

__int64 __fastcall CD3DDevice::CD3DDevice(__int64 a1, char a2, char a3, __int64 a4, int a5, __int64 a6)
{
  _QWORD *v9; // rcx
  int v10; // r9d
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 448) = 0LL;
  CD2DContext::CD2DContext((CD2DContext *)(a1 + 16));
  *(_DWORD *)(a1 + 472) = 1;
  *(_QWORD *)(a1 + 456) = a1 + 488;
  *(_QWORD *)(a1 + 464) = a1 + 488;
  *(_QWORD *)a1 = &CD3DDevice::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *v9 = &CD3DDevice::`vftable'{for `CD2DContext'};
  *(_DWORD *)(a1 + 628) = a5;
  *(_QWORD *)(a1 + 476) = 1LL;
  *(_DWORD *)(a1 + 496) = 0;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 544) = 0LL;
  *(_QWORD *)(a1 + 552) = 0LL;
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 632) = a6;
  *(_QWORD *)(a1 + 616) = 0LL;
  *(_DWORD *)(a1 + 624) = v10;
  *(_QWORD *)(a1 + 1136) = &CD3DResourceManager::`vftable';
  *(_DWORD *)(a1 + 640) = 0;
  *(_QWORD *)(a1 + 976) = -1LL;
  *(_QWORD *)(a1 + 1024) = 0LL;
  *(_QWORD *)(a1 + 1032) = 0LL;
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1048) = 0LL;
  *(_QWORD *)(a1 + 1072) = 0LL;
  *(_DWORD *)(a1 + 1208) = 0;
  InitializeSListHead((PSLIST_HEADER)(a1 + 1152));
  *(_QWORD *)(a1 + 1184) = 0LL;
  *(_QWORD *)(a1 + 1176) = a1 + 1168;
  *(_QWORD *)(a1 + 1168) = a1 + 1168;
  *(_BYTE *)(a1 + 1769) = a3;
  *(_BYTE *)(a1 + 1768) = a2;
  *(_QWORD *)(a1 + 1232) = a1 + 1256;
  *(_QWORD *)(a1 + 1240) = a1 + 1256;
  *(_QWORD *)(a1 + 1704) = 0LL;
  *(_QWORD *)(a1 + 1248) = a1 + 1704;
  *(_QWORD *)(a1 + 1712) = 0LL;
  *(_QWORD *)(a1 + 1720) = 0LL;
  *(_QWORD *)(a1 + 1728) = 0LL;
  *(_QWORD *)(a1 + 1736) = 0LL;
  *(_QWORD *)(a1 + 1752) = 0LL;
  *(_QWORD *)(a1 + 1760) = 0LL;
  *(_DWORD *)(a1 + 1776) = 0;
  *(_QWORD *)(a1 + 1784) = 0LL;
  *(_QWORD *)(a1 + 1792) = 0LL;
  *(_DWORD *)(a1 + 1800) = 0;
  *(_QWORD *)(a1 + 1808) = 0LL;
  `vector constructor iterator'(
    (char *)(a1 + 1816),
    8LL,
    4LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>);
  `vector constructor iterator'(
    (char *)(a1 + 1848),
    8LL,
    24LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>);
  `vector constructor iterator'(
    (char *)(a1 + 2040),
    8LL,
    48LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>);
  `vector constructor iterator'(
    (char *)(a1 + 2424),
    8LL,
    1LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>);
  `vector constructor iterator'(
    (char *)(a1 + 2432),
    8LL,
    4LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>);
  result = a1;
  *(_QWORD *)(a1 + 2464) = 0LL;
  return result;
}
