/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 * Callers:
 *     GetAssignedAccessTypeForUser
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@Z
 */

void **__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::CreateInstance(void **a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x20uLL);
  if ( v2 )
  {
    v2[3] = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    *a1 = v2;
    if ( Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize((LPVOID *)v2) )
    {
      return a1;
    }
  }
  else
  {
    *a1 = 0LL;
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>::reset(a1);
  return a1;
}
