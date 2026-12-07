/*
 * XREFs of ??$MakeAndInitialize@V?$CCPAudioHistoryReader@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UICPAudioHistoryReader@@AEA_KAEA_KAEAHAEA_KAEAPEAUVolatileControlData_V0@@AEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@AEAIAEAIAEAIAEA_K@Details@WRL@Microsoft@@YAJPEAPEAUICPAudioHistoryReader@@AEA_K1AEAH1AEAPEAUVolatileControlData_V0@@AEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@AEAI551@Z
 * Callers:
 *     ?GetAudioHistoryReader@?$CCPAudioHistoryControl@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJ_K0HPEAPEAUICPAudioHistoryReader@@@Z
 * Callees:
 *     ??0?$CCPAudioHistoryReader@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@?$CCPAudioHistoryReader@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@QEAAJ_K0H0PEAUVolatileControlData_V0@@PEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@III0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCPAudioHistoryReader<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>,ICPAudioHistoryReader,unsigned __int64 &,unsigned __int64 &,int &,unsigned __int64 &,VolatileControlData_V0 * &,SharedMessageQueueItemTemplate<CpuAudioEndpoint_typetraits> * &,unsigned int &,unsigned int &,unsigned int &,unsigned __int64 &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        int *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        unsigned int *a8,
        unsigned int *a9,
        int *a10,
        unsigned __int64 *a11)
{
  void *v15; // rax
  int v16; // edi
  __int64 v17; // rbx
  void *v19; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v15;
  if ( v15 )
  {
    v17 = CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>((__int64)v15);
    v19 = 0LL;
    v16 = CCPAudioHistoryReader<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::RuntimeClassInitialize(
            v17,
            *a2,
            *a3,
            *a4,
            *a5,
            *a6,
            *a7,
            *a8,
            *a9,
            *a10,
            *a11);
    if ( v16 >= 0 )
    {
      v16 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v17)(
              v17,
              &GUID_2f112202_919d_48ae_b337_2b9271fe98aa,
              a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    else if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  else
  {
    v16 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v19);
  return (unsigned int)v16;
}
