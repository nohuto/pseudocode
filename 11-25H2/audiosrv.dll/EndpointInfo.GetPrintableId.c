/*
 * XREFs of ?GetPrintableId@EndpointInfo@@QEBAPEBGXZ
 * Callers:
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@AEAVEndpointInfo@@PEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 *     ?RevokeEndpointResources@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@@Z
 *     ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@H@Z
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 */

const unsigned __int16 *__fastcall EndpointInfo::GetPrintableId(EndpointInfo *this)
{
  if ( *((_QWORD *)this + 2) )
  {
    return (const unsigned __int16 *)std::wstring::c_str((__int64)this);
  }
  if ( *((_QWORD *)this + 6) )
  {
    return (const unsigned __int16 *)std::wstring::c_str((__int64)this + 32);
  }
  return L"n/a";
}
