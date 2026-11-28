/*
 * XREFs of ?AddRef@CStandardEnum@@UEAAKXZ @ 0x180234910
 * Callers:
 *     ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ @ 0x18039DFB0 (-AddRef@CCommandFolderEnum@@WBA@EAAKXZ.c)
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
