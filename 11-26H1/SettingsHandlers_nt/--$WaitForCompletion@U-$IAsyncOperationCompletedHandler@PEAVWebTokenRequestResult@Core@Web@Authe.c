/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800989DC
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@PEAUIWebTokenRequestResult@Core@Web@Authentication@Security@3@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180096A20 (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJ012@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x1800984D4 (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCo_ea_1800984D4.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800A5CDC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        DWORD a2,
        __int64 a3)
{
  unsigned int v5; // r9d
  HWND v6; // rcx
  char v7; // si
  signed int LastError; // eax
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  int (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v13; // ebx
  unsigned int bAlertable; // [rsp+20h] [rbp-40h]
  unsigned int v16; // [rsp+28h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  char *v18; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-20h] BYREF
  HANDLE Handles[3]; // [rsp+48h] [rbp-18h] BYREF
  APTTYPE pAptType; // [rsp+80h] [rbp+20h] BYREF
  __int64 v22; // [rsp+90h] [rbp+30h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+98h] [rbp+38h] BYREF

  v22 = a3;
  v19 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a1)[1])(a1);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  LODWORD(v22) = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___23___YAJPEAU__IAsyncOperation_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___23___YAJ012_Z___V_Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___Foundation_Windows__U__IAsyncOperation_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___23___YAJPEAU__IAsyncOperation_PEAVWebTokenRequestResult_Core_Web_Authentication_Security_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v18);
  if ( (int)v22 >= 0 )
  {
    LODWORD(v22) = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*a1)[6])(
                     a1,
                     v18);
    if ( (int)v22 >= 0 )
    {
      v6 = (HWND)*((_QWORD *)v18 + 7);
      Handles[0] = v6;
      Handles[1] = 0LL;
      v7 = 0;
      if ( a2 == -1 )
      {
        if ( SHProcessMessagesUntilEventsEx(v6, Handles, 1u, v5, bAlertable, v16) == -1 )
        {
          LODWORD(v22) = -2147467259;
          goto LABEL_22;
        }
      }
      else if ( a2 == -2 )
      {
        pAptType = APTTYPE_STA;
        pAptQualifier = APTTYPEQUALIFIER_NONE;
        LODWORD(v22) = CoGetApartmentType(&pAptType, &pAptQualifier);
        if ( (int)v22 >= 0 )
        {
          if ( pAptType || pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA )
          {
            if ( WaitForMultipleObjectsEx(1u, Handles, 0, 0xFFFFFFFF, 0) == -1 )
            {
              LastError = GetLastError();
              if ( LastError > 0 )
                LastError = (unsigned __int16)LastError | 0x80070000;
              LODWORD(v22) = LastError;
            }
          }
          else
          {
            a2 = 0;
          }
        }
      }
      if ( (int)v22 >= 0 && a2 + 2 > 1 )
      {
        pAptType = APTTYPE_STA;
        LODWORD(v22) = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, Handles, (LPDWORD)&pAptType);
        if ( (int)v22 >= 0 )
        {
          if ( pAptType )
          {
            LODWORD(v22) = -2147023673;
            v7 = 1;
          }
        }
      }
LABEL_22:
      v9 = 0LL;
      v17 = 0LL;
      if ( v7 )
      {
        v10 = **a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        v11 = v10(a1, &GUID_00000036_0000_0000_c000_000000000046, &v17);
        v9 = v17;
        if ( v11 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 72LL))(v17);
          v9 = v17;
        }
      }
      if ( (int)v22 < 0 || *((_DWORD *)v18 + 12) == 1 )
        goto LABEL_31;
      if ( !v9 )
      {
        v12 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        if ( v12(a1, &GUID_00000036_0000_0000_c000_000000000046, &v17) < 0 )
        {
LABEL_31:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          goto LABEL_32;
        }
        v9 = v17;
      }
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v22);
      goto LABEL_31;
    }
  }
LABEL_32:
  v13 = v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return v13;
}
