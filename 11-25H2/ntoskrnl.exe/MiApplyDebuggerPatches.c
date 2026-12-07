/*
 * XREFs of MiApplyDebuggerPatches
 * Callers:
 *     MiValidateInPage
 *     MiWalkEntireImage
 * Callees:
 *     ExAcquireSpinLockShared
 *     KeBugCheckEx
 *     MiCompactDebuggerPatchTable
 *     MiDbgCopyPrivilegedData
 *     MiFindFirstDebuggerPatch
 *     MiGetPagePrivilege
 *     MiMapPageInHyperSpaceWorker
 *     MiReleaseSpinLockShared
 *     MiUnmapPageInHyperSpaceWorker
 */

_UNKNOWN **__fastcall MiApplyDebuggerPatches(unsigned __int64 a1, unsigned __int64 a2, int a3, ULONG_PTR a4, int a5)
{
  _UNKNOWN **result; // rax
  int PagePrivilege; // r14d
  ULONG_PTR v11; // rdi
  int v12; // ebp
  KIRQL v13; // r13
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  int v18; // eax
  unsigned int v19; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+34h] [rbp-44h] BYREF
  __int128 v21; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = &retaddr;
  PagePrivilege = 0;
  v20 = 0;
  v19 = 0;
  v21 = 0LL;
  if ( dword_140E35D78 )
  {
    v11 = 48 * a4 - 0x220000000000LL;
    v12 = 1;
    v13 = ExAcquireSpinLockShared(&dword_140E35D70);
    MiCompactDebuggerPatchTable(1);
    if ( (unsigned int)MiFindFirstDebuggerPatch(a1, a3, 1, &v19) )
    {
      if ( a2 )
      {
        v12 = 0;
      }
      else
      {
        a2 = MiMapPageInHyperSpaceWorker(a4, 0LL, 0x80000000LL);
      }
      if ( (*(_DWORD *)(a1 + 92) & 0xC0000) != 0 )
      {
        PagePrivilege = MiGetPagePrivilege(v11, 0, (unsigned __int64 *)&v21);
      }
      LODWORD(v14) = v19;
      v15 = *((_QWORD *)&MiState + v19 + 4118);
      do
      {
        v16 = (*(_DWORD *)(v15 + 8) >> 2) & 0x3FF;
        if ( a5 )
        {
          v17 = *(_DWORD *)(v15 + 12);
        }
        else
        {
          v17 = *(_DWORD *)(v15 + 16);
        }
        v20 = v17;
        if ( PagePrivilege )
        {
          v18 = MiDbgCopyPrivilegedData(a4, &v21, 4 * (int)v16, (unsigned __int64)&v20, 4u);
          if ( v18 < 0 )
          {
            KeBugCheckEx(0x1Au, 0x51513uLL, a4, v18, 0LL);
          }
        }
        else
        {
          *(_DWORD *)(a2 + 4 * v16) = v17;
        }
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 >= dword_140E35D78 )
        {
          break;
        }
        v15 = *((_QWORD *)&MiState + v14 + 4118);
        if ( *(_QWORD *)v15 != a1 )
        {
          break;
        }
      }
      while ( *(_DWORD *)(v15 + 8) >> 12 == a3 );
      if ( v12 )
      {
        MiUnmapPageInHyperSpaceWorker(a2, 0x11u, 0x80000000);
      }
    }
    return (_UNKNOWN **)MiReleaseSpinLockShared(&dword_140E35D70, v13);
  }
  return result;
}
