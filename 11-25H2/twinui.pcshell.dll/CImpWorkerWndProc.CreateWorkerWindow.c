/*
 * XREFs of ?CreateWorkerWindow@CImpWorkerWndProc@@IEAAPEAUHWND__@@PEAU2@KKPEAUHMENU__@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2136437049@@@details@wil@@QEAA_NXZ
 *     ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ
 */

HWND __fastcall CImpWorkerWndProc::CreateWorkerWindow(HANDLE *this, HWND a2)
{
  char *v3; // rdi
  HWND result; // rax
  __int64 v5; // rax

  v3 = (char *)(this + 1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2136437049>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2136437049>::GetImpl'::`2'::impl) )
  {
    result = *(HWND *)v3;
    if ( !*(_QWORD *)v3 )
    {
      if ( *((_BYTE *)this + 16) )
      {
        if ( this[4] )
        {
          if ( this[3] )
          {
            v5 = SHCreateWorkerWindowW((__int64)CImpWorkerWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, (__int64)this);
            *(_QWORD *)v3 = v5;
            if ( v5 )
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2136437049>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2136437049>::GetImpl'::`2'::impl) )
              {
                if ( *((_BYTE *)this + 16) )
                {
                  CImpWorkerWndProc::AddWndRef(this);
                }
              }
            }
          }
        }
      }
      else
      {
        *(_QWORD *)v3 = SHCreateWorkerWindowW((__int64)CImpWorkerWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, (__int64)this);
      }
      return *(HWND *)v3;
    }
  }
  else
  {
    result = (HWND)SHCreateWorkerWindowW((__int64)CImpWorkerWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, (__int64)this);
    *(_QWORD *)v3 = result;
  }
  return result;
}
