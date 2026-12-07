/*
 * XREFs of ?DelinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 * Callers:
 *     ??1CApplicationManager@@MEAA@XZ
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?Unregister@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?GetApplicationSpecificEndpointInfo@CApplication@@QEAAJPEAVCProcess@@PEAPEAUIApplicationSpecificEndpointInfo@@@Z
 *     ?RemoveAll@?$CAtlList@PEAVCPickerHostContext@@V?$CElementTraits@PEAVCPickerHostContext@@@ATL@@@ATL@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplication::DelinkProcess(CApplication *this, CApplication **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int ApplicationSpecificEndpointInfo; // eax
  struct IApplicationSpecificEndpointInfo *v6; // rbx
  __int64 **v7; // rdx
  __int64 *i; // rcx
  __int64 *v9; // r9
  __int64 v10; // r9
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IApplicationSpecificEndpointInfo *v15; // [rsp+68h] [rbp+10h] BYREF
  char *v16; // [rsp+70h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+78h] [rbp+20h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v16 = (char *)this + 32;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v17 = v4;
  v15 = 0LL;
  ApplicationSpecificEndpointInfo = CApplication::GetApplicationSpecificEndpointInfo(
                                      a2[28],
                                      (struct CProcess *)a2,
                                      &v15);
  v6 = v15;
  if ( ApplicationSpecificEndpointInfo >= 0 )
  {
    if ( v15 )
    {
      v13 = (*(__int64 (__fastcall **)(struct IApplicationSpecificEndpointInfo *, _QWORD))(*(_QWORD *)v15 + 72LL))(
              v15,
              *((unsigned int *)a2 + 40));
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          302LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
          (const char *)(unsigned int)v13);
      }
    }
  }
  v7 = (__int64 **)((char *)this + 72);
  for ( i = (__int64 *)*((_QWORD *)this + 9); i; i = (__int64 *)*i )
  {
    if ( (CApplication **)i[2] == a2 )
    {
      v9 = (__int64 *)*i;
      if ( i == *v7 )
      {
        *v7 = v9;
      }
      else
      {
        *(_QWORD *)i[1] = v9;
      }
      v10 = i[1];
      if ( i == *((__int64 **)this + 10) )
      {
        *((_QWORD *)this + 10) = v10;
      }
      else
      {
        *(_QWORD *)(*i + 8) = v10;
      }
      *i = *((_QWORD *)this + 13);
      *((_QWORD *)this + 13) = i;
      if ( (*((_QWORD *)this + 11))-- == 1LL )
      {
        ATL::CAtlList<CPickerHostContext *,ATL::CElementTraits<CPickerHostContext *>>::RemoveAll((__int64)this + 72);
      }
      break;
    }
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(struct IApplicationSpecificEndpointInfo *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
