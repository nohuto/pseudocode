/*
 * XREFs of ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1802B46C0
 * Callers:
 *     ?Run@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1802B7C20 (-Run@-$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVect.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4E4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800CE370 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x18025E93C (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x1802B3C9C (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x1802B4310 (--1CCallerInformation@@QEAA@XZ.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x1802B440C (--1CPickerResults@@QEAA@XZ.c)
 *     ??R_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@QEBAJPEAPEAVCFilePickerInvoker@@@Z @ 0x1802B4530 (--R_lambda_7e2d11f4dd7a2db6acde96370f594ac9_@@QEBAJPEAPEAVCFilePickerInvoker@@@Z.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x1802B4F18 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1802B51D8 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x1802B6AF4 (-MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1802C1E1C (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 *a5)
{
  int v6; // ebx
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 *v10; // rdi
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  CPickerInvoker *v14; // [rsp+28h] [rbp-D8h] BYREF
  struct IUnknown *v15; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+40h] [rbp-C0h]
  RTL_SRWLOCK *v18; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v19[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+80h] [rbp-80h]
  char v21; // [rsp+88h] [rbp-78h]
  _BYTE v22[192]; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      CPickerParameters::CPickerParameters((CPickerParameters *)v22);
      v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v22);
      if ( v6 >= 0 )
      {
        v21 = 0;
        memset(v19, 0, sizeof(v19));
        v20 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a4 + 32LL))(a4, v19);
        if ( v6 >= 0 )
        {
          v13 = 0;
          v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 40LL))(a4, &v13);
          if ( v6 >= 0 )
          {
            v14 = 0LL;
            v9 = *(_QWORD *)(a1 + 8);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            v15 = (struct IUnknown *)v22;
            v16 = v19;
            LODWORD(v17) = v13;
            CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v18, (RTL_SRWLOCK *)(v9 + 32));
            if ( *(_BYTE *)(v9 + 48) )
            {
              v6 = -2147023673;
              v10 = (__int64 *)(v9 + 40);
            }
            else
            {
              v10 = (__int64 *)(v9 + 40);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
              v6 = _lambda_7e2d11f4dd7a2db6acde96370f594ac9_::operator()((__int64)&v15, v10);
              if ( v6 >= 0 )
              {
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
                v14 = (CPickerInvoker *)*v10;
                v6 = 0;
              }
            }
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
            if ( v6 >= 0 )
            {
              v15 = 0LL;
              LODWORD(v16) = 0;
              v17 = 0LL;
              v6 = CPickerInvoker::Show(v14, *(HWND *)a1, (struct PICKER_RESULTS *)&v15);
              if ( v6 >= 0 )
              {
                v6 = 0;
                if ( v15 )
                {
                  v6 = CMarshaledInterface::Marshal(a5 + 6, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, v15, 1);
                  if ( v6 >= 0 )
                    v6 = CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
                           (CPickerResultWithMarshaledCallbacks *)a5,
                           (const struct PICKER_RESULTS *)&v15);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
              CPickerResults::~CPickerResults((CPickerResults *)&v15);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          }
        }
        CCallerInformation::~CCallerInformation((LPVOID *)v19);
      }
      CPickerParameters::Clear((CPickerParameters *)v22);
    }
    return (unsigned int)Windows::Internal::CResultBase::MapErrorIfCanceled((Windows::Internal::CResultBase *)a5, v6);
  }
  if ( a2 == 2 )
    return (unsigned int)CAsyncForwarder<CFilePickerInvoker>::Cancel(*(_QWORD *)(a1 + 8));
  return (unsigned int)v6;
}
