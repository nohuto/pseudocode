/*
 * XREFs of ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z @ 0x180301374
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180302678 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x180306264 (-CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellT.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1802EE4CC (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

__int64 __fastcall CloneRunningShareInfo(const struct RUNNING_SHARE_INFO *a1, struct RUNNING_SHARE_INFO *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  const WCHAR *v12; // r8

  memset_0(a2, 0, 0x48uLL);
  *((_DWORD *)a2 + 4) = *((_DWORD *)a1 + 4);
  *((_WORD *)a2 + 28) = *((_WORD *)a1 + 28);
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *((_DWORD *)a2 + 15) = *((_DWORD *)a1 + 15);
  *((_DWORD *)a2 + 16) = *((_DWORD *)a1 + 16);
  *((_DWORD *)a2 + 17) = *((_DWORD *)a1 + 17);
  v8 = _AllocString<CTCoAllocPolicy>(v5, v4, *((const WCHAR **)a1 + 4), (_QWORD *)a2 + 4);
  if ( v8 < 0
    || (v8 = _AllocString<CTCoAllocPolicy>(v7, v6, *((const WCHAR **)a1 + 5), (_QWORD *)a2 + 5), v8 < 0)
    || (v11 = (const WCHAR *)*((_QWORD *)a1 + 6)) != 0LL
    && (v8 = _AllocString<CTCoAllocPolicy>(v10, v9, v11, (_QWORD *)a2 + 6), v8 < 0)
    || (v12 = (const WCHAR *)*((_QWORD *)a1 + 3)) != 0LL
    && (v8 = _AllocString<CTCoAllocPolicy>(v10, v9, v12, (_QWORD *)a2 + 3), v8 < 0) )
  {
    FreeRunningShareInfo((LPVOID *)a2);
  }
  return (unsigned int)v8;
}
