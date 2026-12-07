/*
 * XREFs of ?CallCheckMultiPlaneOverlaySupport1DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXPEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?DdiCheckMultiPlaneOverlaySupport@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall CallCheckMultiPlaneOverlaySupport1DDI(
        __int64 a1,
        unsigned __int64 a2,
        void **a3,
        struct ADAPTER_DISPLAY *a4,
        int *a5,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a6)
{
  void **v7; // rsi
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v8; // r14
  __int64 v9; // rbx
  _BYTE *Pool2; // r9
  __int64 v11; // rdi
  signed __int64 v12; // r14
  __int64 v13; // r10
  int v14; // ecx
  int v15; // edx
  unsigned int v16; // ecx
  int v17; // edx
  int v18; // ebx
  PVOID v19; // rcx
  bool v20; // zf
  __int64 CurrentProcess; // rax
  _DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT v23; // [rsp+20h] [rbp-E0h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h]
  _BYTE v25[312]; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+180h] [rbp+80h]

  v7 = a3;
  P = 0LL;
  v8 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)a2;
  v26 = 0;
  *a5 = 0;
  a6->Value = 0;
  v9 = (unsigned int)a1;
  if ( (unsigned int)a1 > 3 )
  {
    a2 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)a1;
    v11 = (unsigned int)a1;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)a1 < 0x68 )
    {
      goto LABEL_26;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 104LL * (unsigned int)a1, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v25;
    P = v25;
    if ( (_DWORD)a1 )
    {
      memset(v25, 0, 104LL * (unsigned int)a1);
      Pool2 = P;
    }
  }
  v26 = v9;
  v11 = v9;
  if ( !Pool2 )
  {
LABEL_26:
    CurrentProcess = PsGetCurrentProcess(a1, a2);
    v18 = -1073741801;
    WdLogSingleEntry3(3LL, v11, -1073741801LL, CurrentProcess);
    v19 = P;
    v20 = P == v25;
    WdLogGlobalForLineNumber = 10133;
    goto LABEL_18;
  }
  if ( (_DWORD)v9 )
  {
    a3 = (void **)(Pool2 + 16);
    v12 = (char *)v8 - (char *)v7;
    do
    {
      v13 = *(__int64 *)((char *)v7 + v12);
      *(a3 - 2) = *v7;
      *((_DWORD *)a3 - 2) = *(_DWORD *)(v13 + 16);
      *(_OWORD *)a3 = *(_OWORD *)(*(_QWORD *)(v13 + 24) + 4LL);
      *((_OWORD *)a3 + 1) = *(_OWORD *)(*(_QWORD *)(v13 + 24) + 20LL);
      *((_OWORD *)a3 + 2) = *(_OWORD *)(*(_QWORD *)(v13 + 24) + 36LL);
      *((_DWORD *)a3 + 12) = *(_DWORD *)(*(_QWORD *)(v13 + 24) + 52LL);
      v14 = *(_DWORD *)(*(_QWORD *)(v13 + 24) + 72LL);
      if ( v14 == 8 || v14 == 6 )
      {
        *((_DWORD *)a3 + 15) |= 1u;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v13 + 24) + 72LL) == 8 || *(_DWORD *)(*(_QWORD *)(v13 + 24) + 72LL) == 9 )
      {
        *((_DWORD *)a3 + 15) |= 2u;
      }
      v15 = *((_DWORD *)a3 - 1) ^ (**(_DWORD **)(v13 + 24) ^ *((_DWORD *)a3 - 1)) & 1;
      *((_DWORD *)a3 - 1) = v15;
      v16 = v15 & 0xFFFFFFFD | **(_DWORD **)(v13 + 24) & 2;
      v17 = *((_DWORD *)a3 + 13);
      *((_DWORD *)a3 - 1) = v16;
      *((_DWORD *)a3 + 13) = v17 ^ (*(_DWORD *)(*(_QWORD *)(v13 + 24) + 56LL) ^ v17) & 1;
      if ( *(_DWORD *)(*(_QWORD *)(v13 + 24) + 76LL) == 1 )
      {
        *((_DWORD *)a3 + 20) = 1;
      }
      else if ( *(_DWORD *)(*(_QWORD *)(v13 + 24) + 76LL) == 2 )
      {
        *((_DWORD *)a3 + 20) = 2;
      }
      ++v7;
      a3 += 13;
      --v11;
    }
    while ( v11 );
  }
  *(&v23.PlaneCount + 1) = 0;
  *(_QWORD *)&v23.Supported = 0LL;
  v23.PlaneCount = v9;
  v23.pPlanes = (DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE *)Pool2;
  v18 = ADAPTER_DISPLAY::DdiCheckMultiPlaneOverlaySupport(a4, &v23, (__int64)a3);
  if ( v18 >= 0 )
  {
    *a5 = v23.Supported;
  }
  v19 = P;
  v20 = P == v25;
LABEL_18:
  if ( !v20 && v19 )
  {
    ExFreePoolWithTag(v19, 0);
  }
  return (unsigned int)v18;
}
