/*
 * XREFs of ??$MakeAndInitialize@V?$CCPAudioHistoryControl@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UICPAudioHistoryControl@@AEAPEAUICrossProcessMemory@@@Details@WRL@Microsoft@@YAJPEAPEAUICPAudioHistoryControl@@AEAPEAUICrossProcessMemory@@@Z
 * Callers:
 *     ??$CreateAudioHistoryControlHelper@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@YAJPEAPEAUICPAudioHistoryControl@@PEAUICrossProcessMemory@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICPAudioHistoryControl@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@?$CCPAudioHistoryControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAAJPEAUICrossProcessMemory@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCPAudioHistoryControl<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>,ICPAudioHistoryControl,ICrossProcessMemory * &>(
        _QWORD *a1,
        __int64 **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi
  __int64 v7; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v9 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICPAudioHistoryControl>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICPAudioHistoryControl>(v4);
    *v5 = &CCPAudioHistoryControl<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::`vftable';
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v10 = v5;
    v9 = 0LL;
    v6 = CCPAudioHistoryControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::RuntimeClassInitialize(
           (__int64)v5,
           *a2);
    v7 = *v5;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))v7)(
             v5,
             &GUID_e14eb825_78cf_46fa_9c77_3b7330248ba0,
             a1);
      (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *))(v7 + 16))(v5);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v9);
  return (unsigned int)v6;
}
