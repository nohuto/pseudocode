/*
 * XREFs of ?Matches@CDDisplayCachedScanout@@QEAA_NIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 * Callers:
 *     ?FindCachedDesktopScanout@CDDisplaySwapChain@@IEAAJ_NAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?FindCachedGeneralScanout@CDDisplaySwapChain@@IEAAJ_NIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIW4ScanoutScaleMode@1@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CDDisplayCachedScanout::Matches(
        CDDisplayCachedScanout *this,
        unsigned int a2,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a3,
        int a4,
        unsigned int a5,
        struct Windows::Devices::Display::Core::IDisplayScanout **a6)
{
  char v9; // bp
  unsigned int v10; // r15d
  int v11; // edx
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  struct Windows::Devices::Display::Core::IDisplayScanout *v16; // rbx
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF
  int v19; // [rsp+68h] [rbp+20h] BYREF

  v19 = a4;
  v9 = 1;
  if ( a2 == 0x2E8BA2E8BA2E8BA3LL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3)
    && *((_DWORD *)this + 8) == 1
    && !*((_DWORD *)this + 9) )
  {
    v10 = 0;
    if ( !a2 )
    {
LABEL_23:
      v16 = (struct Windows::Devices::Display::Core::IDisplayScanout *)*((_QWORD *)this + 3);
      if ( v16 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16 + 8LL))(*((_QWORD *)this + 3));
      }
      v18 = 0LL;
      *a6 = v16;
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v18);
      goto LABEL_27;
    }
    while ( 1 )
    {
      v11 = 0;
      v12 = (unsigned __int64)v10 << 7;
      v13 = 0LL;
      v14 = *(_QWORD *)this + 88LL * v10;
      v19 = 0;
      v15 = *(_QWORD *)((char *)a3 + v12 + 8);
      if ( v15 )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 48LL))(v15, &v19);
        if ( !v13 )
        {
          return v13;
        }
        v11 = v19;
      }
      if ( *(_QWORD *)(v14 + 8) != v13
        || *(_DWORD *)v14 != *(_DWORD *)((char *)a3 + v12)
        || *(_BYTE *)(v14 + 4) != (*((_BYTE *)a3 + v12 + 4) != 0)
        || *(_DWORD *)(v14 + 16) != v11
        || *(_QWORD *)(v14 + 20) != *(_QWORD *)((char *)a3 + v12 + 20)
        || *(_QWORD *)(v14 + 28) != *(_QWORD *)((char *)a3 + v12 + 28)
        || *(_QWORD *)(v14 + 36) != *(_QWORD *)((char *)a3 + v12 + 36)
        || *(_QWORD *)(v14 + 44) != *(_QWORD *)((char *)a3 + v12 + 44)
        || *(_QWORD *)(v14 + 52) != *(_QWORD *)((char *)a3 + v12 + 52)
        || *(_QWORD *)(v14 + 60) != *(_QWORD *)((char *)a3 + v12 + 60)
        || *(_DWORD *)(v14 + 68) != *(_DWORD *)((char *)a3 + v12 + 72)
        || *(_DWORD *)(v14 + 72) != *(_DWORD *)((char *)a3 + v12 + 92)
        || *(_DWORD *)(v14 + 76) != *(_DWORD *)((char *)a3 + v12 + 68)
        || *(_DWORD *)(v14 + 80) != *(_DWORD *)((char *)a3 + v12 + 16) )
      {
        break;
      }
      if ( ++v10 >= a2 )
      {
        goto LABEL_23;
      }
    }
  }
  v9 = 0;
LABEL_27:
  LOBYTE(v13) = v9;
  return v13;
}
