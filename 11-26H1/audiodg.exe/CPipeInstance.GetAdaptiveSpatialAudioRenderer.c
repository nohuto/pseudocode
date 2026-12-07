/*
 * XREFs of ?GetAdaptiveSpatialAudioRenderer@CPipeInstance@@QEBAJPEAPEAUIAdaptiveSpatialAudioRenderer@@@Z
 * Callers:
 *     ?GetSpatialResourcePoolSize@CAudioDeviceGraph@@UEAAJPEAI0PEAH@Z
 *     ?GetSpatialResourceRevocationTime@CAudioDeviceGraph@@UEAAJPEA_J@Z
 *     ?GetSpatialUtilization@CAudioDeviceGraph@@UEAAJPEAI00@Z
 *     ?RegisterSpatialPipe@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_N@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPipeInstance::GetAdaptiveSpatialAudioRenderer(
        CPipeInstance *this,
        struct IAdaptiveSpatialAudioRenderer **a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rbx
  unsigned int v10; // edi
  char *v12; // [rsp+28h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v14; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+18h]

  v15 = 0LL;
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 3);
  v5 = *((_QWORD *)this + 9);
  while ( v4 )
  {
    v6 = *(_QWORD *)(v4 + 8);
    v7 = *(_QWORD *)(v4 + 16);
    v8 = *(_QWORD *)(v5 + 8);
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead(*(_QWORD **)(v5 + 16));
    if ( *(_DWORD *)(v7 + 40) == 2 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(v7 + 32) + 40LL);
      v16 = v9;
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      }
      v14 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v9)(
             v9,
             &GUID_cd3b17f7_7b7a_481a_9879_6cbced277be2,
             &v14) >= 0 )
      {
        v16 = 0LL;
        v15 = v9;
        if ( v14 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IAdaptiveSpatialAudioRenderer **))v9)(
                v9,
                &GUID_cd3b17f7_7b7a_481a_9879_6cbced277be2,
                a2);
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        return v10;
      }
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v4 = v6;
    v5 = v8;
  }
  if ( *((_DWORD *)this + 28) == 1 && !*((_DWORD *)this + 3) && !*((_DWORD *)this + 32) )
  {
    LODWORD(v12) = *((_DWORD *)this + 40);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x12FB,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)0x80070490LL,
      (int)"Could not find ASAR in device pipe for EndpointId: {%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
      v12,
      *((unsigned __int16 *)this + 82),
      *((unsigned __int16 *)this + 83),
      *((unsigned __int8 *)this + 168),
      *((unsigned __int8 *)this + 169),
      *((unsigned __int8 *)this + 170),
      *((unsigned __int8 *)this + 171),
      *((unsigned __int8 *)this + 172),
      *((unsigned __int8 *)this + 173),
      *((unsigned __int8 *)this + 174),
      *((unsigned __int8 *)this + 175));
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v15);
  return 2147943568LL;
}
