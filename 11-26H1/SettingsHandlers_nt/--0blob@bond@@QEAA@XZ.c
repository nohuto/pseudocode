/*
 * XREFs of ??0blob@bond@@QEAA@XZ @ 0x1800EAA20
 * Callers:
 *     ??0BufferOverBlob@details@wil@@QEAA@XZ @ 0x1800EA3FC (--0BufferOverBlob@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??0?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x1800EA3E0 (--0-$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ.c)
 */

__int64 __fastcall bond::blob::blob(bond::blob *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  boost::shared_ptr<char const [0]>::shared_ptr<char const [0]>(this);
  result = v1;
  *(_DWORD *)(v1 + 16) = 0;
  return result;
}
