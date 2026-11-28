/*
 * XREFs of ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x18052B7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180027320 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1801C8058 (-Unmarshal@-$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18052BAE8 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLocalMetadataResultsTask::InternalResumeRT(CLocalMetadataResultsTask *this)
{
  int Instance; // ebx
  const struct _GUID *v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // edi
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, void *, LPVOID *); // rsi
  unsigned int v9; // edx
  const unsigned __int16 *const *v10; // r8
  __int64 v12; // [rsp+68h] [rbp+17h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+1Fh] BYREF
  void *v14; // [rsp+78h] [rbp+27h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+2Fh] BYREF
  LPVOID ppv[2]; // [rsp+88h] [rbp+37h] BYREF

  Instance = 0;
  if ( ***((_WORD ***)this + 10) )
  {
    ppv[0] = 0LL;
    Instance = CoCreateInstance(
                 &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                 0LL,
                 1u,
                 &GUID_be02073f_399f_4d54_8fd2_fbb19b44b755,
                 ppv);
    if ( Instance >= 0 )
    {
      pv = 0LL;
      Instance = 0;
      if ( *((_QWORD *)this + 22) )
      {
        v5 = 0;
        do
        {
          if ( v5 >= *((_DWORD *)this + 40) )
            break;
          Instance = CMarshalInterfaceOnce<IUnknown>::Unmarshal(
                       (CMarshaledInterface *)(*(_QWORD *)(*((_QWORD *)this + 22) + 8LL * v5) + 8LL),
                       (void **)(*((_QWORD *)this + 21) + 8LL * v5));
          ++v5;
        }
        while ( Instance >= 0 );
      }
      if ( Instance >= 0 )
      {
        v14 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(v4, v3, &v14);
        if ( Instance >= 0 )
        {
          v6 = 0;
          while ( v6 < *((_DWORD *)this + 40) )
          {
            v13 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
            Instance = STORAGE_CStorageItem_GetValidatedStorageItem(
                         *(_QWORD *)(*((_QWORD *)this + 21) + 8LL * v6),
                         *((_QWORD *)this + 23),
                         &v13);
            if ( Instance >= 0 )
            {
              v12 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
              Instance = (**v13)(v13, &GUID_00000000_0000_0000_c000_000000000046, &v12);
              if ( Instance >= 0 )
                Instance = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v14 + 40LL))(v14, v12);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
            ++v6;
            if ( Instance < 0 )
              goto LABEL_19;
          }
          v7 = ppv[0];
          v8 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, _QWORD, _DWORD, _QWORD, _QWORD, void *, LPVOID *))(*(_QWORD *)ppv[0] + 96LL);
          CoTaskMemFree(pv);
          Instance = v8(
                       v7,
                       **((_QWORD **)this + 10),
                       (unsigned int)(*((_DWORD *)this + 22) - 1),
                       *((_QWORD *)this + 10) + 8LL,
                       *((_QWORD *)this + 15),
                       *((_DWORD *)this + 36),
                       *((_QWORD *)this + 19),
                       *((_QWORD *)this + 17),
                       v14,
                       &pv);
          if ( Instance >= 0 )
            Instance = CLocalMetadataResultsTask::_DoWork(this, v9, v10, (const unsigned __int16 *)pv);
        }
LABEL_19:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      }
      CoTaskMemFree(pv);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
