/*
 * XREFs of ?ConnectPipesToRightSubmix@CSubmixImpl@@UEAAJPEAUISubmixInternal@@PEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConnectToRightPipe@CPipeInstance@@QEAAJPEBV1@@Z
 *     ?ConnectToRightSubmix@CFormatConverterPipe@@QEAAJPEAUISubmixInternal@@PEAVCPipeInstance@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSubmixImpl::ConnectPipesToRightSubmix(
        CPipeInstance **this,
        struct ISubmixInternal *a2,
        struct CPipeInstance *a3)
{
  const struct CPipeInstance **v6; // rbp
  const struct CPipeInstance *v7; // rbp
  CPipeInstance *v8; // rcx
  int v9; // ebx
  _RTL_CRITICAL_SECTION *v10; // rsi
  CPipeInstance *v11; // rbx
  CPipeInstance *v12; // rbx
  CPipeInstance *v14; // r12
  __int64 v15; // r14
  __int64 (__fastcall *v16)(__int64, struct ISubmixInternal *, const struct CPipeInstance *, __int64); // rbx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  _QWORD *v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = this + 34;
  if ( this[34] )
  {
    v9 = CFormatConverterPipe::ConnectToRightSubmix(this + 34, a2, a3, (unsigned int)(*((_DWORD *)this + 64) - 2) <= 1);
    if ( v9 < 0 )
    {
      v19 = 416LL;
      goto LABEL_20;
    }
  }
  v7 = *v6;
  if ( !v7 )
  {
    v7 = a3;
  }
  v8 = this[3];
  if ( v8 )
  {
    if ( !v7 )
    {
      v9 = (*(__int64 (__fastcall **)(struct ISubmixInternal *, CPipeInstance *))(*(_QWORD *)a2 + 24LL))(a2, this[3]);
      if ( v9 < 0 )
      {
        v19 = 440LL;
        goto LABEL_20;
      }
      goto LABEL_7;
    }
    v9 = CPipeInstance::ConnectToRightPipe(v8, v7);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(struct ISubmixInternal *, CPipeInstance *))(*(_QWORD *)a2 + 40LL))(a2, this[3]);
      if ( v9 >= 0 )
      {
LABEL_7:
        *((_BYTE *)this + 312) = 1;
        goto LABEL_8;
      }
      v19 = 435LL;
    }
    else
    {
      v19 = 432LL;
    }
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
LABEL_8:
  v10 = (_RTL_CRITICAL_SECTION *)(this + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
  v11 = this[9];
  while ( v11 )
  {
    v14 = *(CPipeInstance **)v11;
    v15 = *((_QWORD *)v11 + 2);
    if ( v15 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL))(*((_QWORD *)v11 + 2));
    }
    v16 = *(__int64 (__fastcall **)(__int64, struct ISubmixInternal *, const struct CPipeInstance *, __int64))(*(_QWORD *)v15 + 56LL);
    v17 = (*((__int64 (__fastcall **)(CPipeInstance **))*this + 7))(this);
    v18 = v16(v15, a2, v7, v17);
    v9 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        453LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)(unsigned int)v18);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( this != (CPipeInstance **)-32LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(this + 4));
      }
      return (unsigned int)v9;
    }
    v11 = v14;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v12 = this[15];
  do
  {
    if ( !v12 )
    {
      if ( v10 )
      {
        LeaveCriticalSection(v10);
      }
      return 0LL;
    }
    v20 = (_QWORD *)*((_QWORD *)v12 + 2);
    v12 = *(CPipeInstance **)v12;
    v21 = (*(__int64 (__fastcall **)(_QWORD, struct ISubmixInternal *, const struct CPipeInstance *))(*(_QWORD *)*v20 + 136LL))(
            *v20,
            a2,
            v7);
    v22 = v21;
  }
  while ( v21 >= 0 );
  wil::details::in1diag3::Return_Hr(
    retaddr,
    461LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
    (const char *)(unsigned int)v21);
  if ( v10 )
  {
    LeaveCriticalSection(v10);
  }
  return v22;
}
