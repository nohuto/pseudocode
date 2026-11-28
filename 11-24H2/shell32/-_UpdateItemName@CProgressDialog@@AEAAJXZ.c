/*
 * XREFs of ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x180381BF0
 * Callers:
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z @ 0x18019CD20 (-UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ @ 0x18037D20C (--1-$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18037FDC8 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::_UpdateItemName(CProgressDialog *this)
{
  unsigned int LocationDisplayInfo; // edi
  struct IUnknown *v3; // rdx
  unsigned int v4; // edx
  LPARAM v5; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  LocationDisplayInfo = 0;
  v3 = (struct IUnknown *)*((_QWORD *)this + 36);
  if ( v3 )
  {
    lParam = 0LL;
    LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo((__int64)this, v3, 3u, (void ***)&lParam);
    if ( !LocationDisplayInfo )
    {
      v5 = lParam;
      if ( PostMessageW(*((HWND *)this + 13), 0x8005u, 3uLL, lParam) )
        v5 = 0LL;
      lParam = v5;
    }
    CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>((LOCATIONDISPLAYINFO **)&lParam, v4);
  }
  return LocationDisplayInfo;
}
