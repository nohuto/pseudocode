/*
 * XREFs of ?SetPageIDBasedOnActivationError@CLicensingPage@@QEAAXXZ @ 0x180105BC4
 * Callers:
 *     ?SetPageID@CLicensingPage@@QEAAXXZ @ 0x180105B24 (-SetPageID@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ @ 0x180101124 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@.c)
 */

void __fastcall CLicensingPage::SetPageIDBasedOnActivationError(CLicensingPage *this)
{
  int v1; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx

  v1 = *((_DWORD *)this + 2);
  if ( v1 <= 10 )
  {
    if ( v1 == 10 )
    {
      *(_DWORD *)this = 22;
      return;
    }
    v3 = v1 - 2;
    if ( !v3 )
    {
      *(_DWORD *)this = 12;
      return;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      *(_DWORD *)this = 29;
      return;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      *(_DWORD *)this = 24;
      return;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      *(_DWORD *)this = 17;
      return;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      *(_DWORD *)this = 11;
      return;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      *(_DWORD *)this = 13;
      return;
    }
    if ( v8 == 1 )
    {
      *(_DWORD *)this = 25;
      return;
    }
    goto LABEL_25;
  }
  v9 = v1 - 11;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 3;
          if ( v13 && (v14 = v13 - 1) != 0 )
          {
            if ( v14 != 2 )
            {
LABEL_25:
              *(_DWORD *)this = 27;
              return;
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetImpl'::`2'::impl) )
              *(_DWORD *)this = 28;
          }
          else
          {
            *(_DWORD *)this = 31;
          }
        }
        else
        {
          *(_DWORD *)this = 23;
        }
      }
      else
      {
        *(_DWORD *)this = 28;
      }
    }
    else
    {
      *(_DWORD *)this = 20;
    }
  }
  else
  {
    *(_DWORD *)this = 15;
  }
}
