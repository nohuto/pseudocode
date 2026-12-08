/*
 * XREFs of ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     WPP_SF_q
 *     WPP_SF_qsSSS
 */

void __fastcall SharingUI::_ActivateApplication(SharingUI *this, struct DirectUI::Event *a2)
{
  __int64 v3; // rax
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, __int64 *); // rbx
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v8; // rax
  __int64 v9; // rdi
  PCWSTR v10; // rbx
  PCWSTR v11; // rax
  const char *v12; // rcx
  LPVOID v13[14]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+6Fh] BYREF
  HSTRING string; // [rsp+D0h] [rbp+77h] BYREF
  HSTRING v16; // [rsp+D8h] [rbp+7Fh] BYREF

  *((_BYTE *)a2 + 16) = 1;
  v14 = 0LL;
  v3 = (__int64)a2 + 56;
  if ( !a2 )
  {
    v3 = 64LL;
  }
  v5 = *(_QWORD *)v3;
  v6 = *(int (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v3 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( v6(v5, &v14) < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control[2].Logger, 0x11u, &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids, this);
    }
  }
  else
  {
    v16 = 0LL;
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 64LL))(v14, &v16) < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 2u )
      {
        WPP_SF_q(WPP_GLOBAL_Control[2].Logger, 0x10u, &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids, this);
      }
    }
    else
    {
      string = 0LL;
      if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 48LL))(v14, &string) < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
          && WPP_GLOBAL_Control[2].Level >= 2u )
        {
          WPP_SF_q(WPP_GLOBAL_Control[2].Logger, 0xFu, &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids, this);
        }
      }
      else
      {
        memset_0(v13, 0, 0x48uLL);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v8 = WindowsGetStringRawBuffer(v16, 0LL);
        v9 = (__int64)a2 + 32;
        if ( !a2 )
        {
          v9 = 40LL;
        }
        if ( (int)CreateSharingActivationInfo(
                    0LL,
                    *((_DWORD *)this + 74),
                    *(const WCHAR **)v9,
                    v8,
                    StringRawBuffer,
                    0,
                    (const WCHAR **)this + 34,
                    (struct SHARING_ACTIVATION_INFO *)v13) < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
            && WPP_GLOBAL_Control[2].Level >= 2u )
          {
            v10 = WindowsGetStringRawBuffer(string, 0LL);
            v11 = WindowsGetStringRawBuffer(v16, 0LL);
            if ( *((_DWORD *)this + 74) == 1 )
            {
              v12 = "SUS_SHARE";
            }
            else if ( *((_DWORD *)this + 74) == 2 )
            {
              v12 = "SUS_DEVICES";
            }
            else
            {
              v12 = "SUS_UNINITIALIZED";
            }
            WPP_SF_qsSSS(
              WPP_GLOBAL_Control[2].Logger,
              (unsigned int)(*((_DWORD *)this + 74) - 1),
              *(_QWORD *)v9,
              this,
              v12,
              *(_QWORD *)v9,
              v11,
              v10);
          }
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 27) + 152LL))(*((_QWORD *)this + 27), v13);
        }
        FreeSharingActivationInfo(v13);
      }
      Windows::Internal::String::~String(&string);
    }
    Windows::Internal::String::~String(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
}
