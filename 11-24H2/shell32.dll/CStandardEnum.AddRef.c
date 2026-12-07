/*
 * XREFs of ?AddRef@CStandardEnum@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CStandardEnum::AddRef(CStandardEnum *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) + 1);
  *((_DWORD *)this + 2) = result;
  return result;
}
