/*
 * XREFs of ?ConnectToRightSubmix@CStreamInstance@@UEAAJPEAUISubmixInternal@@PEBVCPipeInstance@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_a1abafb90744ae9b01c4cbc40f730f27_@@QEAA@PEAV?$SimpleVectorIterator@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@AEAPEAUEventRegistrationToken@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?ConnectToRightPipe@CPipeInstance@@QEAAJPEBV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::ConnectToRightSubmix(
        CStreamInstance *this,
        struct ISubmixInternal *a2,
        const struct CPipeInstance *a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // r15
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  _QWORD v18[9]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v6 = *(_QWORD *)a2;
  v20 = 0LL;
  (*(void (__fastcall **)(struct ISubmixInternal *, __int64 *))(v6 + 112))(a2, &v20);
  v7 = _lambda_a1abafb90744ae9b01c4cbc40f730f27_::_lambda_a1abafb90744ae9b01c4cbc40f730f27_(
         v18,
         (__int64)&v20,
         (__int64)this);
  v8 = (_QWORD *)*v7;
  v9 = v7[1];
  if ( v20 )
  {
    v10 = (*(__int64 (__fastcall **)(CStreamInstance *))(*(_QWORD *)this + 96LL))(this);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        145LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v10);
      if ( *v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 104LL))(v9);
      }
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      return v11;
    }
  }
  if ( !a3 )
  {
    v13 = *((_QWORD *)this + 10);
    v14 = *(_QWORD *)a2;
    if ( (unsigned int)(*((_DWORD *)this + 28) - 2) <= 1 )
    {
      v15 = (*(__int64 (__fastcall **)(struct ISubmixInternal *, __int64))(v14 + 32))(a2, v13);
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(struct ISubmixInternal *, __int64))(v14 + 24))(a2, v13);
    }
    v11 = v15;
    if ( v15 >= 0 )
    {
      goto LABEL_12;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      161LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v15);
    if ( !*v8 )
    {
LABEL_19:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v20);
      return v11;
    }
LABEL_18:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 104LL))(v9);
    goto LABEL_19;
  }
  v16 = CPipeInstance::ConnectToRightPipe(*((CPipeInstance **)this + 10), a3);
  v11 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      152LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v16);
    if ( !*v8 )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  v17 = (*(__int64 (__fastcall **)(struct ISubmixInternal *, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, *((_QWORD *)this + 10));
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      154LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v17);
    if ( !*v8 )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
LABEL_12:
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return 0LL;
}
