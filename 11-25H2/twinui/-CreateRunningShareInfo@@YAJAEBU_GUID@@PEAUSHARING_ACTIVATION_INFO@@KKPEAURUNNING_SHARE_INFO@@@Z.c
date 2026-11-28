/*
 * XREFs of ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z @ 0x1802EE254
 * Callers:
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1802EDF60 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1802EE4CC (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

__int64 __fastcall CreateRunningShareInfo(
        const struct _GUID *a1,
        struct SHARING_ACTIVATION_INFO *a2,
        int a3,
        int a4,
        struct RUNNING_SHARE_INFO *a5)
{
  __int128 v9; // xmm0
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  const WCHAR *v17; // r8

  memset_0(a5, 0, 0x48uLL);
  *((_DWORD *)a5 + 4) = *((_DWORD *)a2 + 2);
  *((_WORD *)a5 + 28) = *((_WORD *)a2 + 20);
  v9 = (__int128)*a1;
  *((_DWORD *)a5 + 15) = a3;
  *((_DWORD *)a5 + 16) = a4;
  *(_OWORD *)a5 = v9;
  v14 = _AllocString<CTCoAllocPolicy>(v11, v10, *((const WCHAR **)a2 + 6), (_QWORD *)a5 + 4);
  if ( v14 < 0
    || (v14 = _AllocString<CTCoAllocPolicy>(v13, v12, *((const WCHAR **)a2 + 8), (_QWORD *)a5 + 5), v14 < 0)
    || (v17 = (const WCHAR *)*((_QWORD *)a2 + 2)) != 0LL
    && (v14 = _AllocString<CTCoAllocPolicy>(v16, v15, v17, (_QWORD *)a5 + 6), v14 < 0) )
  {
    FreeRunningShareInfo(a5);
  }
  return (unsigned int)v14;
}
