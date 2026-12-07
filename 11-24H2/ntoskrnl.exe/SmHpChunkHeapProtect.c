/*
 * XREFs of SmHpChunkHeapProtect
 * Callers:
 *     ?SmStUnhandledExceptionFilter@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAXPEAU_EXCEPTION_POINTERS@@W4_SMST_STORE_EXCEPTION_SOURCE@1@@Z
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ExProtectPoolEx
 *     KeBugCheckEx
 *     SmPrepareForFatalHeapCorruption
 *     wyhash
 */

void __fastcall SmHpChunkHeapProtect(__int64 a1, char a2, unsigned int a3)
{
  ULONG_PTR v3; // r14
  unsigned int i; // edi
  __int64 v7; // rcx
  _QWORD **v8; // rbx
  _QWORD *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r8d
  int v13; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp+8h] BYREF

  v3 = a3;
  for ( i = 1; i < *(_DWORD *)(a1 + 256); ++i )
  {
    LODWORD(BugCheckParameter4) = 0;
    _BitScanReverse((unsigned int *)&v7, i);
    v8 = (_QWORD **)(*(_QWORD *)(a1 + 8 * v7) + 16 * (i ^ (unsigned __int64)(unsigned int)(1 << v7)));
    v9 = *v8;
    if ( *v8 )
    {
      BugCheckParameter4 = 0LL;
      if ( *((_DWORD *)v8 + 3) )
      {
        if ( (a2 & 3) != 0 )
        {
          v10 = wyhash(v9, 0x1000uLL, 0LL);
          v12 = *((_DWORD *)v8 + 3);
          if ( !v10 )
          {
            v10 = 1;
          }
          if ( v10 == v12 )
          {
            if ( (a2 & 1) != 0 )
            {
              ExProtectPoolEx((unsigned __int64)*v8, (unsigned __int64)*v8, 4096LL, 4u);
              *((_DWORD *)v8 + 3) = 0;
            }
          }
          else if ( (a2 & 4) == 0 )
          {
            SmPrepareForFatalHeapCorruption(*v8, v11, v12, v10, (LONGLONG *)&BugCheckParameter4);
            KeBugCheckEx(0x1C7u, v3, (ULONG_PTR)*v8, *((unsigned int *)v8 + 3), BugCheckParameter4);
          }
        }
      }
      else if ( (a2 & 3) == 0 )
      {
        ExProtectPoolEx((unsigned __int64)v9, (unsigned __int64)v9, 4096LL, 2u);
        v13 = wyhash(*v8, 0x1000uLL, 0LL);
        *((_DWORD *)v8 + 3) = v13;
        if ( !v13 )
        {
          *((_DWORD *)v8 + 3) = 1;
        }
      }
    }
  }
}
