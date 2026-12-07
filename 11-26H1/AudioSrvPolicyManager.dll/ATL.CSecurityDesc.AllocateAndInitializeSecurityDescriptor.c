/*
 * XREFs of ?AllocateAndInitializeSecurityDescriptor@CSecurityDesc@ATL@@IEAAXXZ
 * Callers:
 *     ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 * Callees:
 *     ?AtlHresultFromLastError@ATL@@YAJXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

void __fastcall ATL::CSecurityDesc::AllocateAndInitializeSecurityDescriptor(ATL::CSecurityDesc *this)
{
  void *v2; // rax
  signed __int32 Error; // ebx

  v2 = malloc(0x28uLL);
  *((_QWORD *)this + 1) = v2;
  if ( !v2 )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  if ( !InitializeSecurityDescriptor(v2, 1u) )
  {
    Error = ATL::AtlHresultFromLastError();
    free(*((void **)this + 1));
    *((_QWORD *)this + 1) = 0LL;
    ATL::AtlThrowImpl(Error);
  }
}
