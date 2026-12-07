/*
 * XREFs of ?Initialize@CPrivateAPO@@QEAAJAEBU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@1PEAUIUnknown@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioProcessingObjectRT@@PEAPEAUIAudioProcessingObjectConfiguration@@@Z
 * Callers:
 *     _lambda_043be2237d662bae6d0d65b9d6014db1_::operator()
 * Callees:
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDspAudioProcessingObjectFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspAudioProcessingObjectFactory@@@Z
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CSystemEffectWrapper@@SAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CPrivateAPO::Initialize(
        __int64 a1,
        IID *a2,
        const wchar_t *a3,
        int a4,
        const WCHAR *a5,
        __int64 a6,
        __int64 *a7,
        _QWORD *a8,
        __int64 *a9)
{
  __int64 *ppv; // rbx
  __int64 v14; // rcx
  int Instance; // esi
  __int64 v16; // rdx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v19; // rsi
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  int FactoryFromAudioPumpDspResource; // eax
  __int64 v24; // rsi
  __int64 (__fastcall *v25)(__int64, IID *, _QWORD, __int64); // r15
  __int64 **v26; // rbx
  __int64 v27; // rcx
  int v28; // eax
  int v29; // esi
  __int64 *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 *v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rdx
  int v37; // eax
  int v38; // edi
  __int64 v39; // rdx
  int v40; // eax
  unsigned int v41; // [rsp+40h] [rbp-30h] BYREF
  __int64 v42; // [rsp+48h] [rbp-28h] BYREF
  __int64 v43; // [rsp+50h] [rbp-20h] BYREF
  __int64 v44; // [rsp+58h] [rbp-18h] BYREF
  __int64 v45[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v47; // [rsp+B8h] [rbp+48h] BYREF

  ppv = (__int64 *)(a1 + 88);
  v14 = *(_QWORD *)(a1 + 88);
  *ppv = 0LL;
  if ( a4 )
  {
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    Instance = CSystemEffectWrapper::Create(a2, (__int64)a2, a3, a4, a1, a5, ppv);
    if ( Instance < 0 )
    {
      v16 = 64LL;
      goto LABEL_6;
    }
  }
  else
  {
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    Instance = CoCreateInstance(a2, (LPUNKNOWN)a1, 1u, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)ppv);
    if ( Instance < 0 )
    {
      v16 = 57LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
        (const char *)(unsigned int)Instance);
      return (unsigned int)Instance;
    }
  }
  v45[0] = 0LL;
  *(_BYTE *)(a1 + 81) = (**(int (__fastcall ***)(__int64, GUID *, __int64 *))*ppv)(
                          *ppv,
                          &GUID_cd3b17f7_7b7a_481a_9879_6cbced277be2,
                          v45) >= 0;
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(v45);
  v45[0] = 0LL;
  *(_BYTE *)(a1 + 82) = (**(int (__fastcall ***)(__int64, GUID *, __int64 *))*ppv)(
                          *ppv,
                          &GUID_f59db348_e341_49dd_9f94_03c17eae208f,
                          v45) >= 0;
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(v45);
  *(_BYTE *)(a1 + 80) = 1;
  v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*ppv;
  v19 = a6;
  if ( a6 )
  {
    v45[0] = 0LL;
    v20 = (**v18)(v18, &GUID_7dadd164_1eec_4ec3_b808_5d8bcebb35f4, v45);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 86LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
        (const char *)(unsigned int)v20);
LABEL_41:
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(v45);
      return v21;
    }
    v47 = 0;
    v20 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v45[0] + 24LL))(v45[0], &v47);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 89LL;
      goto LABEL_16;
    }
    v42 = 0LL;
    FactoryFromAudioPumpDspResource = GetFactoryFromAudioPumpDspResourceToken<IDspAudioProcessingObjectFactory>(
                                        v19,
                                        &v42);
    v21 = FactoryFromAudioPumpDspResource;
    if ( FactoryFromAudioPumpDspResource < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        93LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
        (const char *)(unsigned int)FactoryFromAudioPumpDspResource);
LABEL_40:
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v42);
      goto LABEL_41;
    }
    v24 = v42;
    v25 = *(__int64 (__fastcall **)(__int64, IID *, _QWORD, __int64))(*(_QWORD *)v42 + 24LL);
    v26 = (__int64 **)(a1 + 96);
    v27 = *(_QWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 96) = 0LL;
    if ( v27 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v25(v24, a2, v47, a1 + 96);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        94LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
        (const char *)(unsigned int)v28);
LABEL_23:
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v42);
      v21 = v29;
      goto LABEL_41;
    }
    v41 = 0;
    v43 = 0LL;
    v30 = *v26;
    v31 = **v26;
    v43 = 0LL;
    v29 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, __int64 *))(v31 + 24))(v30, &v41, &v43);
    if ( v29 < 0 )
    {
      v32 = 100LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v32,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
        (const char *)(unsigned int)v29);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v43);
      goto LABEL_23;
    }
    if ( v41 )
    {
      v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v45[0] + 32LL))(v45[0], v41, v43);
      if ( v29 < 0 )
      {
        v32 = 103LL;
        goto LABEL_26;
      }
    }
    if ( (v47 & 1) != 0 )
    {
      v44 = 0LL;
      v33 = *v26;
      v34 = **v26;
      v44 = 0LL;
      v35 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v34 + 64))(v33, &v44);
      v21 = v35;
      if ( v35 < 0 )
      {
        v36 = 109LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v36,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
          (const char *)(unsigned int)v35);
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v44);
LABEL_39:
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v43);
        goto LABEL_40;
      }
      v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v45[0] + 40LL))(v45[0], v44);
      v21 = v35;
      if ( v35 < 0 )
      {
        v36 = 110LL;
        goto LABEL_33;
      }
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v44);
    }
    v37 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
            a1,
            &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10,
            a7);
    v21 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        114LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
        (const char *)(unsigned int)v37);
      goto LABEL_39;
    }
    *a8 = 0LL;
    *a9 = (a1 + 24) & -(__int64)(a1 != 0);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v43);
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v42);
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(v45);
    return 0LL;
  }
  v38 = (**v18)(v18, &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10, a7);
  if ( v38 >= 0 )
  {
    v38 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))*ppv)(
            *ppv,
            &GUID_9e1d6a6d_ddbc_4e95_a4c7_ad64ba37846c,
            a8);
    if ( v38 >= 0 )
    {
      v40 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*ppv)(
              *ppv,
              &GUID_0e5ed805_aba6_49c3_8f9a_2b8c889c4fa8,
              a9);
      v21 = v40;
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          128LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
          (const char *)(unsigned int)v40);
        return v21;
      }
      return 0LL;
    }
    v39 = 127LL;
  }
  else
  {
    v39 = 126LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v39,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
    (const char *)(unsigned int)v38);
  return (unsigned int)v38;
}
