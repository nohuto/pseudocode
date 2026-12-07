/*
 * XREFs of ?CreateConnection@CConnectionInstance@@QEAAJPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     ?CreateAPOConnections@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ??4?$com_ptr_t@UIAudioDgDriver@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioDgDriver@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConnectionInstance::CreateConnection(CConnectionInstance *this, struct IDeviceGraphBuffer *a2)
{
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+44h] [rbp-24h]
  _QWORD v14[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  if ( *(_DWORD *)this )
  {
    v10 = 0LL;
    v11 = 0LL;
    v13 = 0;
    v14[1] = 1094927443LL;
    v12 = *((_DWORD *)this + 10);
    v14[0] = 0LL;
    if ( a2 )
    {
      v11 = (*(__int64 (__fastcall **)(struct IDeviceGraphBuffer *))(*(_QWORD *)a2 + 32LL))(a2);
    }
    v4 = *((_QWORD *)this + 3);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 16LL))(v4, v14);
      if ( v5 < 0 )
      {
        v6 = 64LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\connectioninstance.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
    }
    else
    {
      v8 = *((_QWORD *)this + 4);
      if ( v8 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 8LL))(v8, v14);
        if ( v5 < 0 )
        {
          v6 = 68LL;
          goto LABEL_7;
        }
      }
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 6) + 48LL))(
           *((_QWORD *)this + 6),
           &v10,
           (char *)this + 8);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        73LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\connectioninstance.cpp",
        (const char *)(unsigned int)v9);
      if ( v14[0] )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
      }
      return (unsigned int)v5;
    }
    if ( a2 )
    {
      wil::com_ptr_t<IAudioDgDriver,wil::err_returncode_policy>::operator=((__int64 *)this + 7, (__int64)a2);
    }
    if ( v14[0] )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
    }
  }
  return 0LL;
}
