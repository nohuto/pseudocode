/*
 * XREFs of WfpAleCopyEndpointToPublic @ 0x140162D18
 * Callers:
 *     WfpAleEnumEndpoints @ 0x140163228 (WfpAleEnumEndpoints.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x14016BEB4 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleGetLocalAddrHelper @ 0x140163570 (WfpAleGetLocalAddrHelper.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleCopyEndpointToPublic(_QWORD *a1, __int64 a2, int a3, _DWORD *a4, __int64 a5)
{
  __int64 v8; // rdi
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  unsigned int *LocalAddrHelper; // rax
  unsigned int *v15; // rax
  _OWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int128 v20; // xmm1
  unsigned int v21; // ebx
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int64 v26; // rdx
  __int64 v27; // rax
  _OWORD v29[7]; // [rsp+28h] [rbp-31h] BYREF

  v8 = 0LL;
  memset(v29, 0, 0x68uLL);
  v10 = (unsigned int)*a4;
  if ( a3 )
  {
    if ( (unsigned int)(a3 - v10) < 0x68
      || (v13 = a1[60]) != 0 && (v10 = (unsigned int)(a3 - v10) - 104LL, v10 < *(unsigned __int16 *)(v13 + 10)) )
    {
      v27 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleCopyEndpointToPublic", -1073741789);
      v8 = v27;
      if ( v27 )
        WfpReportError(v27, (int)"WfpAleCopyEndpointToPublic");
    }
    else
    {
      *(_QWORD *)&v29[0] = a1[67];
      LocalAddrHelper = (unsigned int *)WfpAleGetLocalAddrHelper(a1, a2);
      if ( *(_WORD *)(a2 + 60) == 2 )
      {
        DWORD2(v29[0]) = 0;
        if ( LocalAddrHelper )
          HIDWORD(v29[0]) = _byteswap_ulong(*LocalAddrHelper);
        v15 = *(unsigned int **)(a2 + 32);
        if ( v15 )
          HIDWORD(v29[1]) = _byteswap_ulong(*v15);
      }
      else
      {
        DWORD2(v29[0]) = 1;
        if ( LocalAddrHelper )
          *(_OWORD *)((char *)v29 + 12) = *(_OWORD *)LocalAddrHelper;
        v16 = *(_OWORD **)(a2 + 32);
        if ( v16 )
          *(_OWORD *)((char *)&v29[1] + 12) = *v16;
      }
      BYTE12(v29[2]) = *(_BYTE *)(a2 + 40);
      HIWORD(v29[2]) = __ROR2__(*(_WORD *)(a2 + 62), 8);
      LOWORD(v29[3]) = __ROR2__(*(_WORD *)(a2 + 64), 8);
      v17 = a1[61];
      if ( v17 )
        *((_QWORD *)&v29[3] + 1) = *(_QWORD *)(v17 + 12);
      v29[4] = *(_OWORD *)(a2 + 216);
      LODWORD(v29[5]) = *(_DWORD *)(a2 + 284);
      if ( (*(_DWORD *)(a2 + 200) & 1) != 0 )
        DWORD1(v29[5]) |= 1u;
      v18 = a1[60];
      if ( v18 )
        DWORD2(v29[5]) = *(unsigned __int16 *)(v18 + 10);
      v19 = (unsigned int)*a4;
      v20 = v29[1];
      v21 = v19 + 104;
      *(_OWORD *)(v19 + a5) = v29[0];
      *a4 = v19 + 104;
      v22 = v29[2];
      *(_OWORD *)(v19 + a5 + 16) = v20;
      v23 = v29[3];
      *(_OWORD *)(v19 + a5 + 32) = v22;
      v24 = v29[4];
      *(_OWORD *)(v19 + a5 + 48) = v23;
      v25 = v29[5];
      *(_OWORD *)(v19 + a5 + 64) = v24;
      *(_QWORD *)&v24 = *(_QWORD *)&v29[6];
      *(_OWORD *)(v19 + a5 + 80) = v25;
      *(_QWORD *)(v19 + a5 + 96) = v24;
      v26 = a1[60];
      if ( v26 )
      {
        memmove((void *)(a5 + v21), *(const void **)(v26 + 16), *(unsigned __int16 *)(v26 + 10));
        *a4 = v21 + *(unsigned __int16 *)(a1[60] + 10LL);
      }
    }
  }
  else
  {
    v11 = a1[60];
    v12 = v10 + 104;
    *a4 = v12;
    if ( v11 )
      *a4 = v12 + *(unsigned __int16 *)(v11 + 10);
  }
  return v8;
}
