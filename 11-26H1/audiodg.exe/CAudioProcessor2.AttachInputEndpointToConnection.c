/*
 * XREFs of ?AttachInputEndpointToConnection@CAudioProcessor2@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?AttachEndpointToConnection@CAudioProcessor2@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateTransactionState@CAudioProcessor2@@AEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioProcessor2::AttachInputEndpointToConnection(
        CAudioProcessor2 *this,
        __int64 a2,
        __int64 a3,
        struct IAudioEndpoint *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  LPCRITICAL_SECTION v18[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF

  if ( a4 )
  {
    if ( ((a3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v8 = -2147024890;
      v9 = 2187LL;
      goto LABEL_3;
    }
    if ( ((a2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v8 = -2147024890;
      v9 = 2188LL;
      goto LABEL_3;
    }
    ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v18, (struct _RTL_CRITICAL_SECTION *)((char *)this + 96));
    v10 = CAudioProcessor2::ValidateTransactionState(this, a2);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v20 = 0LL;
      v16 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IAudioEndpoint *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
             a4,
             &GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1,
             &v16) >= 0 )
      {
        goto LABEL_16;
      }
      v11 = v20;
      v20 = 0LL;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v12 = ((__int64 (__fastcall *)(struct IAudioEndpoint *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
              a4,
              &GUID_8026ab61_92b2_43c1_a1df_5c37ebd08d82,
              &v20);
      v8 = v12;
      if ( v12 >= 0 )
      {
LABEL_16:
        v17 = 0LL;
        v12 = CAudioProcessor2::AttachEndpointToConnection(
                this,
                a3,
                a4,
                (struct ATLRT::CAtlPlex **)(**((_QWORD **)this + 97) + 48LL),
                (CConnectionNode **)&v17);
        v8 = v12;
        if ( v12 >= 0 )
        {
          v14 = v20;
          v20 = 0LL;
          *(_QWORD *)(v17 + 128) = v14;
          wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v16);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v20);
          v8 = 0;
          goto LABEL_19;
        }
        v13 = 2205LL;
      }
      else
      {
        v13 = 2200LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)v12);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v16);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2193LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)v10);
    }
LABEL_19:
    ATL::CCritSecLock::~CCritSecLock(v18);
    return v8;
  }
  v8 = -2147467261;
  v9 = 2186LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
    (const char *)v8);
  return v8;
}
