/*
 * XREFs of ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ
 * Callers:
 *     ?GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 *     ?GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z
 *     ?GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z
 *     ?Invoke@CSHAccessibleBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z
 */

__int64 __fastcall CSHAccessibleBase::_EnsureTypeInfo(CSHAccessibleBase *this)
{
  struct ITypeInfo **v1; // rcx
  __int64 result; // rax

  v1 = (struct ITypeInfo **)((char *)this + 32);
  result = 0LL;
  if ( !*v1 )
  {
    return CSHAccessibleBase::s_accLoadTypeInfo(v1);
  }
  return result;
}
