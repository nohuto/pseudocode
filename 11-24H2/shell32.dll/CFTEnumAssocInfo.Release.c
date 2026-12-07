/*
 * XREFs of ?Release@CFTEnumAssocInfo@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CFTEnumAssocInfo::Release(CFTEnumAssocInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFTEnumAssocInfo::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x228);
  }
  return v1;
}
