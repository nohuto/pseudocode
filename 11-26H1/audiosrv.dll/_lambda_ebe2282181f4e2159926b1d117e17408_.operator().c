/*
 * XREFs of _lambda_ebe2282181f4e2159926b1d117e17408_::operator()
 * Callers:
 *     ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 * Callees:
 *     ?FindVolumeControlForEndpoint@CVolumeHardware@@IEAAJPEAUIMMDevice@@PEAV?$unique_ptr@UVolumeControlData@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z
 *     ?Initialize@CVolumeControlBase@@MEAAJPEAUIMMDevice@@@Z
 *     ?Initialize@VolumeHardwareLogger@@QEAAXPEAVCVolumeHardware@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_ebe2282181f4e2159926b1d117e17408_::operator()(__int64 a1)
{
  int Guid; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Guid = CoCreateGuid((GUID *)(*(_QWORD *)a1 + 264LL));
  if ( Guid < 0 )
  {
    v3 = 1499LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)Guid);
    return (unsigned int)Guid;
  }
  Guid = CVolumeHardware::FindVolumeControlForEndpoint(
           *(_QWORD *)a1,
           **(struct IMMDevice ***)(a1 + 8),
           *(void ***)(a1 + 16));
  if ( Guid < 0 )
  {
    v3 = 1502LL;
    goto LABEL_3;
  }
  Guid = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 256LL) + 24LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 256LL),
           *(_QWORD *)a1 + 284LL);
  if ( Guid < 0 )
  {
    v3 = 1505LL;
    goto LABEL_3;
  }
  Guid = CVolumeControlBase::Initialize(*(void ***)a1, **(struct IMMDevice ***)(a1 + 8));
  if ( Guid < 0 )
  {
    v3 = 1509LL;
    goto LABEL_3;
  }
  VolumeHardwareLogger::Initialize((char *)(*(_QWORD *)a1 + 296LL), *(struct CVolumeHardware **)a1);
  return 0LL;
}
