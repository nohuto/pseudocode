/*
 * XREFs of ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z
 * Callers:
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z
 *     memset_0
 */

__int64 __fastcall CreateRunningShareInfo(
        const struct _GUID *a1,
        struct SHARING_ACTIVATION_INFO *a2,
        int a3,
        int a4,
        struct RUNNING_SHARE_INFO *a5)
{
  struct _GUID v9; // xmm0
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
  v9 = *a1;
  *((_DWORD *)a5 + 15) = a3;
  *((_DWORD *)a5 + 16) = a4;
  *(struct _GUID *)a5 = v9;
  v14 = _AllocString<CTCoAllocPolicy>(v11, v10, *((const WCHAR **)a2 + 6), (HSTRING_HEADER *)((char *)a5 + 32));
  if ( v14 < 0
    || (v14 = _AllocString<CTCoAllocPolicy>(v13, v12, *((const WCHAR **)a2 + 8), (HSTRING_HEADER *)((char *)a5 + 40)),
        v14 < 0)
    || (v17 = (const WCHAR *)*((_QWORD *)a2 + 2)) != 0LL
    && (v14 = _AllocString<CTCoAllocPolicy>(v16, v15, v17, (HSTRING_HEADER *)a5 + 2), v14 < 0) )
  {
    FreeRunningShareInfo((LPVOID *)a5);
  }
  return (unsigned int)v14;
}
