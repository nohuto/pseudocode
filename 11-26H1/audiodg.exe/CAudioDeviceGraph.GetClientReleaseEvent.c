/*
 * XREFs of ?GetClientReleaseEvent@CAudioDeviceGraph@@UEAAJIPEAUCP_EVENT_METADATA_BLOB@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_70348e31779f8b8cef919996b578f4f9_::operator()
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDeviceGraph::GetClientReleaseEvent(
        CAudioDeviceGraph *this,
        __int64 a2,
        struct CP_EVENT_METADATA_BLOB *a3,
        struct CP_EVENT_METADATA_BLOB *a4)
{
  struct CP_EVENT_METADATA_BLOB *v4; // rsi
  struct CP_EVENT_METADATA_BLOB *v5; // r14
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, int *, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  _OWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  _OWORD *v16; // rax
  int v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v19[2]; // [rsp+28h] [rbp-D8h] BYREF
  char v20; // [rsp+38h] [rbp-C8h]
  _BYTE v21[304]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[352]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]
  __int64 v24; // [rsp+2E0h] [rbp+1E0h] BYREF

  v4 = a4;
  v5 = a3;
  if ( *((_QWORD *)this + 19) )
  {
    *(_DWORD *)a3 = 0;
    *(_DWORD *)a4 = 0;
    *(_QWORD *)v18 = 0LL;
    v24 = 0LL;
    v8 = *((_QWORD *)this + 19);
    v9 = *(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v8 + 64LL);
    wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset(&v24);
    wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)v18);
    v10 = v9(v8, v18, &v24);
    v7 = v10;
    if ( v10 >= 0 )
    {
      memset_0(v21, 0, 0x128uLL);
      if ( !*(_QWORD *)v18
        || (v10 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v18 + 32LL))(*(_QWORD *)v18, v21),
            v7 = v10,
            v10 >= 0) )
      {
        v19[0] = this;
        v19[1] = v21;
        memset_0(v22, 0, 0x128uLL);
        if ( v24
          && (v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v24 + 32LL))(v24, v22), v7 = v12, v12 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            583LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
            (const char *)(unsigned int)v12);
          v20 = 0;
          lambda_70348e31779f8b8cef919996b578f4f9_::operator()(v19);
        }
        else
        {
          v13 = v21;
          v14 = 2LL;
          v15 = 2LL;
          do
          {
            *(_OWORD *)v5 = *v13;
            *((_OWORD *)v5 + 1) = v13[1];
            *((_OWORD *)v5 + 2) = v13[2];
            *((_OWORD *)v5 + 3) = v13[3];
            *((_OWORD *)v5 + 4) = v13[4];
            *((_OWORD *)v5 + 5) = v13[5];
            *((_OWORD *)v5 + 6) = v13[6];
            *((_OWORD *)v5 + 7) = v13[7];
            v5 = (struct CP_EVENT_METADATA_BLOB *)((char *)v5 + 128);
            v13 += 8;
            --v15;
          }
          while ( v15 );
          *(_OWORD *)v5 = *v13;
          *((_OWORD *)v5 + 1) = v13[1];
          *((_QWORD *)v5 + 4) = *((_QWORD *)v13 + 4);
          v16 = v22;
          do
          {
            *(_OWORD *)v4 = *v16;
            *((_OWORD *)v4 + 1) = v16[1];
            *((_OWORD *)v4 + 2) = v16[2];
            *((_OWORD *)v4 + 3) = v16[3];
            *((_OWORD *)v4 + 4) = v16[4];
            *((_OWORD *)v4 + 5) = v16[5];
            *((_OWORD *)v4 + 6) = v16[6];
            *((_OWORD *)v4 + 7) = v16[7];
            v4 = (struct CP_EVENT_METADATA_BLOB *)((char *)v4 + 128);
            v16 += 8;
            --v14;
          }
          while ( v14 );
          *(_OWORD *)v4 = *v16;
          *((_OWORD *)v4 + 1) = v16[1];
          *((_QWORD *)v4 + 4) = *((_QWORD *)v16 + 4);
          v7 = 0;
        }
        goto LABEL_17;
      }
      v11 = 572LL;
    }
    else
    {
      v11 = 566LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v10);
LABEL_17:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v18);
    return v7;
  }
  v7 = -2005139437;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    560LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
    (const char *)0x887C0013LL);
  return v7;
}
