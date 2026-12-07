/*
 * XREFs of ?_UpdateItemName@CProgressDialog@@AEAAJXZ
 * Callers:
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z
 * Callees:
 *     ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::_UpdateItemName(CProgressDialog *this)
{
  unsigned int LocationDisplayInfo; // edi
  struct IUnknown *v3; // rdx
  LPARAM v4; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  LocationDisplayInfo = 0;
  v3 = (struct IUnknown *)*((_QWORD *)this + 36);
  if ( v3 )
  {
    lParam = 0LL;
    LocationDisplayInfo = CProgressDialog::_GetLocationDisplayInfo((__int64)this, v3, 3, (void ***)&lParam);
    if ( !LocationDisplayInfo )
    {
      v4 = lParam;
      if ( PostMessageW(*((HWND *)this + 13), 0x8005u, 3uLL, lParam) )
      {
        v4 = 0LL;
      }
      lParam = v4;
    }
    CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>((void ***)&lParam);
  }
  return LocationDisplayInfo;
}
