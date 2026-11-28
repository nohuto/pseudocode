/*
 * XREFs of CFrameTaskManager_CreateInstance @ 0x18014B358
 * Callers:
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017470 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x18014B400 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFrameTaskManager_CreateInstance(__int64 a1, void **a2)
{
  unsigned int v3; // edi
  char *v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v4 + 8));
    v5[4] = 0LL;
    *v6 = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
    *v5 = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
    *((_DWORD *)v5 + 6) = 1;
    v5[5] = 0LL;
    v3 = QISearch(v5, &stru_18060F490, &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff, a2);
    CFrameTaskManager::Release((CFrameTaskManager *)v5);
  }
  return v3;
}
