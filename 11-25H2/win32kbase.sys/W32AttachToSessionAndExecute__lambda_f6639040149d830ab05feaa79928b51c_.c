/*
 * XREFs of W32AttachToSessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 * Callers:
 *     _lambda_228c94f87b50664141beb087d74bed1f_::operator()
 *     W32AttachToEverySessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 * Callees:
 *     W32AttachToProcessAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 */

__int64 __fastcall W32AttachToSessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c_(__int64 a1)
{
  unsigned int v1; // ebx
  _KPROCESS *ReferencedSessionProcessWithTag; // rax
  _KPROCESS *v3; // rdi

  v1 = -1073741811;
  ReferencedSessionProcessWithTag = (_KPROCESS *)W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, 0LL);
  v3 = ReferencedSessionProcessWithTag;
  if ( ReferencedSessionProcessWithTag )
  {
    v1 = W32AttachToProcessAndExecute__lambda_f6639040149d830ab05feaa79928b51c_(ReferencedSessionProcessWithTag);
    ObfDereferenceObjectWithTag(v3, 'GrsU');
  }
  return v1;
}
