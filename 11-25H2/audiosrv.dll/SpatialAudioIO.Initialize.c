/*
 * XREFs of ?Initialize@SpatialAudioIO@@QEAAJPEBGPEAUIPropertyStore@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VSpatialAudioDeviceStateWriter@@V1@AEAPEBGAEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAVSpatialAudioDeviceStateWriter@@AEAPEBGAEAPEAUIPropertyStore@@@Z
 *     Create_SpatialAudioDeviceStateReader
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??4?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@QEAAAEAV012@PEAUISaDeviceProxy@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SpatialAudioIO::Initialize(
        SpatialAudioIO *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3)
{
  HRESULT v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int32 v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, const unsigned __int16 *, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  LPVOID v20; // rbx
  __int64 (__fastcall *v21)(LPVOID, _QWORD, __int64, __int64 *); // rdi
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD, char *); // rsi
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  HRESULT Instance; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  int v37; // [rsp+40h] [rbp-49h] BYREF
  int v38; // [rsp+44h] [rbp-45h] BYREF
  __int64 v39; // [rsp+48h] [rbp-41h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-39h] BYREF
  const CHAR *v41; // [rsp+58h] [rbp-31h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-29h] BYREF

  if ( a3 )
  {
    Microsoft::WRL::ComPtr<ISaDeviceProxy>::operator=((__int64 *)this + 66, (__int64)a3);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 67);
    return (*(unsigned int (__fastcall **)(SpatialAudioIO *))(*(_QWORD *)this + 8LL))(this);
  }
  ppv = 0LL;
  v39 = 0LL;
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_MMDeviceEnumerator, 0LL, 0x17u, &GUID_a95664d2_9614_4f35_a746_de8db63617e6, &ppv);
  v9 = v5;
  if ( v5 >= 0 )
  {
    memset_0(sz, 0, 0x4EuLL);
    v10 = StringFromGUID2(&DEVINTERFACE_AUDIO_RENDER, sz, 39);
    v9 = v10;
    if ( v10 >= 0 )
    {
      if ( a2 && (unsigned int)_o__wcsicmp((__int64)a2, (__int64)sz) )
      {
        v14 = ppv;
        v15 = *(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64 *))(*(_QWORD *)ppv + 40LL);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v39);
        v16 = v15(v14, a2, &v39);
        v9 = v16;
        if ( v16 < 0 )
        {
          if ( (unsigned int)dword_1801D22E8 > 2 )
          {
            v38 = v16;
            v37 = 51;
            v41 = "SpatialAudioIO::Initialize";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v17,
              (unsigned __int8 *)&unk_1801A91E5,
              v18,
              v19,
              &v41,
              (__int64)&v37,
              (__int64)&v38);
          }
          goto LABEL_6;
        }
      }
      else
      {
        v20 = ppv;
        v21 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v39);
        v22 = v21(v20, 0LL, 1LL, &v39);
        v9 = v22;
        if ( v22 < 0 )
        {
          if ( (unsigned int)dword_1801D22E8 > 2 )
          {
            v38 = v22;
            v37 = 46;
            v41 = "SpatialAudioIO::Initialize";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v23,
              (unsigned __int8 *)&unk_1801A91E5,
              v24,
              v25,
              &v41,
              (__int64)&v37,
              (__int64)&v38);
          }
          goto LABEL_6;
        }
      }
      v26 = v39;
      v27 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v39 + 32LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 66);
      v28 = v27(v26, 0LL, (char *)this + 528);
      v9 = v28;
      if ( v28 >= 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 67);
        Instance = CoCreateInstance(
                     &GUID_870af99c_171d_4f9e_af0d_e63df40c2bc9,
                     0LL,
                     1u,
                     &GUID_e8478600_a74b_4b3a_a96b_1fc3e796fc46,
                     (LPVOID *)this + 67);
        v9 = Instance;
        if ( Instance >= 0 )
        {
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v39);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&ppv);
          return (*(unsigned int (__fastcall **)(SpatialAudioIO *))(*(_QWORD *)this + 8LL))(this);
        }
        if ( (unsigned int)dword_1801D22E8 > 2 )
        {
          v38 = Instance;
          v37 = 58;
          v41 = "SpatialAudioIO::Initialize";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v33,
            (unsigned __int8 *)&unk_1801A91E5,
            v34,
            v35,
            &v41,
            (__int64)&v37,
            (__int64)&v38);
        }
      }
      else if ( (unsigned int)dword_1801D22E8 > 2 )
      {
        v38 = v28;
        v37 = 55;
        v41 = "SpatialAudioIO::Initialize";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v29,
          (unsigned __int8 *)&unk_1801A91E5,
          v30,
          v31,
          &v41,
          (__int64)&v37,
          (__int64)&v38);
      }
    }
    else if ( (unsigned int)dword_1801D22E8 > 2 )
    {
      v38 = v10;
      v37 = 41;
      v41 = "SpatialAudioIO::Initialize";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        (unsigned __int8 *)&unk_1801A91E5,
        v12,
        v13,
        &v41,
        (__int64)&v37,
        (__int64)&v38);
    }
  }
  else if ( (unsigned int)dword_1801D22E8 > 2 )
  {
    v37 = v5;
    v38 = 37;
    v41 = "SpatialAudioIO::Initialize";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v6,
      (unsigned __int8 *)&unk_1801A91E5,
      v7,
      v8,
      &v41,
      (__int64)&v38,
      (__int64)&v37);
  }
LABEL_6:
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v39);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&ppv);
  return v9;
}
