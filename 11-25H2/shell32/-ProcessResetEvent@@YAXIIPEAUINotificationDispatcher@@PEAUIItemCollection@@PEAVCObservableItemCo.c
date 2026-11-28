/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x18033675C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run @ 0x180337CB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_183c6780391331a899f97b441430d141___--Run.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x18033A3F8 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180092098 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@UIIte.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A063C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a_____lambda_b62b57cb627ecc77a35b5e251ce4857a__const_&_ @ 0x18032F7A8 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a____.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033087C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     _lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_ @ 0x180331610 (_lambda_b62b57cb627ecc77a35b5e251ce4857a_--__lambda_b62b57cb627ecc77a35b5e251ce4857a_.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x180332EEC (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x18033924C (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     WPP_SF_qd @ 0x18033BFB4 (WPP_SF_qd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        __int64 a6,
        Microsoft::WRL::WeakRef *a7)
{
  __int64 v7; // r15
  unsigned int v9; // r14d
  bool v10; // bl
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  signed int v13; // edi
  int (__fastcall *v14)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v15; // rax
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v17; // rax
  __int64 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int *v21; // rcx
  __int64 *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int *v25; // rcx
  __int64 *v26; // rcx
  __int64 v27; // r8
  CObservableItemCollectionSink *v28; // rbx
  unsigned int v31; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-6Dh]
  __int64 v33; // [rsp+48h] [rbp-69h] BYREF
  __int64 v34[2]; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-51h]
  int v36; // [rsp+64h] [rbp-4Dh]
  __int64 v37; // [rsp+68h] [rbp-49h] BYREF
  __int64 v38; // [rsp+70h] [rbp-41h]
  __int64 v39; // [rsp+78h] [rbp-39h]
  Microsoft::WRL::WeakRef *v40; // [rsp+80h] [rbp-31h]
  unsigned int v41; // [rsp+88h] [rbp-29h] BYREF
  int v42; // [rsp+8Ch] [rbp-25h] BYREF
  __int64 v43; // [rsp+90h] [rbp-21h] BYREF
  _QWORD *v44; // [rsp+98h] [rbp-19h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-9h] BYREF
  CObservableItemCollectionSink *v47; // [rsp+B0h] [rbp-1h] BYREF

  v7 = a4;
  v38 = a4;
  v39 = a3;
  v47 = a5;
  v40 = a7;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, a3, a4, a1);
  v9 = 0;
  v41 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v41) >= 0 )
  {
    v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    v11 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v11[1] = 0LL;
      v11[2] = 0LL;
      v11[3] = 0LL;
      v11[4] = 0LL;
      *v11 = &CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::`vftable';
      *((_DWORD *)v11 + 10) = 0;
    }
    else
    {
      v12 = 0LL;
    }
    v44 = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v44);
    v13 = v12 == 0LL ? 0x8007000E : 0;
    while ( v10 )
    {
      if ( v13 < 0 )
        goto LABEL_31;
      if ( v9 >= v41 || v9 >= a1 )
        goto LABEL_37;
      v45 = 0LL;
      v14 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a6 + 32LL);
      v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v45);
      if ( v14(a6, v9, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v15) >= 0 )
      {
        v43 = 0LL;
        v16 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 56LL);
        v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v43);
        v13 = v16(v7, a2, v9, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v17);
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v43 + 64LL))(v43, 0LL, 0LL);
          if ( v13 >= 0 )
          {
            v42 = 0;
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v43 + 48LL))(v43, v45, &v42) < 0 || v42 )
            {
              v31 = v9;
              v32 = 0;
              v33 = 0LL;
              v13 = 0;
              v23 = v12[2];
              if ( v23 != v12[4]
                || (v13 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            v12 + 1,
                            v23 + 1),
                    v13 >= 0) )
              {
                v24 = v12[2];
                v12[2] = v24 + 1;
                v25 = (unsigned int *)(v12[1] + 16 * v24);
                if ( v25 )
                {
                  *v25 = v9;
                  v25[1] = 0;
                  v26 = (__int64 *)(v25 + 2);
                  *v26 = 0LL;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v26);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
            }
            else
            {
              v35 = v9;
              v36 = 1;
              v18 = v43;
              v37 = v43;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v37);
              v13 = 0;
              v19 = v12[2];
              if ( v19 != v12[4]
                || (v13 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            v12 + 1,
                            v19 + 1),
                    v13 >= 0) )
              {
                v20 = v12[2];
                v12[2] = v20 + 1;
                v21 = (unsigned int *)(v12[1] + 16 * v20);
                if ( v21 )
                {
                  *v21 = v9;
                  v21[1] = 1;
                  v22 = (__int64 *)(v21 + 2);
                  *v22 = v18;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
              v7 = v38;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      }
      v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      ++v9;
    }
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      v13 = -2147483636;
      goto LABEL_37;
    }
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, v27, v7, v13);
    v13 = -2147467259;
LABEL_37:
    v46 = 0LL;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(a7, &v46) >= 0 )
    {
      v31 = a1;
      v32 = a2;
      LODWORD(v33) = v13;
      v34[0] = (__int64)v44;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v34);
      v34[1] = v46;
      if ( v46 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
      Microsoft::WRL::Details::Make_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a_____lambda_b62b57cb627ecc77a35b5e251ce4857a__const___(
        &v47,
        (__int64)&v31);
      v28 = v47;
      if ( v47 )
        (*(void (__fastcall **)(__int64, CObservableItemCollectionSink *))(*(_QWORD *)v39 + 24LL))(v39, v47);
      if ( v28 )
        (*(void (__fastcall **)(CObservableItemCollectionSink *))(*(_QWORD *)v28 + 16LL))(v28);
      lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_((__int64)&v31);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a7);
}
