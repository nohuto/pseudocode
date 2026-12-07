/*
 * XREFs of ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z
 * Callers:
 *     ?DetermineLowRightsKeySecurityDescriptor@@YAJPEAUHKEY__@@PEAPEAX@Z
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?AtlHresultFromLastError@ATL@@YAJXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

void __fastcall ATL::CSecurityDesc::Init(ATL::CSecurityDesc *this, struct _SECURITY_DESCRIPTOR *a2)
{
  unsigned int v3; // edi
  void *v5; // rax
  __int64 v6; // rdx
  signed __int32 Error; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  void *v10; // rcx
  signed __int32 v11; // ebx
  WORD pControl; // [rsp+40h] [rbp+8h] BYREF
  size_t Size; // [rsp+48h] [rbp+10h] BYREF
  DWORD dwRevision; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  dwRevision = 0;
  LODWORD(Size) = GetSecurityDescriptorLength(a2);
  v5 = malloc((unsigned int)Size);
  *((_QWORD *)this + 1) = v5;
  if ( !v5 )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  pControl = 0;
  if ( !GetSecurityDescriptorControl(a2, &pControl, &dwRevision) )
  {
    Error = ATL::AtlHresultFromLastError();
    free(*((void **)this + 1));
    *((_QWORD *)this + 1) = 0LL;
    ATL::AtlThrowImpl(Error);
  }
  v8 = 0x8000LL;
  if ( (pControl & 0x8000u) != 0 )
  {
    v9 = (unsigned int)Size;
    if ( (_DWORD)Size )
    {
      if ( *((_QWORD *)this + 1) )
      {
        v10 = (void *)*((_QWORD *)this + 1);
        if ( a2 )
        {
          memcpy_0(v10, a2, (unsigned int)Size);
          goto LABEL_12;
        }
        memset_0(v10, 0, (unsigned int)Size);
      }
      v3 = 22;
      *(_DWORD *)_o__errno(v8, v6, v9) = 22;
      invalid_parameter_noinfo();
    }
LABEL_12:
    ATL::AtlCrtErrorCheck(v3);
    return;
  }
  if ( !MakeSelfRelativeSD(a2, *((PSECURITY_DESCRIPTOR *)this + 1), (LPDWORD)&Size) )
  {
    v11 = ATL::AtlHresultFromLastError();
    free(*((void **)this + 1));
    *((_QWORD *)this + 1) = 0LL;
    ATL::AtlThrowImpl(v11);
  }
}
