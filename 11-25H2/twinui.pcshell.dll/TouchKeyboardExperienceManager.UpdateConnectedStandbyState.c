/*
 * XREFs of ?UpdateConnectedStandbyState@TouchKeyboardExperienceManager@@AEAAX_N@Z
 * Callers:
 *     wistd::__function::__func__lambda_7d0739256fada0ff8c98c9de4f75de3b__void___cdecl(unsigned_char_const_&)_::operator()
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$ComPtr@UITileQueryFilter@Tiles@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _lambda_87c09df15f347933aee3c23316f37667_::_lambda_87c09df15f347933aee3c23316f37667_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_514e6b03c62003fb7adcda86b1cd7cdf___
 */

void __fastcall TouchKeyboardExperienceManager::UpdateConnectedStandbyState(
        TouchKeyboardExperienceManager *this,
        char a2)
{
  char v2; // r14
  int v4; // esi
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF
  char v15; // [rsp+88h] [rbp+38h] BYREF
  __int64 *v16; // [rsp+90h] [rbp+40h] BYREF
  const wchar_t *v17; // [rsp+98h] [rbp+48h] BYREF

  v2 = *((_BYTE *)this + 1005);
  v4 = *((_DWORD *)this + 249);
  *((_BYTE *)this + 1005) = a2;
  if ( a2 != (v4 != 0) )
  {
    v6 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v6 > 5u )
    {
      LODWORD(v16) = *((_DWORD *)this + 249);
      v15 = v2;
      v17 = (const wchar_t *)"TouchKeyboardExperienceManager::UpdateConnectedStandbyState";
      LOBYTE(v14) = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)v6,
        byte_1808800EB,
        v7,
        v8,
        &v17,
        (__int64)&v14,
        (__int64)&v15,
        (__int64)&v16);
    }
  }
  if ( v2 && !a2 && v4 )
  {
    v14 = 0LL;
    v16 = &v14;
    v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v16);
    if ( (int)Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(
                (volatile signed __int64 *)this,
                (Microsoft::WRL::Details **)v9) >= 0 )
    {
      v16 = (__int64 *)this;
      v10 = lambda_87c09df15f347933aee3c23316f37667_::_lambda_87c09df15f347933aee3c23316f37667_(
              v13,
              &v14,
              (__int64 *)&v16);
      Windows::Internal::ComTaskPool::QueueTask__lambda_514e6b03c62003fb7adcda86b1cd7cdf___(
        v12,
        v11,
        *((_DWORD *)this + 241),
        (volatile signed __int32 *)v10);
      Microsoft::WRL::ComPtr<Windows::Internal::Tiles::ITileQueryFilter>::~ComPtr<Windows::Internal::Tiles::ITileQueryFilter>(v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
}
