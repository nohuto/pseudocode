/*
 * XREFs of ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x18034979C
 * Callers:
 *     ?IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ @ 0x1803488D0 (-IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CEventSource_IImeCompatibleChangedSink_::s_CallSinksAdaptor__lambda_2635f6322623adb934d53ccf4e490600___ @ 0x180347B80 (CEventSource_IImeCompatibleChangedSink_--s_CallSinksAdaptor__lambda_2635f6322623adb934d53ccf4e49.c)
 *     ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x180349958 (-_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ.c)
 *     ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z @ 0x18034A0A0 (-_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLinguisticAlternativeGenerator::_EnsureCompatible(CLinguisticAlternativeGenerator *this)
{
  int v2; // eax
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, char *, CLinguisticAlternativeGenerator **); // rbx
  int v5; // ebx
  int v6; // eax
  unsigned __int64 i; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  CLinguisticAlternativeGenerator *v10; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 29);
  if ( !v2 )
  {
    LODWORD(v10) = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\IMESearch",
           L"Disabled",
           (unsigned int *)&v10) < 0 )
    {
      *((_DWORD *)this + 29) = 2;
      v2 = 2;
    }
    else
    {
      v2 = ((_DWORD)v10 != 1) + 1;
      *((_DWORD *)this + 29) = v2;
    }
  }
  if ( !*((_DWORD *)this + 28) )
  {
    if ( v2 == 1 || (int)CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(this) < 0 )
      goto LABEL_13;
    v10 = 0LL;
    v3 = *((_QWORD *)this + 4);
    v4 = *(__int64 (__fastcall **)(__int64, char *, CLinguisticAlternativeGenerator **))(*(_QWORD *)v3 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v5 = v4(v3, (char *)this + 240, &v10);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(CLinguisticAlternativeGenerator *, GUID *, GUID *, char *))(*(_QWORD *)v10 + 40LL))(
             v10,
             &GUID_NULL,
             &GUID_87a2ad8f_f27b_4920_8501_67602280175d,
             (char *)this + 80);
      if ( v5 < 0 )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
      else
        *((_DWORD *)this + 28) = !CLinguisticAlternativeGenerator::_IsUILessModeSupported(
                                    this,
                                    (const struct _GUID *)this + 15)
                               + 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( v5 < 0 )
LABEL_13:
      *((_DWORD *)this + 28) = 2;
    v6 = *((_DWORD *)this + 28);
    if ( *((_DWORD *)this + 30) != v6 )
    {
      *((_DWORD *)this + 30) = v6;
      v10 = this;
      for ( i = 0LL; i < *((_QWORD *)this + 25); ++i )
      {
        v8 = *((_QWORD *)this + 24);
        v9 = *(_QWORD *)(v8 + 8 * i);
        if ( v9 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*(_QWORD *)(v8 + 8 * i));
          CEventSource_IImeCompatibleChangedSink_::s_CallSinksAdaptor__lambda_2635f6322623adb934d53ccf4e490600___(
            v9,
            (__int64)&v10);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
  }
}
