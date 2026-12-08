/*
 * XREFs of _lambda_4a1e629a3f6d640c418a20f257a85959_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959___::Run
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zqtq_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_4a1e629a3f6d640c418a20f257a85959_::operator()(char *a1)
{
  unsigned __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v5; // r13
  enum _TABLETMODESTATE *v6; // rdx
  unsigned int i; // ebx
  AgileRegistrationList::AgileCallbackArray *v8; // r15
  __int64 (__fastcall *v9)(AgileRegistrationList::AgileCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // r12
  __int64 *v10; // r9
  int v11; // eax
  IUnknownVtbl *lpVtbl; // rcx
  void *v13; // rcx
  unsigned int v14; // [rsp+80h] [rbp+48h] BYREF
  int CallbackContext; // [rsp+88h] [rbp+50h] BYREF
  struct IUnknown v16; // [rsp+90h] [rbp+58h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+60h] BYREF

  pv = 0LL;
  (*(void (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(*(_QWORD *)a1 + 24LL) + 32LL))(
    *(_QWORD *)(*(_QWORD *)a1 + 24LL),
    &pv);
  v2 = 0LL;
  v3 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
  {
    v4 = 0LL;
    do
    {
      v5 = *(_QWORD *)(v3 + 8);
      CallbackContext = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
        {
          TabletModeHelpers::QueryTabletMode(&CallbackContext, v6);
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McTemplateU0zqtq_EventWriteTransfer(
            (unsigned __int8)a1[8],
            (__int64)v6,
            (const wchar_t *)pv,
            *(_DWORD *)(v4 + v5),
            a1[8],
            CallbackContext);
        }
      }
      v14 = 0;
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(*(_QWORD *)a1 + 32LL) + 24LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 32LL),
             &v14) >= 0 )
      {
        for ( i = 0; i < v14; ++i )
        {
          v16.lpVtbl = 0LL;
          v8 = *(AgileRegistrationList::AgileCallbackArray **)(*(_QWORD *)a1 + 32LL);
          v9 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v8 + 32LL);
          v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v16);
          if ( v9 == AgileRegistrationList::AgileCallbackArray::GetAt )
          {
            v11 = AgileRegistrationList::AgileCallbackArray::GetAt(
                    v8,
                    i,
                    &GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060,
                    (void **)v10);
          }
          else
          {
            v11 = v9(v8, i, &GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060, (void **)v10);
          }
          if ( v11 >= 0 )
          {
            (*((void (__fastcall **)(IUnknownVtbl *, _QWORD, _QWORD, _QWORD))v16.lpVtbl->QueryInterface + 3))(
              v16.lpVtbl,
              *(_QWORD *)(*(_QWORD *)a1 + 24LL),
              *(unsigned int *)(v4 + v5),
              *(_QWORD *)(v4 + v5 + 8));
          }
          lpVtbl = v16.lpVtbl;
          if ( v16.lpVtbl )
          {
            v16.lpVtbl = 0LL;
            (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
          }
        }
      }
      ++v2;
      v4 += 16LL;
      v3 = *(_QWORD *)a1;
    }
    while ( v2 < *(_QWORD *)(*(_QWORD *)a1 + 16LL) );
  }
  v13 = pv;
  pv = 0LL;
  CoTaskMemFree(v13);
}
