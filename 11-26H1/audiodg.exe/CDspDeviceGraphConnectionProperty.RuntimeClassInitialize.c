/*
 * XREFs of ?RuntimeClassInitialize@CDspDeviceGraphConnectionProperty@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@I_K@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDspDeviceGraphConnectionProperty@@UIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEA_K@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphBuffer@@AEAPEBU_tlgProvider_t@@AEAPEAUIAudioDgDriver@@AEAPEAUIDspAudioEngine@@AEAIAEA_K@Z
 * Callees:
 *     ??$ActivateDspAudioEngineObject@UAudioDg_Command_DspConnectionPropertyCreate@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIDspAudioEngine@@IPEAUAudioDg_Command_DspConnectionPropertyCreate@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDspDeviceGraphConnectionProperty::RuntimeClassInitialize(
        CDspDeviceGraphConnectionProperty *this,
        const struct _tlgProvider_t *a2,
        struct IAudioDgDriver *a3,
        struct IDspAudioEngine *a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  int v9; // ebx
  __int64 v10; // rdx
  __int64 (__fastcall *v12)(struct IDspAudioEngine *, _BYTE *, char *); // rsi
  __int64 v13; // rcx
  int v14[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h]
  int v16; // [rsp+48h] [rbp-C0h]
  int v17; // [rsp+4Ch] [rbp-BCh]
  unsigned __int64 v18; // [rsp+50h] [rbp-B8h]
  _BYTE v19[136]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  *(_OWORD *)v14 = 0LL;
  v15 = 0LL;
  v17 = 0;
  memset_0(v19, 0, 0x80uLL);
  v16 = 3;
  v18 = a6;
  v9 = CDspObjectBase::ActivateDspAudioEngineObject<AudioDg_Command_DspConnectionPropertyCreate>(
         this,
         (__int64)a2,
         (__int64)a4,
         a5,
         v14);
  if ( v9 < 0 )
  {
    v10 = 65LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspdevicegraphconnectionproperty.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v12 = *(__int64 (__fastcall **)(struct IDspAudioEngine *, _BYTE *, char *))(*(_QWORD *)a4 + 32LL);
  v13 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v9 = v12(a4, v19, (char *)this + 64);
  if ( v9 < 0 )
  {
    v10 = 66LL;
    goto LABEL_3;
  }
  return 0LL;
}
