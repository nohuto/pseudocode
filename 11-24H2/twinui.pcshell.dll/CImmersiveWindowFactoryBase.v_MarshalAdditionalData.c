/*
 * XREFs of ?v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

__int64 __fastcall CImmersiveWindowFactoryBase::v_MarshalAdditionalData(
        CImmersiveWindowFactoryBase *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4)
{
  HRESULT v6; // ebx
  wil::details *v7; // rcx
  unsigned int v8; // r8d
  __int64 v10; // [rsp+30h] [rbp-48h]
  unsigned __int8 v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+40h] [rbp-38h] BYREF
  __int16 v13; // [rsp+44h] [rbp-34h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF
  char pv; // [rsp+80h] [rbp+8h] BYREF

  v6 = IStream_Write(a2, (char *)this + 108, 0x10u);
  if ( v6 >= 0 )
  {
    v6 = IStream_Write(a2, (char *)this + 124, 4u);
    if ( v6 >= 0 )
    {
      v6 = IStream_Write(a2, (char *)this + 97, 1u);
      if ( v6 >= 0 )
      {
        pv = 0;
        v6 = IStream_Write(a2, &pv, 1u);
        if ( v6 >= 0 )
        {
          v6 = IStream_Write(a2, (char *)this + 136, 1u);
          if ( v6 >= 0 )
          {
            if ( !*((_BYTE *)this + 136) || (v6 = IStream_Write(a2, (char *)this + 140, 4u), v6 >= 0) )
            {
              v6 = IStream_Write(a2, (char *)this + 144, 1u);
              if ( v6 >= 0 )
              {
                if ( *((_BYTE *)this + 144) )
                {
                  v6 = IStream_Write(a2, (char *)this + 148, 4u);
                }
              }
            }
          }
        }
        v8 = *(_DWORD *)Feature_LIACoreNavigationClient__descriptor;
        if ( (*(_DWORD *)Feature_LIACoreNavigationClient__descriptor & 4) == 0 )
        {
          v14 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetCachedFeatureEnabledState(
                   v7,
                   &v15);
          v8 = v14;
        }
        LODWORD(v10) = 3;
        v12 = 0;
        v13 = 3;
        wil::details::ReportUsageToService(
          (unsigned __int64)&unk_18094B6B8,
          0xC935C5u,
          (v8 >> 10) & 1,
          (v8 >> 11) & 1,
          (__int64)&v12,
          1u,
          v10,
          v11);
        if ( v6 >= 0 )
        {
          v6 = IStream_Write(a2, (char *)this + 104, 4u);
          if ( v6 >= 0 )
          {
            return (unsigned int)IStream_Write(a2, (char *)this + 160, 1u);
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
