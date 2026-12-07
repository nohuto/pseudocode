/*
 * XREFs of ?Release@CConnectionPointEnum@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionPointEnum@@AEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

__int64 __fastcall CConnectionPointEnum::Release(CConnectionPointEnum *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    CConnectionPointEnum::~CConnectionPointEnum(this);
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
