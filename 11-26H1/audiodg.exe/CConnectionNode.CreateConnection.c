/*
 * XREFs of ?CreateConnection@CConnectionNode@@QEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@@Z
 * Callers:
 *     ?CreateConnection@CDeviceGraphObjectCache@@UEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEA_K@Z
 * Callees:
 *     ?CalculateAlignment@@YAIPEBU_UNCOMPRESSEDAUDIOFORMAT@@@Z
 *     ?GetAudioFormat@@YAXPEAUIAudioMediaType@@PEAU_UNCOMPRESSEDAUDIOFORMAT@@@Z
 *     ?reset@?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConnectionNode::CreateConnection(
        CConnectionNode *this,
        struct APO_CONNECTION_DESCRIPTOR *a2,
        struct IDeviceGraphObjectCache *a3)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(struct IDeviceGraphObjectCache *, _DWORD *, __int64, char *); // rbx
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // ecx
  __int64 (__fastcall *v12)(struct IDeviceGraphObjectCache *, _QWORD, char *); // rbx
  int v13; // eax
  int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rcx
  _DWORD v17[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  GetAudioFormat(a2->pFormat, (struct _UNCOMPRESSEDAUDIOFORMAT *)((char *)this + 24));
  *(struct APO_CONNECTION_DESCRIPTOR *)((char *)this + 64) = *a2;
  if ( *((_QWORD *)this + 9) )
  {
    v13 = CalculateAlignment((const struct _UNCOMPRESSEDAUDIOFORMAT *)((char *)this + 24));
    v11 = 1;
    if ( ((v13 - 1) & v14) != 0 )
    {
      v8 = -2147467261;
      v9 = 539LL;
      goto LABEL_4;
    }
  }
  else
  {
    v17[0] = *((_DWORD *)this + 20);
    v18 = *((_QWORD *)this + 11);
    v6 = *(_QWORD *)a3;
    v17[1] = 0;
    v7 = *(__int64 (__fastcall **)(struct IDeviceGraphObjectCache *, _DWORD *, __int64, char *))(v6 + 40);
    wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::reset((__int64 *)this + 19);
    v8 = v7(a3, v17, 1LL, (char *)this + 152);
    if ( v8 < 0 )
    {
      v9 = 531LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    *((_QWORD *)this + 9) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 32LL))(*((_QWORD *)this + 19));
    v11 = 0;
  }
  *((_DWORD *)this + 16) = v11;
  v12 = *(__int64 (__fastcall **)(struct IDeviceGraphObjectCache *, _QWORD, char *))(*(_QWORD *)a3 + 64LL);
  wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::reset((__int64 *)this + 13);
  v8 = v12(a3, *((_QWORD *)this + 9), (char *)this + 104);
  if ( v8 < 0 )
  {
    v9 = 545LL;
    goto LABEL_4;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13));
  v16 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 14) = v15;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  return 0LL;
}
