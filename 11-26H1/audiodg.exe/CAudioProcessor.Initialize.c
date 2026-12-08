/*
 * XREFs of ?Initialize@CAudioProcessor@@UEAAJW4AUDIO_FLOW_TYPE@@PEAUIDeviceGraphObjectCache@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$CComPtr@UIDeviceGraphObjectCache@@@ATL@@QEAAPEAUIDeviceGraphObjectCache@@PEAU2@@Z
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioProcessor::Initialize(
        CAudioProcessor *this,
        unsigned int a2,
        struct IDeviceGraphObjectCache *a3,
        struct IUnknown *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IUnknown **v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 1 )
  {
    v5 = -2147024809;
    v6 = 1197LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v5);
    return v5;
  }
  v8 = (struct IUnknown **)((char *)this + 784);
  *((_DWORD *)this + 20) = a2 != 0;
  ATL::CComPtr<IDeviceGraphObjectCache>::operator=((_QWORD *)this + 98, (struct IAudioMediaType *)a3);
  if ( *((struct IUnknown **)this + 99) != *v8 )
  {
    ATL::AtlComQIPtrAssign((struct IUnknown **)this + 99, *v8, &GUID_6749eb56_8b5f_4af1_861d_715c84e9094a);
  }
  if ( !*((_QWORD *)this + 99) )
  {
    v5 = -2147467262;
    v6 = 1204LL;
    goto LABEL_3;
  }
  *((_BYTE *)this + 776) = 1;
  return 0LL;
}
