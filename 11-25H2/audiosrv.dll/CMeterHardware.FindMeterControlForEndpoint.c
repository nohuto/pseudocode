/*
 * XREFs of ?FindMeterControlForEndpoint@CMeterHardware@@IEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 * Callers:
 *     ?Initialize@CMeterHardware@@QEAAJPEAUIMMDevice@@PEAUIPartsList@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_q
 *     WPP_SF_qS
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CMeterHardware::FindMeterControlForEndpoint(
        CMeterHardware *this,
        struct IUnknown *a2,
        struct IPartsList *a3)
{
  int v6; // ebx
  _UNKNOWN **v7; // r10
  struct IUnknown *v8; // rcx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct IUnknown *v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+48h] [rbp-8h] BYREF
  int v15; // [rsp+88h] [rbp+38h] BYREF
  int v16; // [rsp+98h] [rbp+48h] BYREF

  v13 = 0LL;
  v16 = 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_bc3a85e3dfc83683df6cca40af32aa11_Traceguids, this);
  }
  if ( !a2 )
  {
    v6 = -2147467261;
    goto LABEL_43;
  }
  v11 = 0LL;
  pv = 0LL;
  v14 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64))a2->lpVtbl[1].QueryInterface)(
         a2,
         &GUID_2b0711de_dab7_4610_a16f_d3383749b220,
         23LL);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, LPVOID *))a2->lpVtbl[1].Release)(a2, &pv);
    if ( v6 >= 0 )
    {
      v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_qS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xEu,
            (__int64)&WPP_bc3a85e3dfc83683df6cca40af32aa11_Traceguids,
            this,
            pv);
          v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
        if ( v7 != &WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x10000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
        {
          WPP_SF_q((__int64)v7[2], 0xFu, (__int64)&WPP_bc3a85e3dfc83683df6cca40af32aa11_Traceguids, this);
          v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
        }
      }
      v8 = v13;
      if ( v13 != a2 )
      {
        ATL::AtlComQIPtrAssign(&v13, a2, &GUID_4ad09240_33fe_47f1_b228_2ab7e800e564);
        v8 = v13;
        v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( v8 )
      {
        v6 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v8->lpVtbl[3].Release)(v8, &v16);
        if ( v6 < 0 )
        {
          goto LABEL_38;
        }
        v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( v16 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, &v14);
        if ( v6 < 0 )
        {
          goto LABEL_38;
        }
        v15 = 0;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v14 + 104LL))(v14, 0LL, 0LL, &v15) >= 0 )
        {
          v9 = v15;
        }
        else
        {
          v9 = 1;
          v15 = 1;
        }
        if ( v9 == 1 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, struct IPartsList *, GUID *, GUID *, char *))(*(_QWORD *)v11 + 80LL))(
                 v11,
                 a3,
                 &GUID_35caf6e4_f3b3_4168_bb4b_55e77a461c7e,
                 &GUID_dd79923c_0599_45e0_b8b6_c8df7db6e796,
                 (char *)this + 32);
          if ( v6 < 0 )
          {
            goto LABEL_38;
          }
        }
        v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( *((_QWORD *)this + 4) )
      {
        goto LABEL_33;
      }
      v6 = (*(__int64 (__fastcall **)(__int64, struct IPartsList *, GUID *, char *))(*(_QWORD *)v11 + 32LL))(
             v11,
             a3,
             &GUID_dd79923c_0599_45e0_b8b6_c8df7db6e796,
             (char *)this + 32);
      if ( v6 >= 0 )
      {
        v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_33:
        if ( v7 != &WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x10000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
        {
          WPP_SF_q((__int64)v7[2], 0x10u, (__int64)&WPP_bc3a85e3dfc83683df6cca40af32aa11_Traceguids, this);
        }
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, char *))(**((_QWORD **)this + 4) + 104LL))(
               *((_QWORD *)this + 4),
               23LL,
               &GUID_dd79923c_0599_45e0_b8b6_c8df7db6e796,
               (char *)this + 40);
      }
    }
  }
LABEL_38:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  if ( v6 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CMeterHardware::FindMeterControlForEndpoint", 352, v6);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v14);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v11);
LABEL_43:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v13);
  return (unsigned int)v6;
}
