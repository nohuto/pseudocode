/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>(
        _SECURITY_ATTRIBUTES *a1)
{
  _BYTE *v1; // rdx

  if ( LOBYTE(a1->bInheritHandle) )
  {
    v1 = **(_BYTE ***)&a1->nLength;
    **(_QWORD **)&a1->nLength = a1->lpSecurityDescriptor;
    if ( v1 )
    {
      wil::cotaskmem_secure_deleter::operator()<unsigned short>((__int64)a1, v1);
    }
  }
}
