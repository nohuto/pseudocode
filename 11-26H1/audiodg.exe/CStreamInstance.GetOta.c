/*
 * XREFs of ?GetOta@CStreamInstance@@UEAAJIPEAUIAudioProtectedOutputController@@PEAPEAUIAudioVirtualProtectedOutput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPlaybackProtectionApo@CPipeInstance@@QEAAJPEAPEAUIAudioProcessingObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::GetOta(
        CStreamInstance *this,
        int a2,
        struct IAudioProtectedOutputController *a3,
        struct IAudioVirtualProtectedOutput **a4)
{
  int v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 *v14; // rbx
  CPipeInstance *v15; // rcx
  int PlaybackProtectionApo; // eax
  __int64 (__fastcall *v17)(struct IAudioProtectedOutputController *, struct IAudioProcessingObject *, __int64 *); // rbp
  __int64 v18; // rcx
  int v19; // eax
  struct IAudioVirtualProtectedOutput *v20; // rax
  struct IAudioProcessingObject *v22; // [rsp+20h] [rbp-38h] BYREF
  __int64 v23[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v23[0] = 0LL;
  v7 = a2 - 1;
  if ( !v7 )
  {
    v14 = (__int64 *)((char *)this + 120);
    if ( !*((_QWORD *)this + 15) )
    {
      v22 = 0LL;
      v15 = (CPipeInstance *)*((_QWORD *)this + 10);
      if ( v15 )
      {
        PlaybackProtectionApo = CPipeInstance::GetPlaybackProtectionApo(v15, &v22);
        if ( PlaybackProtectionApo < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            238LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
            (const char *)(unsigned int)PlaybackProtectionApo);
        }
      }
      v17 = *(__int64 (__fastcall **)(struct IAudioProtectedOutputController *, struct IAudioProcessingObject *, __int64 *))(*(_QWORD *)a3 + 24LL);
      v18 = *v14;
      *v14 = 0LL;
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = v17(a3, v22, v14);
      v8 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          240LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)(unsigned int)v19);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v22);
        goto LABEL_20;
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v22);
    }
    v13 = 120LL;
    goto LABEL_19;
  }
  if ( v7 == 3 )
  {
    if ( !*((_QWORD *)this + 16) )
    {
      v11 = *(_QWORD *)a3;
      *((_QWORD *)this + 16) = 0LL;
      v12 = (*(__int64 (__fastcall **)(struct IAudioProtectedOutputController *, _QWORD))(v11 + 24))(a3, 0LL);
      v8 = v12;
      if ( v12 < 0 )
      {
        v9 = (unsigned int)v12;
        v10 = 250LL;
        goto LABEL_7;
      }
    }
    v13 = 128LL;
LABEL_19:
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::operator=(
      v23,
      (__int64 *)((char *)this + v13));
    v20 = (struct IAudioVirtualProtectedOutput *)v23[0];
    v23[0] = 0LL;
    *a4 = v20;
    v8 = 0;
    goto LABEL_20;
  }
  v8 = -2147467263;
  v9 = 2147500033LL;
  v10 = 256LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
    (const char *)v9);
LABEL_20:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v23);
  return v8;
}
