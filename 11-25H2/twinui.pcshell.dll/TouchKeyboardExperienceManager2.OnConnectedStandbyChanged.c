/*
 * XREFs of ?OnConnectedStandbyChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager2@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager2@@PEAVWeakRef@01@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@44@Z
 *     ??1?$ComPtr@UITileQueryFilter@Tiles@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _lambda_87c09df15f347933aee3c23316f37667_::_lambda_87c09df15f347933aee3c23316f37667_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9b2ef51ee00c255818ac707c8134ddb4___
 */

void __fastcall TouchKeyboardExperienceManager2::OnConnectedStandbyChanged(
        TouchKeyboardExperienceManager2 *this,
        char a2)
{
  char v3; // di
  __int64 v5; // rax
  bool v6; // r14
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF
  bool v16; // [rsp+88h] [rbp+38h] BYREF
  __int64 *v17; // [rsp+90h] [rbp+40h] BYREF
  const wchar_t *v18; // [rsp+98h] [rbp+48h] BYREF

  v3 = *((_BYTE *)this + 256);
  *((_BYTE *)this + 256) = a2;
  if ( v3 != a2 )
  {
    v5 = *((_QWORD *)this + 30);
    v6 = v5 && *(_DWORD *)(v5 + 516);
    v7 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v7 > 5u )
    {
      v16 = v6;
      v18 = (const wchar_t *)"TouchKeyboardExperienceManager2::OnConnectedStandbyChanged";
      LOBYTE(v15) = v3;
      LOBYTE(v17) = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v7,
        byte_18087ED6E,
        v8,
        v9,
        &v18,
        (__int64)&v17,
        (__int64)&v15,
        (__int64)&v16);
    }
    if ( v3 && !a2 && v6 && *((_QWORD *)this + 30) )
    {
      v15 = 0LL;
      v17 = &v15;
      v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
      if ( (int)Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager2>((volatile signed __int64 *)this - 25, v10) >= 0 )
      {
        v17 = (__int64 *)((char *)this - 200);
        v11 = lambda_87c09df15f347933aee3c23316f37667_::_lambda_87c09df15f347933aee3c23316f37667_(
                v14,
                &v15,
                (__int64 *)&v17);
        Windows::Internal::ComTaskPool::QueueTask__lambda_9b2ef51ee00c255818ac707c8134ddb4___(
          v13,
          v12,
          *((_DWORD *)this + 65),
          (volatile signed __int32 *)v11);
        Microsoft::WRL::ComPtr<Windows::Internal::Tiles::ITileQueryFilter>::~ComPtr<Windows::Internal::Tiles::ITileQueryFilter>(v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
}
