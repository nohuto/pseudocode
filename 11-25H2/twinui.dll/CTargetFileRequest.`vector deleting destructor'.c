/*
 * XREFs of ??_ECTargetFileRequest@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTargetFileRequest@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTargetFileRequest *__fastcall CTargetFileRequest::`vector deleting destructor'(CTargetFileRequest *this, char a2)
{
  CTargetFileRequest::~CTargetFileRequest(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1A8);
  }
  return this;
}
