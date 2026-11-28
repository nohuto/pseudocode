/*
 * XREFs of ?AddRef@CStandardEnum@@UEAAKXZ @ 0x1802313B0
 * Callers:
 *     ?AddRef@CCommandFolderEnum@@WBA@EAAKXZ @ 0x1803A59E0 (-AddRef@CCommandFolderEnum@@WBA@EAAKXZ.c)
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
