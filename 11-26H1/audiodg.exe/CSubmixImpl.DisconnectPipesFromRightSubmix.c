/*
 * XREFs of ?DisconnectPipesFromRightSubmix@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?DisconnectFromRightSubmix@CFormatConverterPipe@@QEAAJPEAUISubmixInternal@@_N@Z
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSubmixImpl::DisconnectPipesFromRightSubmix(CSubmixImpl *this, struct ISubmixInternal *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *j; // rbx
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  _QWORD *v13; // r15
  _QWORD *v14; // rbx
  _QWORD *Next; // rax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *i; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+60h] [rbp+18h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v21 = v4;
  v6 = (_QWORD *)*((_QWORD *)this + 15);
  for ( i = v6; ; v6 = i )
  {
    if ( !v6 )
    {
      for ( j = (_QWORD *)*((_QWORD *)this + 9); j; j = v13 )
      {
        v13 = (_QWORD *)*j;
        v14 = (_QWORD *)j[2];
        i = v14;
        if ( v14 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v14 + 8LL))(v14);
        }
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*v14 + 72LL))(v14) )
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD *, struct ISubmixInternal *))(*v14 + 64LL))(v14, a2);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              607LL,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
              (const char *)(unsigned int)v17);
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&i);
            v10 = v18;
            goto LABEL_30;
          }
        }
        if ( v14 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
        }
      }
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      if ( *((_QWORD *)this + 3) && *((_BYTE *)this + 312) )
      {
        v8 = *(_QWORD *)a2;
        if ( *((_DWORD *)this + 64) == 2 )
        {
          v9 = (*(__int64 (__fastcall **)(struct ISubmixInternal *))(v8 + 168))(a2);
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(struct ISubmixInternal *))(v8 + 160))(a2);
        }
        v10 = v9;
        if ( v9 < 0 )
        {
          v12 = 616LL;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v12,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
            (const char *)v10);
          return v10;
        }
        *((_BYTE *)this + 312) = 0;
      }
      v10 = CFormatConverterPipe::DisconnectFromRightSubmix(
              (CSubmixImpl *)((char *)this + 272),
              a2,
              (unsigned int)(*((_DWORD *)this + 64) - 2) <= 1);
      if ( (v10 & 0x80000000) == 0 )
      {
        return 0LL;
      }
      v12 = 622LL;
      goto LABEL_16;
    }
    Next = ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(v5, &i);
    v16 = (*(__int64 (__fastcall **)(_QWORD, struct ISubmixInternal *))(**(_QWORD **)*Next + 144LL))(
            *(_QWORD *)*Next,
            a2);
    v10 = v16;
    if ( v16 < 0 )
    {
      break;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    597LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
    (const char *)(unsigned int)v16);
LABEL_30:
  CSAutoLock<1>::~CSAutoLock<1>(&v21);
  return v10;
}
