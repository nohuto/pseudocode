/*
 * XREFs of ?MakeSelfRelative@CSecurityDesc@ATL@@QEAAXXZ
 * Callers:
 *     ?GetADGProcessSD@CAudioDGProcess@@CAJPEAPEAX@Z
 * Callees:
 *     ?AtlHresultFromLastError@ATL@@YAJXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AtlThrowLastWin32@ATL@@YAXXZ
 *     ?GetControl@CSecurityDesc@ATL@@QEBA_NPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CSecurityDesc::MakeSelfRelative(PSECURITY_DESCRIPTOR *this)
{
  PSECURITY_DESCRIPTOR v2; // rcx
  void *v3; // rax
  void *v4; // rdi
  signed int Error; // ebx
  __int16 v6; // [rsp+30h] [rbp+8h] BYREF
  DWORD dwBufferLength; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  if ( this[1] )
  {
    if ( !ATL::CSecurityDesc::GetControl((ATL::CSecurityDesc *)this, (unsigned __int16 *)&v6) )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    if ( v6 >= 0 )
    {
      v2 = this[1];
      dwBufferLength = 0;
      MakeSelfRelativeSD(v2, 0LL, &dwBufferLength);
      if ( GetLastError() != 122 )
      {
        ATL::AtlThrowLastWin32();
      }
      v3 = malloc(dwBufferLength);
      v4 = v3;
      if ( !v3 )
      {
        ATL::AtlThrowImpl(-2147024882);
      }
      if ( !MakeSelfRelativeSD(this[1], v3, &dwBufferLength) )
      {
        Error = ATL::AtlHresultFromLastError();
        free(v4);
        ATL::AtlThrowImpl(Error);
      }
      (*((void (__fastcall **)(PSECURITY_DESCRIPTOR *))*this + 1))(this);
      this[1] = v4;
    }
  }
}
