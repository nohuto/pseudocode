/*
 * XREFs of ?AllocateContextBufferForTag@CDspApo@@UEAAJIW4ContextBufferAllocationOptions@@IPEAPEAXPEAEPEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@AEAAPEAUApoAllocation@CDspApo@@QEAU23@AEBIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$copy_to@UIDeviceGraphBuffer@@@?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDeviceGraphBuffer@@@Z
 *     ??0ApoAllocation@CDspApo@@QEAA@IAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?AllocateContextBufferForTag@CDspGlobalAllocations@@UEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@IIPEAPEAUIDeviceGraphBuffer@@PEAE@Z
 *     ?CreateDspBufferInstance@@YAJPEAPEAUIDeviceGraphBuffer@@PEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@@Z
 *     ?reset@?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDspApo::AllocateContextBufferForTag(
        __int64 a1,
        int a2,
        char a3,
        unsigned int a4,
        __int64 *a5,
        struct IDeviceGraphBuffer *a6,
        _QWORD *a7)
{
  unsigned int v7; // edi
  unsigned __int8 *v10; // r12
  int v11; // r15d
  unsigned int i; // edx
  unsigned int *v13; // r13
  __int64 v14; // rax
  __int64 result; // rax
  int v16; // eax
  unsigned int v17; // ebx
  const char *v18; // r9
  __int64 v19; // rbx
  __int64 v20; // rdi
  int v21; // eax
  unsigned int v22; // ebx
  unsigned int j; // eax
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // r15
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int k; // eax
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned int v33; // [rsp+20h] [rbp-58h]
  unsigned int v34; // [rsp+28h] [rbp-50h]
  int v35; // [rsp+30h] [rbp-48h]
  int v36; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v38; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v39; // [rsp+98h] [rbp+20h]

  v39 = a4;
  v38 = a2;
  v7 = a4;
  v10 = (unsigned __int8 *)a6;
  *(_BYTE *)a6 = 0;
  v11 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    v13 = (unsigned int *)(a1 + 40);
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      v13 = (unsigned int *)(a1 + 40);
      if ( i >= *(_DWORD *)(a1 + 40) )
      {
        break;
      }
      v14 = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)(v14 + 16LL * i) == a2 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          254LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
          (const char *)0x800707DELL);
        return 2147944414LL;
      }
    }
    v7 = v39;
  }
  try
  {
    a6 = 0LL;
    if ( (a3 & 1) != 0 )
    {
      wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::reset((__int64 *)&a6);
      v16 = CDspGlobalAllocations::AllocateContextBufferForTag(
              (CDspGlobalAllocations *)&qword_1400E63D0,
              *(const struct _tlgProvider_t **)(a1 - 40),
              *(struct IAudioDgDriver **)(a1 + 88),
              a2,
              v7,
              &a6,
              v10);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          261LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
          (const char *)(unsigned int)v16);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&a6);
        return v17;
      }
LABEL_15:
      if ( v11 )
      {
        for ( j = 0; j < *(_DWORD *)(a1 + 40); ++j )
        {
          v24 = *(_QWORD *)(a1 + 48);
          if ( *(_DWORD *)(v24 + 16LL * j) == a2 )
          {
            *(_DWORD *)(v24 + 16LL * j) = a2;
            *(_DWORD *)(*(_QWORD *)(a1 + 48) + 16LL * j + 4) = v7;
            *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL * j + 8) = (*(__int64 (__fastcall **)(struct IDeviceGraphBuffer *))(*(_QWORD *)a6 + 32LL))(a6);
            v25 = *(_QWORD *)(a1 + 104);
            v26 = *(_QWORD *)(a1 + 112);
            while ( v25 != v26 )
            {
              v27 = v25 + 16;
              if ( *(_DWORD *)v25 == a2 )
              {
                while ( v27 != v26 )
                {
                  *(_DWORD *)v25 = *(_DWORD *)v27;
                  v28 = *(_QWORD *)(v27 + 8);
                  *(_QWORD *)(v27 + 8) = 0LL;
                  v29 = *(_QWORD *)(v25 + 8);
                  *(_QWORD *)(v25 + 8) = v28;
                  if ( v29 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                  }
                  v25 += 16LL;
                  v27 += 16LL;
                }
                ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)(*(_QWORD *)(a1 + 112) - 8LL));
                *(_QWORD *)(a1 + 112) -= 16LL;
                break;
              }
              v25 += 16LL;
            }
LABEL_33:
            if ( *(_QWORD *)(a1 + 112) == *(_QWORD *)(a1 + 120) )
            {
              std::vector<CDspApo::ApoAllocation>::_Emplace_reallocate<unsigned int const &,wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy> &>(
                (__int64 *)(a1 + 104),
                *(_QWORD *)(a1 + 112),
                &v38,
                (__int64 *)&a6);
            }
            else
            {
              CDspApo::ApoAllocation::ApoAllocation(*(_QWORD *)(a1 + 112), a2, (__int64 *)&a6);
              *(_QWORD *)(a1 + 112) += 16LL;
            }
            v32 = (*(__int64 (__fastcall **)(struct IDeviceGraphBuffer *))(*(_QWORD *)a6 + 24LL))(a6);
            *a5 = v32;
            if ( a7 )
            {
              wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::copy_to<IDeviceGraphBuffer>(
                (__int64 *)&a6,
                a7);
            }
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&a6);
            return 0LL;
          }
        }
      }
      for ( k = 0; k < *v13; ++k )
      {
        v31 = *(_QWORD *)(a1 + 48);
        if ( !*(_DWORD *)(v31 + 16LL * k) )
        {
          *(_DWORD *)(v31 + 16LL * k) = a2;
          *(_DWORD *)(*(_QWORD *)(a1 + 48) + 16LL * k + 4) = v7;
          *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL * k + 8) = (*(__int64 (__fastcall **)(struct IDeviceGraphBuffer *))(*(_QWORD *)a6 + 32LL))(a6);
          goto LABEL_33;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        312LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
        (const char *)0x800705AALL);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&a6);
      return 2147943850LL;
    }
    v19 = *(_QWORD *)(a1 + 88);
    v20 = *(_QWORD *)(a1 - 40);
    wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::reset((__int64 *)&a6);
    v36 = 2;
    v35 = 1;
    v34 = v39;
    v33 = 0;
    v21 = CreateDspBufferInstance(&a6, v20, v19, 0LL, v33, v34, v35, v36);
    v22 = v21;
    if ( v21 >= 0 )
    {
      *v10 = 1;
      v7 = v39;
      goto LABEL_15;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      265LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
      (const char *)(unsigned int)v21);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&a6);
    result = v22;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x144,
                           (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspapo.cpp",
                           v18);
  }
  return result;
}
