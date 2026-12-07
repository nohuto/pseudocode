/*
 * XREFs of ?RuntimeClassInitialize@CAudioPumpDspResourceManager@@QEAAJPEBU_tlgProvider_t@@U_GUID@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAudioPumpDspResourceManager@@UIAudioPumpDspResourceManager@@AEAPEBU_tlgProvider_t@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPumpDspResourceManager@@AEAPEBU_tlgProvider_t@@AEAU_GUID@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCAudioDg_Driver@@UIAudioDgDriver@@PEAX@Details@WRL@Microsoft@@YAJPEAPEAUIAudioDgDriver@@$$QEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioPumpDspResourceManager::RuntimeClassInitialize(
        CAudioPumpDspResourceManager *this,
        const struct _tlgProvider_t *a2,
        struct _GUID *a3)
{
  LPVOID *ppv; // rbx
  __int64 v6; // rcx
  HRESULT Instance; // eax
  unsigned __int32 v8; // edi
  LPVOID v10; // r14
  __int64 (__fastcall *v11)(LPVOID, SID *, GUID *, char *); // rbp
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebp
  LPVOID v16; // r14
  __int64 (__fastcall *v17)(LPVOID, SID *, GUID *, char *); // rbp
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_QWORD *)this + 11) = a2;
  ppv = (LPVOID *)((char *)this + 96);
  v6 = *((_QWORD *)this + 12);
  *ppv = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Instance = CoCreateInstance(a3, 0LL, 0x17u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
  v8 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      356LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
      (const char *)(unsigned int)Instance);
    return v8;
  }
  v10 = *ppv;
  v11 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)*ppv + 24LL);
  v12 = (_QWORD *)((char *)this + 112);
  v13 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v11(v10, &SID_AudioPumpDspDriverService, &GUID_0ead8f8d_6c3b_4754_a435_374fe81b878e, (char *)this + 112);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      357LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
  *((_DWORD *)this + 18) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 24LL))(*v12);
  v16 = *ppv;
  v17 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)*ppv + 24LL);
  v18 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v17(v16, &SID_DspAudioEngineService, &GUID_64741865_eaba_478d_ac58_fa9e4b81a170, (char *)this + 104);
  if ( v19 < 0 )
  {
    v20 = 361LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
  v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 32LL))(*v12);
  v21 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v21 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v19 = Microsoft::WRL::Details::MakeAndInitialize<CAudioDg_Driver,IAudioDgDriver,void *>(
          (_QWORD *)this + 15,
          (void **)&v22);
  if ( v19 < 0 )
  {
    v20 = 362LL;
    goto LABEL_13;
  }
  return 0LL;
}
