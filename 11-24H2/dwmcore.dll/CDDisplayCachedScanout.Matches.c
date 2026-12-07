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
        __int64 a2,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a3,
        unsigned int a4,
        unsigned int a5,
        struct Windows::Devices::Display::Core::IDisplayScanout **a6)
{
  char v7; // bp
  unsigned int v8; // r12d
  unsigned int v9; // r15d
  __int64 v10; // rbx
  char *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rax
  struct Windows::Devices::Display::Core::IDisplayScanout *v15; // rbx
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+20h] BYREF

  v18 = a4;
  v7 = 1;
  v8 = a2;
  if ( (unsigned int)a2 == 0x2E8BA2E8BA2E8BA3LL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3)
    && *((_DWORD *)this + 8) == 1
    && !*((_DWORD *)this + 9) )
  {
    v9 = 0;
    if ( !(_DWORD)a2 )
    {
LABEL_25:
      v15 = (struct Windows::Devices::Display::Core::IDisplayScanout *)*((_QWORD *)this + 3);
      if ( v15 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, const struct DWM_PRESENT_MULTIPLANE_OVERLAY *))(*(_QWORD *)v15 + 8LL))(
          *((_QWORD *)this + 3),
          a2,
          a3);
      }
      v17 = 0LL;
      *a6 = v15;
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v17);
      goto LABEL_29;
    }
    v10 = 0LL;
    v11 = (char *)a3 + 4;
    while ( 1 )
    {
      v12 = *(_QWORD *)(v11 + 4);
      a2 = 0LL;
      v13 = *(_QWORD *)this;
      v14 = 0LL;
      v18 = 0;
      if ( v12 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 48LL))(v12, &v18);
        if ( !v14 )
        {
          return v14;
        }
        a2 = v18;
      }
      if ( *(_QWORD *)(v10 + v13 + 8) != v14
        || *(_DWORD *)(v10 + v13) != *((_DWORD *)v11 - 1)
        || *(_BYTE *)(v10 + v13 + 4) != (*v11 != 0)
        || *(_BYTE *)(v10 + v13 + 5) != v11[1]
        || *(_DWORD *)(v10 + v13 + 16) != (_DWORD)a2
        || *(_QWORD *)(v10 + v13 + 20) != *((_QWORD *)v11 + 2)
        || *(_QWORD *)(v10 + v13 + 28) != *((_QWORD *)v11 + 3)
        || *(_QWORD *)(v10 + v13 + 36) != *((_QWORD *)v11 + 4)
        || *(_QWORD *)(v10 + v13 + 44) != *((_QWORD *)v11 + 5)
        || *(_QWORD *)(v10 + v13 + 52) != *((_QWORD *)v11 + 6)
        || *(_QWORD *)(v10 + v13 + 60) != *((_QWORD *)v11 + 7)
        || *(_DWORD *)(v10 + v13 + 68) != *((_DWORD *)v11 + 17)
        || *(_DWORD *)(v10 + v13 + 72) != *((_DWORD *)v11 + 22)
        || *(_DWORD *)(v10 + v13 + 76) != *((_DWORD *)v11 + 16)
        || *(_DWORD *)(v10 + v13 + 80) != *((_DWORD *)v11 + 3) )
      {
        break;
      }
      ++v9;
      v10 += 88LL;
      v11 += 128;
      if ( v9 >= v8 )
      {
        goto LABEL_25;
      }
    }
  }
  v7 = 0;
LABEL_29:
  LOBYTE(v14) = v7;
  return v14;
}
