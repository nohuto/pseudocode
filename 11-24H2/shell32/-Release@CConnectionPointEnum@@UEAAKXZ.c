/*
 * XREFs of ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x180160FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CConnectionPointEnum@@AEAA@XZ @ 0x18016100C (--1CConnectionPointEnum@@AEAA@XZ.c)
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
