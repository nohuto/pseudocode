/*
 * XREFs of ??0blob@bond@@QEAA@XZ
 * Callers:
 *     ??0BufferOverBlob@details@wil@@QEAA@XZ
 * Callees:
 *     ??0?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ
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
