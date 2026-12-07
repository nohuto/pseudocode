/*
 * XREFs of ?CreateStreamInstance@CStreamInstance@@SAJPEAPEAUIStreamInstanceInternal@@_JKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@11U_GUID@@@Z
 * Callers:
 *     ?CreateExclusiveModeStream@CStreamGroup@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCStreamInstance@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStreamInstance::CreateStreamInstance(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 *a9)
{
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int128 v18; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v20 = 0LL;
  v13 = ATL::CComCreator<ATL::CComObject<CStreamInstance>>::CreateInstance(
          (__int64)a1,
          (__int64)&GUID_715c22ff_b7d8_425e_9db8_ad78c623b67e,
          &v20);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v18 = *a9;
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, __int128 *, __int64))(*(_QWORD *)v20 + 144LL))(
            v20,
            a3,
            a4,
            a5,
            0LL,
            0LL,
            0LL,
            &v18,
            a2);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v16 = v20;
      v20 = 0LL;
      *a1 = v16;
      v14 = 0;
      goto LABEL_7;
    }
    v15 = 118LL;
  }
  else
  {
    v15 = 116LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
    (const char *)(unsigned int)v13);
LABEL_7:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v20);
  return v14;
}
