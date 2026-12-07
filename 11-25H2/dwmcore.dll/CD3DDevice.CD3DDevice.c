/*
 * XREFs of ??0CD3DDevice@@AEAA@_NW4D3D_FEATURE_LEVEL@@W4_QAI_DRIVERVERSION@@T_LARGE_INTEGER@@@Z
 * Callers:
 *     ?Create@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEAPEAV1@@Z
 * Callees:
 *     ??0CD2DContext@@IEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 */

__int64 __fastcall CD3DDevice::CD3DDevice(__int64 a1, char a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 456) = 0LL;
  CD2DContext::CD2DContext((CD2DContext *)(a1 + 16));
  *(_DWORD *)(a1 + 480) = 1;
  *(_QWORD *)(a1 + 464) = a1 + 496;
  *(_QWORD *)(a1 + 472) = a1 + 496;
  *(_QWORD *)(a1 + 484) = 1LL;
  *(_DWORD *)(a1 + 504) = 0;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_QWORD *)a1 = &CD3DDevice::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *v7 = &CD3DDevice::`vftable'{for `CD2DContext'};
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
  *(_QWORD *)(a1 + 624) = a5;
  *(_DWORD *)(a1 + 616) = v8;
  *(_DWORD *)(a1 + 620) = v9;
  *(_DWORD *)(a1 + 632) = 0;
  *(_QWORD *)(a1 + 968) = -1LL;
  *(_QWORD *)(a1 + 1016) = 0LL;
  *(_QWORD *)(a1 + 1024) = 0LL;
  *(_QWORD *)(a1 + 1032) = 0LL;
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1064) = 0LL;
  *(_QWORD *)(a1 + 1120) = &CD3DResourceManager::`vftable';
  *(_DWORD *)(a1 + 1192) = 0;
  InitializeSListHead((PSLIST_HEADER)(a1 + 1136));
  *(_QWORD *)(a1 + 1160) = a1 + 1152;
  *(_QWORD *)(a1 + 1152) = a1 + 1152;
  *(_QWORD *)(a1 + 1168) = 0LL;
  *(_QWORD *)(a1 + 1216) = a1 + 1240;
  *(_QWORD *)(a1 + 1224) = a1 + 1240;
  *(_QWORD *)(a1 + 1232) = a1 + 1688;
  *(_QWORD *)(a1 + 1688) = 0LL;
  *(_QWORD *)(a1 + 1696) = 0LL;
  *(_QWORD *)(a1 + 1704) = 0LL;
  *(_BYTE *)(a1 + 1752) = a2;
  *(_QWORD *)(a1 + 1712) = 0LL;
  *(_QWORD *)(a1 + 1720) = 0LL;
  *(_QWORD *)(a1 + 1736) = 0LL;
  *(_QWORD *)(a1 + 1744) = 0LL;
  *(_DWORD *)(a1 + 1760) = 0;
  *(_QWORD *)(a1 + 1768) = 0LL;
  *(_QWORD *)(a1 + 1776) = 0LL;
  *(_DWORD *)(a1 + 1784) = 0;
  *(_QWORD *)(a1 + 1792) = 0LL;
  `vector constructor iterator'(
    (char *)(a1 + 1800),
    8LL,
    4LL,
    (CDirtyRegionAnnotation *(__fastcall *)(CDirtyRegionAnnotation *))wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>);
  `vector constructor iterator'(
    (char *)(a1 + 1832),
    8LL,
    24LL,
    (CDirtyRegionAnnotation *(__fastcall *)(CDirtyRegionAnnotation *))wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>);
  `vector constructor iterator'(
    (char *)(a1 + 2024),
    8LL,
    48LL,
    (CDirtyRegionAnnotation *(__fastcall *)(CDirtyRegionAnnotation *))wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>);
  `vector constructor iterator'(
    (char *)(a1 + 2408),
    8LL,
    1LL,
    (CDirtyRegionAnnotation *(__fastcall *)(CDirtyRegionAnnotation *))wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>);
  `vector constructor iterator'(
    (char *)(a1 + 2416),
    8LL,
    4LL,
    (CDirtyRegionAnnotation *(__fastcall *)(CDirtyRegionAnnotation *))wil::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>::com_ptr_t<ID3D11RasterizerState,wil::err_returncode_policy>);
  result = a1;
  *(_QWORD *)(a1 + 2448) = 0LL;
  return result;
}
