/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x1802798C0
 * Callers:
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x1802798F0 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x180279900 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x180279EA4 (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_RegisterObjectParam @ 0x180279F1C (BindCtx_RegisterObjectParam.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005D864 (--3@YAXPEAX@Z.c)
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    operator delete(this);
    return 0LL;
  }
  return result;
}
