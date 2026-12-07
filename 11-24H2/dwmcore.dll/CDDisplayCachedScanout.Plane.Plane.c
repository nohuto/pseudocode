/*
 * XREFs of ??0Plane@CDDisplayCachedScanout@@QEAA@AEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@?$vector@UPlane@CDDisplayCachedScanout@@V?$allocator@UPlane@CDDisplayCachedScanout@@@std@@@std@@AEAAPEAUPlane@CDDisplayCachedScanout@@QEAU23@AEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@@Z
 *     ?Set@CDDisplayCachedScanout@@QEAAXIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 * Callees:
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CDDisplayCachedScanout::Plane *__fastcall CDDisplayCachedScanout::Plane::Plane(
        CDDisplayCachedScanout::Plane *this,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a2)
{
  int v2; // edi
  __int64 *v3; // r15
  _DWORD *v4; // r14
  char v7; // al
  __int64 v8; // rax
  __int64 v9; // r14

  v2 = 0;
  v3 = (__int64 *)((char *)this + 8);
  *(_DWORD *)this = 0;
  v4 = (_DWORD *)((char *)this + 16);
  *((_WORD *)this + 2) = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 20) = 0LL;
  *(_OWORD *)((char *)this + 36) = 0LL;
  *(_OWORD *)((char *)this + 52) = 0LL;
  *(_QWORD *)((char *)this + 68) = 0LL;
  *(_QWORD *)((char *)this + 76) = 1LL;
  *(_DWORD *)this = *(_DWORD *)a2;
  v7 = *((_BYTE *)a2 + 4);
  *((_BYTE *)this + 4) = v7;
  if ( v7 && *((_BYTE *)a2 + 5) )
  {
    *((_BYTE *)this + 5) = 1;
  }
  else
  {
    *((_BYTE *)this + 5) = 0;
    if ( !v7 )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 1);
      *v4 = 0;
      *(_QWORD *)((char *)this + 68) = 0LL;
      *(_OWORD *)((char *)this + 20) = 0LL;
      *((_DWORD *)this + 19) = 1;
      *(_OWORD *)((char *)this + 36) = 0LL;
      *(_OWORD *)((char *)this + 52) = 0LL;
      goto LABEL_11;
    }
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)a2 + 1) + 48LL))(*((_QWORD *)a2 + 1), v4);
  v9 = *v3;
  *v3 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *(_OWORD *)((char *)this + 20) = *(_OWORD *)((char *)a2 + 20);
  *(_OWORD *)((char *)this + 36) = *(_OWORD *)((char *)a2 + 36);
  *(_OWORD *)((char *)this + 52) = *(_OWORD *)((char *)a2 + 52);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 23);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 17);
  v2 = *((_DWORD *)a2 + 4);
LABEL_11:
  *((_DWORD *)this + 20) = v2;
  return this;
}
