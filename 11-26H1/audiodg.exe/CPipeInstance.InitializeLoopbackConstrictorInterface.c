/*
 * XREFs of ?InitializeLoopbackConstrictorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ?InitializeAPOInterfaces@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPipeInstance::InitializeLoopbackConstrictorInterface(
        struct IUnknown **this,
        struct CProcessNode *a2,
        struct IAudioProcessingObject *a3)
{
  int v5; // ebx
  struct IUnknown *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( *((_DWORD *)this + 30)
    && ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, struct IUnknown **))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_6b54b2b5_45ee_4f11_9935_9ec3183ad534,
         &v7) >= 0 )
  {
    if ( this[22] != v7 )
    {
      ATL::AtlComPtrAssign(this + 22, v7);
    }
    v5 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, _QWORD, _QWORD))a3->lpVtbl->Initialize)(a3, 0LL, 0LL);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
          v5);
      }
      AudDGTraceLoggingErrorHelper("CPipeInstance::InitializeLoopbackConstrictorInterface", 3736, v5);
    }
  }
  else
  {
    v5 = 0;
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v7);
  return (unsigned int)v5;
}
