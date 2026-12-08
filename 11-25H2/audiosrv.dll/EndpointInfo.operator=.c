/*
 * XREFs of ??4EndpointInfo@@QEAAAEAV0@AEBV0@@Z
 * Callers:
 *     ??0EndpointInfo@@QEAA@AEBV0@@Z
 *     ??0ResourceGroupInstance@@QEAA@_KAEAVEndpointInfo@@PEBGK@Z
 *     ??4ResourceHandleInfo@@QEAAAEAU0@AEBU0@@Z
 *     ?DoReacquireResourceGroup@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_TopologyInfo@@U?$default_delete@U_TopologyInfo@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@U_TopologyInfo@@U?$default_delete@U_TopologyInfo@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@U_TopologyInfo@@U?$default_delete@U_TopologyInfo@@@std@@@std@@@0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddExtendedTopologyInfo@EndpointInfo@@AEAAJAEAV?$vector@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@V?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@2@@std@@AEBV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@1@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?SetEndpointInfo@EndpointInfo@@QEAAJPEBG00K@Z
 */

EndpointInfo *__fastcall EndpointInfo::operator=(EndpointInfo *this, __int64 a2)
{
  _TopologyInfo **v4; // rcx
  _TopologyInfo **v5; // rdx
  const unsigned __int16 *v6; // rax
  unsigned int v7; // edx
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r9
  int v10; // eax
  const PROPVARIANT **v11; // rsi
  const PROPVARIANT **i; // rdi
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (_TopologyInfo **)*((_QWORD *)this + 13);
  v5 = (_TopologyInfo **)*((_QWORD *)this + 14);
  if ( v4 != v5 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<_TopologyInfo>>>(v4, v5);
    *((_QWORD *)this + 14) = *((_QWORD *)this + 13);
  }
  std::wstring::c_str(a2 + 64);
  std::wstring::c_str(a2 + 32);
  v6 = (const unsigned __int16 *)std::wstring::c_str(a2);
  v10 = EndpointInfo::SetEndpointInfo(this, v6, v8, v9, v7);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      340LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\ConstraintModel\\Lib\\ConstraintModelTypes.h",
      (const char *)(unsigned int)v10);
  }
  v11 = *(const PROPVARIANT ***)(a2 + 112);
  for ( i = *(const PROPVARIANT ***)(a2 + 104); i != v11; ++i )
  {
    v13 = EndpointInfo::AddExtendedTopologyInfo((_TopologyInfo ***)this, (__int64 **)*i, *i + 1, *i + 2);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        345LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\ConstraintModel\\Lib\\ConstraintModelTypes.h",
        (const char *)(unsigned int)v13);
    }
  }
  return this;
}
