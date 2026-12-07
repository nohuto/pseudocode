/*
 * XREFs of ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?vDelete@EBRUSHOBJ@@QEAAXXZ
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     bDeleteBrush
 *     GreSetSolidBrushLight
 * Callees:
 *     _guard_dispatch_icall
 *     EngFreeUserMem
 *     GreDeleteFastMutex
 */

void __fastcall RBRUSH::vFreeOrCacheRBrush(PVOID a1, int a2)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  int (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  void (__fastcall *v16)(__int64); // rax

  v3 = (__int64)a1;
  if ( a1 < MmSystemRangeStart )
  {
    EngFreeUserMem(a1);
  }
  else
  {
    v4 = 0;
    v7 = *(_QWORD *)(W32GetSessionState() + 88);
    if ( a2 )
    {
      v10 = 32LL;
    }
    else
    {
      v4 = *(_DWORD *)(v3 + 8);
      if ( v4 )
      {
        v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v8, v9) + 24) + 1656LL);
        if ( v11 )
        {
          if ( v11() >= 0 )
          {
            v16 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 24)
                                                 + 1664LL);
            if ( v16 )
            {
              v16(v3 + 16);
            }
          }
        }
      }
      v10 = 24LL;
    }
    if ( *(_QWORD *)(v7 + v10) || v4 == 1 || (v3 = _InterlockedExchange64((volatile __int64 *)(v7 + v10), v3)) != 0 )
    {
      GreDeleteFastMutex((char *)v3);
    }
  }
}
