/*
 * XREFs of ?CreateWorkerWindow@CImpWorkerWndProc@@IEAAPEAUHWND__@@PEAU2@KKPEAUHMENU__@@@Z @ 0x18014D47C
 * Callers:
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18014D794 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x18014D080 (-AddWndRef@CImpWorkerWndProc@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2136437049@@@details@wil@@QEAA_NXZ @ 0x18014EA9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2136437049@@@details@wil@@QEAA_NX.c)
 */

HWND __fastcall CImpWorkerWndProc::CreateWorkerWindow(HANDLE *this, HWND a2)
{
  char *v3; // rdi
  HWND result; // rax
  __int64 v5; // rax

  v3 = (char *)(this + 1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_2136437049>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2136437049>::GetImpl'::`2'::impl) )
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
            v5 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL);
            *(_QWORD *)v3 = v5;
            if ( v5 )
            {
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_2136437049>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2136437049>::GetImpl'::`2'::impl) )
              {
                if ( *((_BYTE *)this + 16) )
                  CImpWorkerWndProc::AddWndRef(this);
              }
            }
          }
        }
      }
      else
      {
        *(_QWORD *)v3 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL);
      }
      return *(HWND *)v3;
    }
  }
  else
  {
    result = (HWND)SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL);
    *(_QWORD *)v3 = result;
  }
  return result;
}
