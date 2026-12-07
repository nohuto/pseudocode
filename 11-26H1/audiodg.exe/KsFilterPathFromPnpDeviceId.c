/*
 * XREFs of ?KsFilterPathFromPnpDeviceId@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GetHostFromEndpointCache@@YAXPEAUIPropertyStore@@U_tagpropertykey@@1PEAPEAGPEAI@Z
 *     ?GetHostUsingEndpointUtility@@YAJPEAUIMMDevice@@PEBUtWAVEFORMATEX@@HPEAPEAGPEAI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall KsFilterPathFromPnpDeviceId(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  HRESULT v4; // eax
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  int ppv; // [rsp+20h] [rbp-20h]
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  LPVOID v14; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v16; // [rsp+60h] [rbp+20h] BYREF
  __int64 *v17; // [rsp+68h] [rbp+28h] BYREF

  v14 = 0LL;
  v4 = CoCreateInstance(
         &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
         0LL,
         0x17u,
         &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
         &v14);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      83LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v4,
      ppv);
  }
  v13 = 0LL;
  v5 = *(_QWORD *)v14;
  v13 = 0LL;
  v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(v5 + 40))(v14, a1, &v13);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      87LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v6,
      ppv);
  }
  v17 = 0LL;
  v7 = (**v13)(v13, &GUID_3ade56af_4375_4413_9c91_4c652595ab07, (__int64 *)&v17);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      91LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
      (const char *)(unsigned int)v7,
      ppv);
  }
  v16 = 0LL;
  v8 = *v17;
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))(v8 + 40))(
         v17,
         &GUID_eb115ffc_10c8_4964_831d_6dcb02e6f23f,
         &v16) < 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 **))(*v17 + 32))(v17, a2);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        106LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
        (const char *)(unsigned int)v10,
        ppv);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v16 + 32LL))(v16, a2);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        100LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspaudioendpoint.cpp",
        (const char *)(unsigned int)v9,
        ppv);
    }
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v16);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v17);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v13);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v14);
  return 0LL;
}
