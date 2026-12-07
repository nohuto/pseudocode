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
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rax
  unsigned int v12; // edx
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r9
  int v15; // eax
  const PROPVARIANT **v16; // rsi
  const PROPVARIANT **i; // rdi
  int v18; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (_TopologyInfo **)*((_QWORD *)this + 13);
  v5 = (_TopologyInfo **)*((_QWORD *)this + 14);
  if ( v4 != v5 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<_TopologyInfo>>>(v4, v5);
    *((_QWORD *)this + 14) = *((_QWORD *)this + 13);
  }
  v6 = std::wstring::c_str(a2 + 64, *(unsigned int *)(a2 + 96));
  v9 = std::wstring::c_str(a2 + 32, v7, v8, v6);
  v11 = (const unsigned __int16 *)std::wstring::c_str(a2, v10, v9);
  v15 = EndpointInfo::SetEndpointInfo(this, v11, v13, v14, v12);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      340LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\ConstraintModel\\Lib\\ConstraintModelTypes.h",
      (const char *)(unsigned int)v15);
  }
  v16 = *(const PROPVARIANT ***)(a2 + 112);
  for ( i = *(const PROPVARIANT ***)(a2 + 104); i != v16; ++i )
  {
    v18 = EndpointInfo::AddExtendedTopologyInfo((_TopologyInfo ***)this, (__int64 **)*i, *i + 1, *i + 2);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        345LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\ConstraintModel\\Lib\\ConstraintModelTypes.h",
        (const char *)(unsigned int)v18);
    }
  }
  return this;
}
