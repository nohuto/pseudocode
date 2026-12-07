/*
 * XREFs of ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUACount::SaveTo(CUACount *this, int a2, const struct FNNRW3 *a3, struct NRWINFO *a4)
{
  _BYTE *v4; // rbx
  __int64 result; // rax

  v4 = (char *)this + 80;
  result = 1LL;
  if ( !a2 && (*v4 & 6) == 0 )
  {
    return result;
  }
  if ( (*v4 & 4) != 0 && off_180740130 )
  {
    result = off_180740130(this, 0x48u, a4);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)v4 &= ~4u;
LABEL_6:
    *(_DWORD *)v4 &= ~2u;
    return result;
  }
  if ( (__int64 (__fastcall *)(const BYTE *, DWORD, LPCWCH *))off_180740128[0] == CUADBLog::s_Write )
  {
    result = CUADBLog::s_Write((const BYTE *)this, 0x48u, (LPCWCH *)a4);
  }
  else
  {
    result = off_180740128[0](this, 72u, a4);
  }
  if ( (int)result >= 0 )
  {
    goto LABEL_6;
  }
  return result;
}
