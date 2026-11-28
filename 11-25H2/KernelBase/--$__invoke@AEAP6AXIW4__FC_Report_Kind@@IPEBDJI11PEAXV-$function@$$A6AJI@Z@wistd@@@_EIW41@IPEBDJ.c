/*
 * XREFs of ??$__invoke@AEAP6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@_EIW41@IPEBDJIPEBDPEBDPEAXV23@@wistd@@YAXAEAP6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@0@@_E$$QEAI$$QEAW41@5$$QEAPEBD$$QEAJ577$$QEAPEAX$$QEAV20@@Z @ 0x180178400
 * Callers:
 *     ??R?$__func@P6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@_E$$A6AXI0I1JI1123@Z@__function@wistd@@UEAAX$$QEAI$$QEAW4__FC_Report_Kind@@0$$QEAPEBD$$QEAJ022$$QEAPEAX$$QEAV?$function@$$A6AJI@Z@2@@Z @ 0x18017AA60 (--R-$__func@P6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@_E$$A6AXI0I1JI11.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _____invoke_AEAP6AXIW4__FC_Report_Kind__IPEBDJI11PEAXV__function___A6AJI_Z_wistd____EIW41_IPEBDJIPEBDPEBDPEAXV23__wistd__YAXAEAP6AXIW4__FC_Report_Kind__IPEBDJI11PEAXV__function___A6AJI_Z_0___E__QEAI__QEAW41_5__QEAPEBD__QEAJ577__QEAPEAX__QEAV20__Z(
        __int64 (__fastcall **a1)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _BYTE *),
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        __int64 a11)
{
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _BYTE *); // rbp
  __int64 v15; // rcx
  _BYTE v17[8]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v18[104]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE *v19; // [rsp+D0h] [rbp-18h]

  v12 = *a1;
  v15 = *(_QWORD *)(a11 + 112);
  if ( v15 )
  {
    v19 = v18;
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 16LL))(v15, v18);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a11 + 112) + 24LL))(*(_QWORD *)(a11 + 112));
    *(_QWORD *)(a11 + 112) = 0LL;
  }
  else
  {
    v19 = 0LL;
  }
  return v12(*a2, *a3, *a4, *a5, *a6, *a7, *a8, *a9, *a10, v17);
}
