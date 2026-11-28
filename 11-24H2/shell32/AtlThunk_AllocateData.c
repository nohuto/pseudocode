/*
 * XREFs of AtlThunk_AllocateData @ 0x18054B068
 * Callers:
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z @ 0x1804D6DD8 (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@P.c)
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804DAB40 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAU.c)
 * Callees:
 *     GetProcAddressAll_AtlThunkData_t___(__cdecl_)(void)_ @ 0x18054AC08 (GetProcAddressAll_AtlThunkData_t___(__cdecl_)(void)_.c)
 *     ?__AllocStdCallThunk_cmn@@YAPEAXXZ @ 0x18054AEC0 (-__AllocStdCallThunk_cmn@@YAPEAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

AtlThunkData_t *__stdcall AtlThunk_AllocateData()
{
  HANDLE ProcessHeap; // rax
  _QWORD *v1; // rbx
  __int64 (*ProcAddressAll_AtlThunkData_t______cdecl___void)(void); // rax
  PSLIST_ENTRY v4; // rax
  HANDLE v5; // rax

  ProcessHeap = GetProcessHeap();
  v1 = HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  if ( !v1 )
    return 0LL;
  ProcAddressAll_AtlThunkData_t______cdecl___void = (__int64 (*)(void))GetProcAddressAll_AtlThunkData_t______cdecl___void__();
  *(_DWORD *)v1 = ProcAddressAll_AtlThunkData_t______cdecl___void == 0LL;
  if ( ProcAddressAll_AtlThunkData_t______cdecl___void )
    v4 = (PSLIST_ENTRY)ProcAddressAll_AtlThunkData_t______cdecl___void();
  else
    v4 = __AllocStdCallThunk_cmn();
  v1[1] = v4;
  if ( !v4 )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v1);
    return 0LL;
  }
  return (AtlThunkData_t *)v1;
}
