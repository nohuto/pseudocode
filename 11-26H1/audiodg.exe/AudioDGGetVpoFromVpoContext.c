/*
 * XREFs of AudioDGGetVpoFromVpoContext
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3414311224@@@details@wil@@QEAA_NXZ
 *     ?Lookup@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEBAPEAVCVpoContext@@AEBK@Z
 *     ?Remove@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEAAHAEBK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AudioDGGetVpoFromVpoContext_old
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioDGGetVpoFromVpoContext(__int64 a1, int a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // r15
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64, _QWORD, __int64, __int64 *); // rdi
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64 *); // rdi
  __int64 v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-28h] BYREF
  __int64 v24; // [rsp+38h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  int v27; // [rsp+98h] [rbp+40h] BYREF

  v27 = a2;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3414311224>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3414311224>::GetImpl'::`2'::impl) )
  {
    return AudioDGGetVpoFromVpoContext_old(v8, a2, a3, a4, a5);
  }
  v23 = 0LL;
  v24 = 0LL;
  EnterCriticalSection(&CVpoContext::s_csMapVpoContext);
  v25 = &CVpoContext::s_csMapVpoContext;
  v11 = ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::Lookup(
          v10,
          &v27);
  v12 = v11;
  if ( v11 )
  {
    v16 = *(_QWORD *)(v11 + 80);
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)(v16 + 16) + 24LL);
    v24 = 0LL;
    v18 = v17(v16 + 16, a4, &v24);
    v13 = v18;
    if ( v18 < 0 )
    {
      v15 = 141LL;
LABEL_7:
      v14 = (unsigned int)v18;
      goto LABEL_8;
    }
    v19 = *(_QWORD *)(v12 + 72);
    if ( v19 )
    {
      v20 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v19 + 224LL);
      v23 = 0LL;
      v18 = v20(v19, a3, a4, v24, &v23);
      v13 = v18;
      if ( v18 < 0 )
      {
        v15 = 146LL;
        goto LABEL_7;
      }
    }
    else
    {
      v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 24LL);
      v23 = 0LL;
      v18 = v21(v24, 0LL, &v23);
      v13 = v18;
      if ( v18 < 0 )
      {
        v15 = 150LL;
        goto LABEL_7;
      }
    }
    v22 = v23;
    v23 = 0LL;
    *a5 = v22;
    ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::Remove(
      v22,
      &v27);
    v13 = 0;
    goto LABEL_15;
  }
  v13 = -2147023728;
  v14 = 2147943568LL;
  v15 = 138LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\vpocontext.cpp",
    (const char *)v14);
LABEL_15:
  CSAutoLock<1>::~CSAutoLock<1>(&v25);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
  return v13;
}
