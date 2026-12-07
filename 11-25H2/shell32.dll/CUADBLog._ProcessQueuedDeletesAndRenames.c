/*
 * XREFs of ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IEAAJXZ
 * Callers:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ
 * Callees:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 */

__int64 __fastcall CUADBLog::_ProcessQueuedDeletesAndRenames(CUADBLog *this)
{
  struct _DPA **v1; // rsi
  int v2; // ebx
  _DWORD *v3; // rax
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // eax

  v1 = (struct _DPA **)((char *)this + 1192);
  v2 = 0;
  v3 = (_DWORD *)*((_QWORD *)this + 149);
  if ( v3 )
  {
    LODWORD(v3) = *v3;
  }
  v5 = (int)v3;
  v6 = 0LL;
  while ( v6 < v5 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)*v1 + 1) + 8 * v6);
    switch ( *(_DWORD *)v8 )
    {
      case 0:
        v9 = 0;
LABEL_12:
        v10 = CUADBLog::DeleteEntry2(this, (char *)(v8 + 4), v9);
LABEL_13:
        v2 = v10;
        break;
      case 1:
        v10 = CUADBLog::RenameEntry(this, (unsigned __int16 *)(v8 + 4), (char *)(v8 + 524));
        goto LABEL_13;
      case 2:
        v9 = 1;
        goto LABEL_12;
    }
    ++v6;
    if ( v2 < 0 )
    {
      break;
    }
  }
  CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy(v1);
  return (unsigned int)v2;
}
