/*
 * XREFs of ?OnVolumeLimitCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 * Callers:
 *     ?OnNotify@CKsSoftwareNotificationsMonitor@@UEAAJKPEBU_GUID@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56664216@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FixDeviceIdForVolumeLimitNotifications@@@details@wil@@QEAA_NXZ
 *     ?GetDeviceId@CKsNotificationsMonitor@@QEAAJPEAPEAG@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0p_EtwEventWriteTransfer
 *     McTemplateU0pq_EtwEventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKsSoftwareNotificationsMonitor::OnVolumeLimitCapsChange(CKsSoftwareNotificationsMonitor *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  int DeviceId; // eax
  __int64 v7; // rcx
  int v8; // eax
  signed int v9; // eax
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  int Buffer; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v15[240]; // [rsp+5Ch] [rbp-ACh] BYREF
  int v16; // [rsp+23Ch] [rbp+134h]

  pv = 0LL;
  v12 = 0LL;
  v13[0] = 0LL;
  memset_0(&Buffer, 0, 0x1E8uLL);
  if ( (byte_1801E9A81 & 2) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v2, &EVT_VOLUME_LIMIT_CHANGED_ENTER, (__int64)this);
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 11) + 48LL))(*((_QWORD *)this + 11), &v12);
  if ( v5 >= 0 )
  {
    if ( (_DWORD)v12 )
    {
      v5 = -2147467259;
      goto LABEL_21;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 11) + 32LL))(
           *((_QWORD *)this + 11),
           (char *)&v12 + 4);
    if ( v5 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FixDeviceIdForVolumeLimitNotifications>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FixDeviceIdForVolumeLimitNotifications>::GetImpl'::`2'::impl)
        || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56664216>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56664216>::GetImpl'::`2'::impl) )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 11) + 96LL))(
               *((_QWORD *)this + 11),
               v13);
        if ( v5 < 0 )
        {
          goto LABEL_21;
        }
        DeviceId = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v13[0] + 64LL))(v13[0], &pv);
      }
      else
      {
        DeviceId = CKsNotificationsMonitor::GetDeviceId(this, (unsigned __int16 **)&pv);
      }
      v5 = DeviceId;
      if ( DeviceId >= 0 )
      {
        v7 = -1LL;
        do
        {
          ++v7;
        }
        while ( *((_WORD *)pv + v7) );
        v16 = HIDWORD(v12);
        Buffer = 2 * v7 + 2;
        v5 = StringCbCopyW((char *)v15, 0x1E0uLL, (char *)pv);
        if ( v5 >= 0 )
        {
          if ( (byte_1801E9A81 & 2) != 0 )
          {
            McTemplateU0p_EtwEventWriteTransfer(v4, &EVT_VOLUME_LIMIT_PUBLISH_WNF_AVLC_STATE, (__int64)this);
          }
          v8 = RtlPublishWnfStateData(WNF_AVLC_DRIVER_REQUEST, 0LL, &Buffer, 0x1E8u, 0LL);
          if ( v8 < 0 )
          {
            v9 = RtlNtStatusToDosError(v8);
            v5 = v9;
            if ( v9 > 0 )
            {
              v5 = (unsigned __int16)v9 | 0x80070000;
            }
          }
        }
      }
    }
  }
LABEL_21:
  if ( (byte_1801E9A81 & 2) != 0 )
  {
    McTemplateU0pq_EtwEventWriteTransfer(v4, v3, (__int64)this, v5);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v13);
  return (unsigned int)v5;
}
