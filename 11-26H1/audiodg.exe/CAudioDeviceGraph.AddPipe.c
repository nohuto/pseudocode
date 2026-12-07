/*
 * XREFs of ?AddPipe@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?GetLatency@CPipeInstance@@QEBAJPEA_J@Z
 *     ?RegisterSpatialPipe@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioDeviceGraph::AddPipe(CAudioDeviceGraph *this, struct CPipeInstance *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  struct IUnknown **v5; // rcx
  struct IUnknown *v6; // rdx
  int v7; // ebp
  __int64 v8; // rcx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  v5 = (struct IUnknown **)((char *)a2 + 152);
  if ( *((_QWORD *)a2 + 19) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1387LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)0x887C002ELL);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 2289827886LL;
  }
  else
  {
    v6 = (struct IUnknown *)*((_QWORD *)this + 16);
    if ( *v5 != v6 )
    {
      ATL::AtlComPtrAssign(v5, v6);
    }
    v7 = CPipeInstance::AddConnectionsAndActivateAPOs(
           a2,
           *((struct Windows::Media::Devices::IAudioDeviceModulesManager **)this + 45));
    if ( v7 < 0 )
    {
      v10 = 1388LL;
    }
    else
    {
      v7 = CAudioDeviceGraph::RegisterSpatialPipe((CPipeInstance **)this - 2, a2, 1);
      if ( v7 >= 0 )
      {
        v12 = 0LL;
        CPipeInstance::GetLatency(a2, &v12);
        if ( *((_DWORD *)a2 + 28) == 2 )
        {
          v8 = *((_QWORD *)this + 48);
          *((_QWORD *)this + 48) = v8 + 1;
          if ( v8 == 1 && *((_DWORD *)this + 73) == 3 )
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 80LL))(*((_QWORD *)this + 17));
          }
        }
        if ( v2 )
        {
          LeaveCriticalSection(v2);
        }
        return 0LL;
      }
      v10 = 1389LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v7);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return (unsigned int)v7;
  }
}
