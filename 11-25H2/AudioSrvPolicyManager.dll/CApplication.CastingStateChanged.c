/*
 * XREFs of ?CastingStateChanged@CApplication@@QEAAXH@Z
 * Callers:
 *     ?CastingStateChanged@CProcess@@QEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0007@@@Z
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     WPP_SF_
 *     WPP_SF_dd
 */

void __fastcall CApplication::CastingStateChanged(CApplication *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // r8
  _UNKNOWN **v6; // rcx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v5 = (unsigned int)(a2 + *((_DWORD *)this + 168));
  v9 = v2;
  *((_DWORD *)this + 168) = v5;
  v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v8 = v5;
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, v5, a2, v8);
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v7 = *((_DWORD *)this + 168);
  if ( v7 >= 0 )
  {
    if ( v7 > 0 )
    {
      *((_DWORD *)this + 52) |= 8u;
      goto LABEL_12;
    }
  }
  else
  {
    if ( v6 != &WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x40000000) != 0 && *((_BYTE *)v6 + 25) >= 2u )
    {
      WPP_SF_((TRACEHANDLE)v6[2], 0x20u, &WPP_779210261cfa344ddffcdd5800459f11_Traceguids);
    }
    *((_DWORD *)this + 168) = 0;
  }
  *((_DWORD *)this + 52) &= ~8u;
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v9);
}
